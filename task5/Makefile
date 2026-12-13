.PHONY: clean run_tests build_frontend run_app gen_antlr

LLVM_FLAGS = $(shell llvm-config --cppflags --ldflags --libs)

build_frontend:
	clang++ TreeLLVM*.cpp OneDayLang*.cpp main.cpp sim.c -I /usr/include/antlr4-runtime/ -lantlr4-runtime $(LLVM_FLAGS) -lSDL2 -o frontend

gen_antlr: OneDayLang.g4
	java -jar antlr-4.10.1-complete.jar -Dlanguage=Cpp OneDayLang.g4 -visitor

run_app: clean build_frontend
	./frontend app.nl dump.ll
	opt -S -O2 dump.ll -o opt_dump.ll
	clang -O2 opt_dump.ll start.c sim.c -lSDL2 -o fractal
	./fractal

clean:
	rm -rf frontend frontend_tests fractal *.ll

run_tests: clean
	clang++ TreeLLVM*.cpp OneDayLang*.cpp test_main.cpp -I /usr/include/antlr4-runtime/ -lantlr4-runtime $(LLVM_FLAGS) -o frontend_tests
	./frontend_tests
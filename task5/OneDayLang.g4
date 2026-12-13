grammar OneDayLang;

// Parser rules
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
program : (variableDeclStmt | funcDecl)* EOF;

funcDecl : primitiveType ID '(' funcParameters? ')' blockStmt;
funcParameters : funcParam (',' funcParam)*;
funcParam : primitiveType ID;

stmt :
    ifStmt |
    whileStmt |
    blockStmt |
    variableDeclStmt |
    assignStmt |
    returnStmt |
    flushStmt |
    putPixelStmt
    ;

ifStmt : 'if' '(' expr ')' blockStmt;
whileStmt : 'while' '(' expr ')' blockStmt;
blockStmt : '{' stmt* '}';
variableDeclStmt :
    primitiveType ID '=' expr ';' |
    arrayType ID ';';
assignStmt :
    ID '=' expr ';' |
    ID '[' expr ']' '=' expr ';';
returnStmt : 'return' expr? ';';
flushStmt : 'FLUSH' '(' ')' ';';
putPixelStmt : 'PUT_PIXEL' '(' ID ',' ID ',' ID ')' ';';

expr :
    '(' expr ')'
    | ID '[' expr ']'
    | '-' expr
    | expr ('*' | '/' | '%') expr
    | expr ('+' | '-') expr
    | expr ('==' | '<' | '>') expr
    | expr '&&' expr
    | expr '||' expr
    | INT
    | DOUBLE
    | ID
    ;

primitiveType : 'int' | 'double';
arrayType : primitiveType '[' INT ']';

// Lexer rules
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
ID: [a-zA-Z_]+;
INT: [0-9]+;
DOUBLE : [0-9]+ '.' [0-9]+ ;
WS: [ \t\r\n]+ -> skip;
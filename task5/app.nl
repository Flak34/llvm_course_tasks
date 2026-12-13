int app() {
    int width = 768;
    int height = 384;
    double fwidth = 768.0;
    double fheight = 384.0;

    double cx = -0.7;
    double cy = 0.27015;

    double dx = 0.002;
    double dy = 0.0015;

    while (1 == 1) {
        int y = 0;
        double fy = 0.0;
        while (y < height) {
            int x = 0;
            double fx = 0.0;
            while (x < width) {

                double zr = fx * 3.0 / fwidth - 1.5;
                double zi = fy * 3.0 / fheight - 1.5;
                int count = 0;

                while (zr * zr + zi * zi < 4.0 && count < 255) {
                    double temp = zr * zr - zi * zi + cx;
                    zi = 2.0 * zr * zi + cy;
                    zr = temp;
                    count = count + 1;
                }
                int color = 0;
                if (count > 255 || count < 255) {
                    color = (count * 9) % 256;
                }
                PUT_PIXEL(x, y, color);
                x = x + 1;
                fx = fx + 1.0;
            }
            y = y + 1;
            fy = fy + 1.0;
        }

        FLUSH();

        cx = cx + dx;
        cy = cy + dy;

        if (cx > -0.6 || cx < -0.8) {
            dx = -dx;
        }
        if (cy > 0.35 || cy < 0.2) {
            dy = -dy;
        }
    }

    return 0;
}

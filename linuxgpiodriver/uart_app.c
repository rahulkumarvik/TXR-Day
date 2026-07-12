#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <termios.h>
#include <string.h>
int main()
{
    int serial_port;

    serial_port = open("/dev/ttyACM0", O_RDWR);

    struct termios tty;

    tcgetattr(serial_port, &tty);

    cfsetispeed(&tty, B115200);
    cfsetospeed(&tty, B115200);

    tty.c_cflag |= (CLOCAL | CREAD);

    tcsetattr(serial_port, TCSANOW, &tty);

    char msg[] = "HELLO\n";

    write(serial_port, msg, strlen(msg));

    char read_buf[100];

    int n = read(serial_port, &read_buf, sizeof(read_buf));

    read_buf[n] = '\0';

    printf("Received: %s\n", read_buf);

    close(serial_port);

    return 0;
}

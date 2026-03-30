/**
 * @file cmdline_args_parse_ex6_4.cpp
 * @brief 命令行参数 main(argc, argv) 的接收与解析
 */
/*在IDE（比如DevC++）中，选择“运行”｜“参数”菜单，在 “传递给主程序
的参数”文本框中输入main函数的参数arg1 arg2 arg3，只输入命令行中文件名后
的参数，文件名不作为参数输入，参数间以空格隔开。编写程序在命令行输出这
三个参数。（注意不同IDE输入参数的方式不相同，可参考各个IDE的使用手册。）*/
#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 4) {
        printf("Arguments error!\n");
        return 1;
    }
    printf("Argument 1: %s\n", argv[1]);
    printf("Argument 2: %s\n", argv[2]);
    printf("Argument 3: %s\n", argv[3]);

    return 0;
}


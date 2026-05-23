#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <cmath>
#include <windows.h>
// 交换指定字符
#include <algorithm>
#include <random>
// 指定位置结构
struct random_num_limit
{
    int width = 0;
    int height = 0;
};

// #undef byte // 取消 Windows 的 byte 定义
using namespace std;
// 初始设置爱心大小
static int size_of_heart = 60;
static int size_of_screen = 100;
// 随机数生成器
struct random_num_limit;
random_num_limit random_num_return();
// 一个用于指定字的返回函数
int num_name = 0;
string string_sentence = "I LOVE YOU LIAIJIN!";
// 一个用于指定字的返回函数
char name_zi_return(int &num, string string_sentence)
{
    int name_length = string_sentence.length();
    // 使用引用修改
    num++;
    if (num >= name_length)
        num = 0;
    return string_sentence[num];
}
#include <windows.h>
// 重置光标位置
void gotoxy(int x, int y)
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD pos = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(hConsole, pos);
}
// 设置终端可显示rgb颜色
void enableVTMode()
{
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD mode = 0;
    GetConsoleMode(hOut, &mode);
    SetConsoleMode(hOut, mode | ENABLE_VIRTUAL_TERMINAL_PROCESSING);
}

string print_round(int width);
// 绘制两个半圆形
string print_round_double(int width_double)
{
    string double_half_round = print_round(width_double);
    string input;
    string output = "";
    // 字符串转为流输入
    istringstream iss(double_half_round);
    while (getline(iss, input))
    {
        // 空格空间
        int space_before = size_of_screen / 2 - input.length();
        output.append(space_before, ' ');
        // 空格空间代码完成
        // 绘制代码
        output.append(input + " " + input);
        // 空格空间
        output.append(space_before, ' ');
        // 空格空间代码完成
        output.append("\n");
    }
    return output;
}
// 绘制半圆
std::string print_round(int width)
{
    double R = double(width);
    std::string out_put = "";
    for (int y = R; y >= 0; y -= 2)
    {
        for (int x = -R; x <= R; x++)
        {
            if ((sqrt(y * y + x * x)) <= R + 0.5 || sqrt(y * y + x * x) < R - 0.5)
            {
                // char re =name_zi_return(num_name,string_sentence);
                out_put.append(1, name_zi_return(num_name, string_sentence));
            }
            else
                out_put.append(" ");
        }
        out_put.append("\n");
    }
    return out_put;
}
// 绘制倒三角形
string print_dao_sanjiao(int width)
{
    int space = width;
    string out_put_dao_sanjiao;
    for (int line = (width / 2 + 1) / 2; line > 0; line--)
    {
        int space_num_after = 0;
        out_put_dao_sanjiao.append(size_of_screen / 2 - width / 2, ' ');
        for (int space_num = (width - space) / 2; space_num > 0; space_num--)
        {
            out_put_dao_sanjiao.append(" ");
            space_num_after++;
        }
        for (int stars_num = space; stars_num > 0; stars_num--)
        {
            out_put_dao_sanjiao.append(1, name_zi_return(num_name, string_sentence));
        }
        out_put_dao_sanjiao.append(size_of_screen / 2 - width / 2, ' ');
        out_put_dao_sanjiao.append(space_num_after + 1, ' ');
        space -= 4;
        out_put_dao_sanjiao.append("\n");
    }
    return out_put_dao_sanjiao;
}
// #include<windows.h>
// 打印内容封装
string content_STL(int while_width)
{
    system("cls");
    // gotoxy(0,0);
    string output_screen;
    output_screen.clear();
    output_screen += print_round_double((while_width / 2 - 2) / 2);
    output_screen += print_dao_sanjiao(while_width);
    for (int a = 0; a < 10; a++)
    {
        output_screen.append(size_of_screen + 1, ' ');
        output_screen += '\n';
    }
    std::this_thread::sleep_for(std::chrono::microseconds(50000));
    // replace(output_screen.begin(),output_screen.end(),' ','0');
    return output_screen;
}
// 封装内容字符串处理
#include<vector>
// 设置名称
static string name_important = "LIAIJIN";
string content_STL_2(int while_width,string r,string g,string b)
{
    string content_stl = content_STL(while_width);
    vector<string>line_push;
    istringstream content(content_stl);
    string output;
    random_num_limit random_input;
    int random_list [40];
    int random_width [40];
    for(int a =0;a<40;a++)
    {
        random_input = random_num_return();
        random_list[a]=random_input.height;
        random_width[a]= random_input.width;
        // cout<<random_list[a]<<endl;
    }
    int line=0;
    while(getline(content,output))
    {
        line++;
        for(int a =0;a<40;a++)
        {
            if(random_list[a]==line)
            {
                output.replace(random_width[a],name_important.length(),"\033[38;2;178;102;255m"+name_important+"\033[0m"+"\033[38;2;"+r+';'+g+';'+b+'m');
                break;
            }
        }
        line_push.push_back(output);
    }
    string output_final = "";
    for(auto diedaiqi =line_push.begin();diedaiqi!=line_push.end();diedaiqi++)
    {
        output_final.append(*diedaiqi+"\n");
    }
    return output_final;
}
// 循环函数
void while__()
{
posi_1:
    int while_width = size_of_heart;
    int green_code_num = 20;
    while (while_width >= 40)
    {
        string output_ = "";
        cout << "\033[38;2;" << "255;" << green_code_num * 2 << ";255m" << endl;
        output_.append(content_STL(while_width));
        cout << output_;
        cout << "\033[0m" << endl;
        // system("cls");
        while_width -= 4;
        green_code_num += 20;
    }
    while (while_width <= 60)
    {
        string output_ = "";
        cout << "\033[38;2;" << "255;" << green_code_num * 2 << ";255m" << endl;
        output_.append(content_STL(while_width));
        cout << output_;
        cout << "\033[0m" << endl;
        // system("cls");
        while_width += 4;
        green_code_num -= 20;
    }
    // 放大和爱心动画
    {
        cout << "\033[38;2;" << "255;" << "102;178m" << endl;
        string output_ = content_STL_2(80,"255","102","178");
        cout << output_;
        std::this_thread::sleep_for(std::chrono::microseconds(300000));
        cout << "\033[0m" << endl;
    }
    goto posi_1;
}
int main()
{
    enableVTMode();
    while__();
    // std::this_thread::sleep_for(std::chrono::microseconds(100000000));
    // Sleep(10000);
}
// 随机数生成位置(位置存在限制)
// random_num_limit shabi;
// 设置随机设备种子
static random_device random_seed;
// 随机位置生成器
random_num_limit random_num_return()
{
    random_num_limit random_posi_;
    // 创建生成器，使用种子初始化
    mt19937 gen(random_seed());
    // 定义分布区间
    uniform_int_distribution<> posi_one_weidu(0, 2);
    if (posi_one_weidu(gen)==0)
    {
        uniform_real_distribution<> posi_height(1, 30);
        random_posi_.height = posi_height(gen);
        uniform_real_distribution<> posi_width(10, 30);
        random_posi_.width = posi_width(gen);
    }
    else if(posi_one_weidu(gen)==1||posi_one_weidu(gen)==2)
    {
        uniform_real_distribution<> posi_height(1, 30);
        random_posi_.height = posi_height(gen);
        uniform_real_distribution<> posi_width(40, 72);
        random_posi_.width = posi_width(gen);
    }
    return random_posi_;
}

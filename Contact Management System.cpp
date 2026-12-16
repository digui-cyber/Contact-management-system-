#include<iostream>
#include<string>
using namespace std;

#define max 1000

struct person
{
    string name;
    int age;
    int sex;
    int phone;
};

// 添加联系人
void tianjia_1(person* p, int* len)
{
    if (*len >= max)
    {
        cout << "通讯录已满，无法添加！" << endl;
        return;
    }
    string name;
    int age, sex, phone;
    cout << "请输入名字：";
    cin >> name;
    p[*len].name = name;
    cout << "请输入年龄：";
    cin >> age;
    p[*len].age = age;
    cout << "请输入性别：";
    cin >> sex;
    p[*len].sex = sex;
    cout << "请输入电话：";
    cin >> phone;
    p[*len].phone = phone;

    (*len)++;
    cout << "添加成功！\n";
}

// 显示联系人
void xianshi_2(person* p, int* len)
{
    if (*len == 0)
    {
        cout << "通讯录为空！" << endl;
        return;
    }
    for (int i = 0; i < *len; i++)
    {
        cout << "名字：" << p[i].name << endl;
        cout << "年龄：" << p[i].age << endl;
        cout << "性别：" << p[i].sex << endl;
        cout << "电话：" << p[i].phone << endl;
        cout << "-----------------------\n";
    }
}

// 删除联系人（按名字删除）
void shanchu_3(person* p, int* len)
{
    if (*len == 0)
    {
        cout << "通讯录为空！" << endl;
        return;
    }
    string name;
    cout << "输入要删除的名字：";
    cin >> name;
    int i;
    for (i = 0; i < *len; i++)
    {
        if (p[i].name == name)
        {
            // 后面元素向前覆盖
            for (int j = i; j < *len - 1; j++)
            {
                p[j] = p[j + 1];
            }
            (*len)--;
            cout << "删除成功！\n";
            return;
        }
    }
    cout << "没有找到该联系人\n";
}

// 查找联系人
void chazhao_4(person* p, int* len)
{
    if (*len == 0)
    {
        cout << "通讯录为空！" << endl;
        return;
    }
    string name;
    cout << "输入要查找的名字：";
    cin >> name;
    for (int i = 0; i < *len; i++)
    {
        if (p[i].name == name)
        {
            cout << "找到：\n";
            cout << "名字：" << p[i].name << "\n";
            cout << "年龄：" << p[i].age << "\n";
            cout << "性别：" << p[i].sex << "\n";
            cout << "电话：" << p[i].phone << "\n";
            return;
        }
    }
    cout << "未找到\n";
}

// 修改联系人
void xiugai_5(person* p, int* len)
{
    if (*len == 0)
    {
        cout << "通讯录为空！" << endl;
        return;
    }
    string name;
    cout << "输入要修改的名字：";
    cin >> name;
    for (int i = 0; i < *len; i++)
    {
        if (p[i].name == name)
        {
            cout << "请输入新名字：";
            cin >> p[i].name;
            cout << "请输入新年龄：";
            cin >> p[i].age;
            cout << "请输入新性别：";
            cin >> p[i].sex;
            cout << "请输入新电话：";
            cin >> p[i].phone;
            cout << "修改成功！\n";
            return;
        }
    }
    cout << "未找到\n";
}

// 清空联系人
void qingkong_6(int* len)
{
    *len = 0;
    cout << "通讯录已清空！\n";
}

void caidan()
{
    cout << "\n=====通讯录菜单=====\n";
    cout << "******  1.添加联系人  ******" << endl;
    cout << "******  2.显示联系人  ******" << endl;
    cout << "******  3.删除联系人  ******" << endl;
    cout << "******  4.查找联系人  ******" << endl;
    cout << "******  5.修改联系人  ******" << endl;
    cout << "******  6.清空联系人  ******" << endl;
    cout << "******  0.退出        ******\n";
    cout << "请输入你的选择：";
}

int main()
{
    int len = 0;
    person man[max];
    while (true)
    {
        caidan();
        int num;
        cin >> num;
        if (num == 0)
        {
            cout << "退出程序\n";
            break;
        }
        switch (num)
        {
            case 1:
                tianjia_1(man, &len);
                break;
            case 2:
                xianshi_2(man, &len);
                break;
            case 3:
                shanchu_3(man, &len);
                break;
            case 4:
                chazhao_4(man, &len);
                break;
            case 5:
                xiugai_5(man, &len);
                break;
            case 6:
                qingkong_6(&len);
                break;
            default:
                cout << "输入错误！\n";
                break;
        }
    }
    return 0;
}
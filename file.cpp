#include"file.h"
#include<iostream>
#include<fstream>
using namespace std;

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

void addContact()
{   
    ofstream file("contact.txt",ios::app);
    if(file.is_open())
    {
        string name;
        int age, sex;
        long long phone;
        cout << "请输入名字：";
        cin >> name;
        file << name << "  ";

        cout << "请输入年龄：";
        cin >> age;
        file << age << "  ";

        cout << "请输入性别(1.男=1  2.女=0)：";
        cin >> sex;
        file << sex << "  ";

        cout << "请输入电话：";
        cin >> phone;
        file << phone << endl;

        cout << "添加成功！\n";

        file.close();
    } 
    else
    {
        cout << "无法打开文件！" << endl;
    }   
}

void displayContacts()
{
    ifstream file("contact.txt");
    if(file.is_open())
    {
        string name;
        int age, sex;
        long long phone;

        while(file >> name >> age >> sex >> phone)
        {
            cout << "名字：" << name << endl;
            cout << "年龄：" << age << endl;
            cout << "性别（男=1 女=0）：" << sex << endl;
            cout << "电话：" << phone << endl;
            cout << "-----------------------\n";
        }

        file.close();
    }
    else
    {
        cout << "无法打开文件！" << endl;
    }
}

    void deleteContact()
    {
        ifstream file("contact.txt");
        ofstream tempFile("temp.txt");

        if (file.is_open() && tempFile.is_open())
        {
            string name;
            int age, sex;
            long long phone;

            cout << "请输入要删除的名字：";
            string deleteName;
            cin >> deleteName;

            bool found = false;

            while (file >> name >> age >> sex >> phone)
            {
                if (name != deleteName)
                {
                    tempFile << name << "  " << age << "  " << sex << "  " << phone << endl;
                }
                else
                {
                    found = true;
                }
            }

            file.close();
            tempFile.close();

            remove("contact.txt");
            rename("temp.txt", "contact.txt");

            if (found)
            {
                cout << "删除成功！\n";
            }
            else
            {
                cout << "未找到联系人！\n";
            }
        }
        else
        {
            cout << "无法打开文件！" << endl;
        }
    }

    void modifyContact()
    {
        ifstream file("contact.txt");
        ofstream tempFile("temp.txt");

        if (file.is_open() && tempFile.is_open())
        {
            string name;
            int age, sex;
            long long phone;

            cout << "请输入要修改的名字：";
            string modifyName;
            cin >> modifyName;

            bool found = false;

            while (file >> name >> age >> sex >> phone)
            {
                if (name == modifyName)
                {
                    cout << "请输入新名字：";
                    cin >> name;
                    cout << "请输入新年龄：";
                    cin >> age;
                    cout << "请输入新性别（男=1 女=0）：";
                    cin >> sex;
                    cout << "请输入新电话：";
                    cin >> phone;
                    found = true;
                }
                tempFile << name << "  " << age << "  " << sex << "  " << phone << endl;
            }

            file.close();
            tempFile.close();

            remove("contact.txt");
            rename("temp.txt", "contact.txt");

            if (found)
            {
                cout << "修改成功！\n";
            }
            else
            {
                cout << "未找到联系人！\n";
            }
        }
        else
        {
            cout << "无法打开文件！" << endl;
        }
    }   

    void searchContact()
    {
        ifstream file("contact.txt");
        if (file.is_open())
        {
            string name;
            int age, sex;
            long long phone;

            cout << "请输入要查找的名字：";
            string searchName;
            cin >> searchName;

            bool found = false;

            while (file >> name >> age >> sex >> phone)
            {
                if (name == searchName)
                {
                    cout << "找到联系人：\n";
                    cout << "名字：" << name << endl;
                    cout << "年龄：" << age << endl;
                    cout << "性别（男=1 女=0）：" << sex << endl;
                    cout << "电话：" << phone << endl;
                    found = true;
                    break;
                }
            }

            file.close();

            if (!found)
            {
                cout << "未找到联系人！\n";
            }
        }
        else
        {
            cout << "无法打开文件！" << endl;
        }
    }
    void clearContacts()
    {
        ofstream file("contact.txt", ios::trunc);
        if (file.is_open())
        {
            cout << "通讯录已清空！\n";
            file.close();
        }
        else
        {
            cout << "无法打开文件！" << endl;
        }
    }

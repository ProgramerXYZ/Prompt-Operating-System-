#include <bits/stdc++.h>
using namespace std; 

void login()
{
    string password;
    ofstream outputfile(password.txt);

    cout << "Enter password to login:";
    cin >> password;
    infile.close;
}
int main()
{
    bool turn_off = false;

    while (!turn_off)
    {
        string s;
        cout << "Enter the path: ";
        getline(cin, s);
        if (s == "?help")
        {
            cout << "Type 'command?' for the list of commands" << endl;
        }

        else if (s == "command?")
        {
            cout << "open.'file.type' -- opens a file or an application" << endl;
            cout << "status?sysStatus                                          " << "Check system status " << endl;
            cout << "system.status=0                                          " << "turn of opreting system" << endl;
            cout << "password.change                                            " << "Changes password to input" << endl;
        }

        else if (s == "status?sysStatus")
        {

            if (!turn_off)
            {
                cout << "status -- online" << endl;
                if (system("ping -n 1 google.com > nul") == 0)
                {
                    cout << "Wifi -- connected!" << endl;
                }
                else
                {
                    cout << "WiFi!connected!" << endl;
                }
            }
        }
        else if (s == "system=(status=bool(0))")
        {
            cout << "turning off..." << endl;
            Sleep(100);
            system("shutdown /s /f /t 0");
            n
        }
        else if (s.substr(0, 5) == "open~")
        {
            string fileType = s.substr(5);
            string command = "start " + fileType;
            system(command.c_str());
        }
        else if (s == "password.change")
        {
            bool flag;
            ofstream pasi_exist(passiExist.txt);
            if (pasi_exist.is open())
            {
                string data;
                pasi_exist >> data;
                if (data == "true")
                {
                    flag = true;
                
                }
                else
                {
                    flag = false;
                }
                
            }
            else if (!pasi_exist.is_open())
            {
                cout<<"An error accured.\nError code: 64'76"<<endl;
                pasi_exist.close();
            }
            
            if (flag == false)
            {
                string new_password;
                string conform_password;
                cout << "New password:";
                cin >> new_password;
                cout << "Conform password:";
                cin >> conform_password;
                if (conform_password == new_password)
                {
                    ifstream infile2(password.txt);
                    if(infile2.is_open){
                        if (new_password == conform_password)
                        {
                            infile2 >> conform_password;
                            infile2.close();
                        }
                    }else if (!infile2.is_open)
                    {
                        cout<<"An error accured.\nError code:99'108"
                    }
                    
                    
                }
                
                else if (conform_password != new_password)
                {
                    cout<<"Conform password is not same as New password"<<"\n";
                    cout<<"try again"
            }
            else if(flag == true){
                string old_passi,passi;
                
                ofstream outfile(password.txt);
                if(!outfile.is_open){\\\\
                    outfile<<passi;
                    cout<< "Enter old password:";
                    cin>>old_passi:
                    if(old_passi == passi){
                        string new_password;
                        string conform_password;
                        cout << "New password:";
                        cin >> new_password;
                        cout << "Conform password:";
                        cin >> conform_password;
                        if (conform_password == new_password)
                        {
                            fstream infile3(password.txt);
                            if (infile3.is_open)
                            {
                                if (new_password == conform_password)
                                {
                                    infile3 >> conform_password;
                                    infile3.close();
                                }
                            }
                            else if (!infile3.is_open)
                            {
                                cout << "An error accured.\nError code:99'108"
                            }
                        }

                        else if (conform_password != new_password)
                        {
                            cout << "Conform password is not same as New password" << "\n";
                            cout << "try again"
                        }
                }
            }
                
            }
        }
        
    }
    else
    {
        // Run the command directly
        system(s.c_str());
    }

return 0;
}
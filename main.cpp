#include <iostream>

using namespace std;

int main()
{


   string name;
  int password ,num =1,coin ,amount, amount1 , amount2 ,amount3 , account,pass, newpass =0,ps =0, nn;


  cout<< "Please Enter your Name :";
  cin>>name;

  cout << "Please Enter your Password :";
  cin >> password;
  cout<< "Enter a ccount Y.R :";
  cin>> amount1;
  cout<< "Enter a ccount S.R :";
  cin>> amount2;
  cout<< "Enter a ccount $ :";
  cin >> amount3;




 if (password == 20 )
 {



      for ( int i=1; num>=1 && num <=3;)
      {
          cout<< endl;


      cout << "Welcome in Amr bank "<<endl;
      cout << " THe main list "<<endl;
      cout << "Take money Enter  number 1" << endl;
      cout<< " lnquiry abouut the account Enter number 2 "<<endl;
      cout<< "Change your password Enter number 3"<<endl;
      cout<< "For Exit Enter number 0"<<endl;
      cin>>num;

      switch (num)
      {

      case 1:

        cout << "Enter the coin :"<<endl;
        cout << "YR. Enter number 1 :"<<endl;
        cout << "SR. Enter number 2 :"<<endl;
        cout << "$ Enter number 3 :"<<endl;
        cin>>coin;


switch (coin)
{

case 1:
cout<<"Enter account :" ;
cin>>account;

 if(account <=amount1)
    {


cout<<"Enter your password :" ;
cin>>pass;
 if(pass == password)
 {


amount1-=account;
cout<< "The operation succeded :"<<endl;
 cout << "your rest account is :"<<amount1;

 }


  else  cout<< "Please check your password ";
  cout<<endl;

    }
    else
        cout << "Please check your account ";
break;

case 2:
cout<<"Enter your account :";
cin>>account;
 if(amount2>=account)
 {


    cout<<"Enter password :";
    cin>>pass;
    if (pass==password)
    {


    amount2-=account;
    cout<< "The operation succeeded:"<<endl;
    cout<<"your rest account is :"<<amount2 <<endl;
    }

    else
        cout<< "Please check your password "<<endl;


 }

 else
    cout << "your account is not enough ";
 cout <<endl;
    break;

       case 3:
        cout<<"Enter your account :";
        cin>>account;

        if (amount3>=account)
        {


        cout<<"Enter your password :";
        cin>>pass;
        if(pass==password)
        {

        amount3-=account;
        cout<< "The operation succeeded:"<<endl;
        cout<<"your rest account is:"<<amount3<<endl;

        }
        else
            cout<< "your password is wrong "<<endl;
        }

        else
            cout << "Please check your account ";
        break;

       default :
        cout<< "Please choose number from the list "<<endl;

   break;
}
    break;


      case 2:
          cout << "please Enter your password :";
          cin>>pass;

          if (pass == password)
          {

             cout<< "YR "<<amount1 <<endl;
             cout<< "SR "<<amount2<<endl;
             cout<< " $ "<<amount3<<endl;


          }




          else
            cout<< "your password is wrong "<<endl;
          cout<< ""<<endl;
        break;

      case 3:

        cout << "Enter your password :";
        cin >> pass;

        if (pass == newpass)


        {
            newpass=password;
            cout << "Enter your new password :";
            cin>> newpass;


            if(newpass >20 && newpass <=200)

              {


                for (int m =1;newpass>=2 &&newpass <=200;)
                {


                cout<< "Enter your new password : ";
                cin>>ps;

                if(ps == newpass)
                {





                    cout<< "Enter number one :";
                    cin >>num;
                    break;



                }


                }
              }


        }

        else
            cout << "your password is wrong "<<endl;

        cout<< ""<<endl;


      case 0:
        break;
      }

      }


 }
else
    cout << "sorry this password not identefire ";


 }


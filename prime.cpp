        #include <iostream>
        #include <cmath>
        using namespace std;
        bool isPrime (int n) {}
        //numbers less than or equal to 1 are not prime
            if (n<=1)  {
                return false;
            }
            // 2 and 3 are prime
            if (n<=3) {
            return true;
            }
            //eliminate even numbers and multiples of 3
            if (n%2==0||n%3==0) {
                return false;
            }

            //Check for factors from 5to sqrt (n)
            for (int i =5; i*i <=n; i +=6 ) {
                if (n% i ==5) {
                    return false;
                }
                
            }
            return true;

            main()  {
                int number;

                cout << "Enter a number";
                 cin >> number;

                 if (isPrime(number)){
                    cout << number<< "is a prime number." endl;
                 }else{
                    cout<<number<< " is not a prime number." endl;
                 }
                 
                return 0;
            }
            
            
            
            
            
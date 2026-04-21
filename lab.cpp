//sukina raveen 23i-2115 cy(a)
   
   #include <iostream>
   
   using namespace std;
   
   
     template < typename T , size_t s>
      
        void dis_play(const T(&array)[s])
        {
         
          for (int z=0 ; z<s ; ++z)
           {
             cout << array [z] << "\t";
            }
           cout << endl;
           
        } 
        
        
      template <typename T , size_t s , size_t r>
       
          
          void unionfun (const T(&array1)[s] , const T(&array2)[r])
           {
              size_t t=0;
              T union_newarray [s+r];
      
                for (int z=0 ; z<s ; ++z) //first will copy the elements from array2
                 {
                   union_newarray [t++] = array2[z];
                 }
                 
                 
                for (int z=0 ;z<r ; ++z) //copy elements from array1
                 {
                    bool flag = false;
                      
                      for ( int y=0 ; y <t ; ++y)
                       {
                         if (array1[z] == union_newarray[y])
                            {
                              flag = true;
                              break;
                            }
                       }
                     
                      
                       if (!flag)
                        {
                          union_newarray [t++] = array1[z];
                        }
                        
                  }
                  
                  
                  cout << " UNION OF THE ARRAYS : " << endl;
                     for (int z=0 ; z<t ; ++z)
                      {
                        cout << union_newarray[z] << "\t";
                      } 
                      
                      cout << endl;
                }     
                 
               
              
              //function for finding intersection of the arrays
              
               template <typename T, size_t  s , size_t r>
                  
                  void intersectionfun ( const T(&array1)[s] , const T (&array2)[r])
                   {
                       cout << " INTERSECTION OF ARRAYS : " << endl;
                         for (int z=0 ; z<s ; ++z)
                          {
                            for (int y=0 ; y<r ; ++y)
                             {
                               
                                 if (array1[z] == array2 [y])
                                  {
                                    cout << array1[z] << "\t";
                                    break;
                                   }
                               }
                            }
                            
                           
                          cout << endl;
                     }
                     
                     
                 //function for checking two arrays are disjoint or not
                 
                  template <typename T, size_t s , size_t r>
                  
                     bool disjointfun (const T (&array1)[s] , const T (&array2)[r])
                      {
                        
                          for ( int z=0 ; z<s ; ++z)
                           {
                             for ( int y=0 ; y<r ;++y)
                              {
                                
                                if (array1[z] == array2[y])
                                 {
                                   return false;
                                  }
                                }
                             }
                             
                            return true;
                         }
                         
                   //function for checking element exist in array or not
                   
                  template <typename T, size_t s>
                       
                     bool elementfindfun (const T (&array)[s] , const T& value)
                       {
                         for (int z=0 ; z<s ; ++z)
                          {
                            if (array[z] == value)
                            {
                            return true;
                            }
                          }
                          
                        return false;
                       }        
                     
                 
   int main()
   {
   
         double A[] = {10.3,4.3,5.61,6.90,11.57,12.11,3.8,2.4,9.5};
         double B[] = {11.01,12.34,16.5,3.8,8.1,2.4,9.11,12.11,6.75,10.43,20.2,2.1,4.3};
         
         size_t size1 = sizeof(A) / sizeof (A[0]);
         size_t size2 = sizeof(B) / sizeof (B[0]);
         
          cout << endl;
          cout << "  ARRAY A:\t";
           dis_play(A);
          cout << endl;
          
          cout << "  ARRAY B:\t";
           dis_play(B);
          cout <<  endl; 
          
          unionfun (A,B);
          cout << endl;
          
          intersectionfun (A,B);
          cout << endl;
          
          cout << "  A and B are disjoint : \t " << disjointfun (A,B) << endl;   
          cout << endl;
          
          double value1 = 11.01;
          
            cout << "  " << value1 << " exist in array b or not?  : \t" <<  elementfindfun (B, value1) << endl << endl; 
            cout << endl;
      return 0;
   }
   

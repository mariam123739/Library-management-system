#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

void Add_a_new_book(int& currentSize, int MaxSize, string arrID[], string arrTitle[], string arrAuthor[], string onlineOrOffline[], float price[])
{
    int BookNo;
    cout << "Enter the number of books you need to add:";
    cin >> BookNo;
    if (currentSize + BookNo > MaxSize)
    {
        cout << "Sorry,we can't exceed the capacity ";
        return;
    }
    else
    {

        for (int i = currentSize;i < currentSize + BookNo;i++)
        {
            cout << "\n Enter book" << "[" << i + 1 << "]" << "ID:";
            cin >> arrID[i];
            cin.ignore();
            cout << " Enter book" << "[" << i + 1 << "]" << "Title:";
            getline(cin, arrTitle[i]);
            cout << " Enter book" << "[" << i + 1 << "]" << "Author:";
            getline(cin, arrAuthor[i]);
            cout << " Enter book" << "[" << i + 1 << "]" << "available:";
            getline(cin, onlineOrOffline[i]);
            cout << " Enter book" << "[" << i + 1 << "]" << "Price:";
            cin >> price[i];

            cout << "\n";
        }
        currentSize += BookNo;
    }
}
int Search(int currentSize, string arrID[], string key)
{
    bool flag = false;
    for (int i = 0;i < currentSize;i++)
    {
        if (key == arrID[i])
        {
            cout << "Found at position:";
            flag = true;
            return(i + 1);

        }
    }
    if (!flag)
    {
        cout << "Sorry,your requirement doesn't exist\n";
        return 0;

    }

}
void Remove_an_existing_book_by_its_ID(int& currentSize, string arrID[], string arrTitle[], string arrAuthor[], string onlineOrOffline[], float price[], string key)
{
    bool flag = false;

    for (int i = 0;i < currentSize;i++)
    {
        if (key == arrID[i])
        {
            for (int j = i;j < currentSize - 1;j++)
            {
                arrID[j] = arrID[j + 1];
                arrTitle[j] = arrTitle[j + 1];
                arrAuthor[j] = arrAuthor[j + 1];
                onlineOrOffline[j] = onlineOrOffline[j + 1];
                price[j] = price[j + 1];

            }
            --currentSize;
            flag = true;
            break;
        }
    }
    if (!flag)
        cout << "Sorry,your requirement doesn't exist\n";

}
bool isAvailable(int currentSize, string arrID[], string arrTitle[], string arrAuthor[], string onlineOrOffline[], float price[], string key)
{
    bool flag = false;
    for (int i = 0;i < currentSize;i++)
    {
        if (key == arrID[i])
        {
            cout << "Book [" << i + 1 << "]:" << "(ID:" << arrID[i] << ", Title:" << arrTitle[i] << ", Author:" << arrAuthor[i] << ", Available: " << onlineOrOffline[i] << ", Price: " << price[i] << " $)---->Available\n ";
            flag = true;
            return true;

        }
    }
    if (!flag)
    {
        cout << "Sorry,your requirement isn't available\n";
        return false;

    }


}
void Updating(int currentSize, string arrID[], string arrTitle[], string arrAuthor[], string onlineOrOffline[], float price[], string key)
{
    if (isAvailable(currentSize, arrID, arrTitle, arrAuthor, onlineOrOffline, price, key))
    {
        for (int i = 0;i < currentSize;i++)
        {
            if (key == arrID[i])
            {
                cout << "\n\nEnter book" << "[" << i + 1 << "]" << "new ID:";
                cin >> arrID[i];
                cin.ignore();
                cout << "Enter book" << "[" << i + 1 << "]" << "new Title:";
                getline(cin, arrTitle[i]);
                cout << "Enter book" << "[" << i + 1 << "]" << "new Author:";
                getline(cin, arrAuthor[i]);
                cout << "Enter book" << "[" << i + 1 << "]" << "new availablity:";
                getline(cin, onlineOrOffline[i]);
                cout << "Enter book" << "[" << i + 1 << "]" << "new Price:";
                cin >> price[i];
                cout << "Book updated successfully\n";
            }
        }
    }
}
bool Borrow(int& currentSize, string arrID[], string arrTitle[], string arrAuthor[], string onlineOrOffline[], float price[], string key)
{
    for (int i = 0;i < currentSize;i++)
    {
        if (key == arrID[i])
        {
            cout << "Book [" << i + 1 << "] borrowed successfully\n";

            onlineOrOffline[i] = "Borrowed";

            return true;
        }


    }

    cout << "Sorry,your requirement isn't available\n";
    return false;
}
int count_available_books(int currentSize, string arrID[], string arrTitle[], string arrAuthor[], string onlineOrOffline[], float price[])
{
    int counting = 0;
    for (int i = 0;i < currentSize;i++)
    {
        if (onlineOrOffline[i] != "Borrowed")
        {
            counting++;
        }
    }
    return counting;

}
int count_unavailable_books(int currentSize, string arrID[], string arrTitle[], string arrAuthor[], string onlineOrOffline[], float price[])
{
    int counting = 0;
    for (int i = 0;i < currentSize;i++)
    {
        if (onlineOrOffline[i] == "Borrowed")
        {
            counting++;
        }
    }
    return counting;

}

void show_available_books(int& currentSize, string arrID[], string arrTitle[], string arrAuthor[], string onlineOrOffline[], float price[])
{



    cout << "\n                           <--------------- Displaying only the available books --------------->\n\n";

    cout << left
        << setw(5) << "No."
        << setw(10) << "ID"
        << setw(30) << "Title"
        << setw(30) << "Author"
        << setw(15) << "Available"
        << setw(16) << "Price"
        << endl;

    cout << "---------------------------------------------------------------------------------------------------------------------\n";

    for (int i = 0;i < currentSize;i++)
    {
        if (onlineOrOffline[i] != "Borrowed")
        {

            cout << left
                << setw(5) << (i + 1)
                << setw(10) << arrID[i]
                << setw(30) << arrTitle[i]
                << setw(30) << arrAuthor[i]
                << setw(15) << onlineOrOffline[i]
                << setw(16) << (to_string(price[i]) + " $")
                << endl;
        }
    }

    cout << "---------------------------------------------------------------------------------------------------------------------\n\n";
}





void Display(int currentSize, string arrID[], string arrTitle[], string arrAuthor[], string onlineOrOffline[], float price[])
{
    cout << "\n                           <--------------- Displaying All books --------------->\n\n";

    cout << left
        << setw(5) << "No."
        << setw(10) << "ID"
        << setw(30) << "Title"
        << setw(30) << "Author"
        << setw(15) << "Available"
        << setw(16) << "Price"
        << setw(12) << "Status"
        << endl;

    cout << "---------------------------------------------------------------------------------------------------------------------\n";

    for (int i = 0;i < currentSize;i++)
    {
        string status;
        if (onlineOrOffline[i] == "Borrowed")
            status = "Unavailable";
        else
            status = "Available";

        cout << left
            << setw(5) << (i + 1)
            << setw(10) << arrID[i]
            << setw(30) << arrTitle[i]
            << setw(30) << arrAuthor[i]
            << setw(15) << onlineOrOffline[i]
            << setw(16) << (to_string(price[i]) + " $")
            << setw(12) << status
            << endl;
    }

    cout << "---------------------------------------------------------------------------------------------------------------------\n\n";
}

int main()
{
    cout << "                                                  Welcome to our library  ~  ~      \n ";
    cout << "                                                                           u         \n";
    int MaxSize, currentSize = 0;;
    string ID;
    int Answer = 1, repeat;



    cout << "\nEnter number of books in which our library can obtain : ";
    cin >> MaxSize;
    cout << "\n\n";
    string* arrID = new string[MaxSize];
    string* arrTitle = new string[MaxSize];
    string* arrAuthor = new string[MaxSize];
    string* online_or_offline = new string[MaxSize];
    float* price = new float[MaxSize];


    cout << "                              Library management system operations\n\n";
    while (Answer == 1)
    {
        cout << "                               Operations::\n\n";
        cout << "For adding items press->1                                     For searching about items press->2  \n";
        cout << "For updating items press->3                                   For removing items press->4  \n";
        cout << "For return items info press->5                                For Borrow items press->6 \n";
        cout << "For counting the available items press->7                     For counting the unavailable items press->8  \n";
        cout << "For Displaying the available items press->9                   For Displaying all items press->0  \n\n";


        cout << "Enter your choice,PLZ:";
        int choice;
        cin >> choice;
        cout << endl;

        switch (choice)
        {
        case 0:
            Display(currentSize, arrID, arrTitle, arrAuthor, online_or_offline, price);
            break;
        case 1:
            Add_a_new_book(currentSize, MaxSize, arrID, arrTitle, arrAuthor, online_or_offline, price);
            break;
        case 2:
            cout << "Hi,sir how many item do you want to search at our library list?:";
            cin >> repeat;
            cout << "\n";
            for (int i = 0;i < repeat;i++)
            {
                cout << "Enter the ID of the book you want to search:";
                cin >> ID;
                cout << Search(currentSize, arrID, ID) << "\n";
                cout << "\n";
            }

            break;
        case 3:
            cout << "Hi,sir how many item do you want to update in our library list?:";
            cin >> repeat;
            cout << "\n";
            for (int i = 0;i < repeat;i++)
            {
                cout << "Updating specific book according it's ID:";
                cin >> ID;
                cout << "\n";
                Updating(currentSize, arrID, arrTitle, arrAuthor, online_or_offline, price, ID);
                cout << "\n";
            }

            break;
        case 4:
            cout << "Hi,sir how many item do you want to remove from library list?:";
            cin >> repeat;
            cout << "\n";
            for (int i = 0;i < repeat;i++)
            {
                cout << "Please enter book's ID you want to remove:";
                cin >> ID;
                Remove_an_existing_book_by_its_ID(currentSize, arrID, arrTitle, arrAuthor, online_or_offline, price, ID);
                cout << "\n";
            }

            break;
        case 5:
            cout << "Hi,sir how many item do you want to check if it is exist in  our library list?:";
            cin >> repeat;
            cout << "\n";
            for (int i = 0;i < repeat;i++)
            {
                cout << "Check the existence of a specific book according it's ID:";
                cin >> ID;
                isAvailable(currentSize, arrID, arrTitle, arrAuthor, online_or_offline, price, ID);
            }



            cout << "\n";
            break;
        case 6:
            cout << "Hi,sir how many item do you want to borrow from our library list?:";
            cin >> repeat;
            cout << "\n";
            for (int i = 0;i < repeat;i++)
            {
                cout << "Borrow a specific book according it's ID:";
                cin >> ID;
                Borrow(currentSize, arrID, arrTitle, arrAuthor, online_or_offline, price, ID);
                cout << "\n";
            }

            break;
        case 7:
            cout << "Number of available books  :" << count_available_books(currentSize, arrID, arrTitle, arrAuthor, online_or_offline, price) << endl << endl;
            break;
        case 8:
            cout << "Number of unavailable books:" << count_unavailable_books(currentSize, arrID, arrTitle, arrAuthor, online_or_offline, price) << endl << endl;
            break;
        case 9:
            show_available_books(currentSize, arrID, arrTitle, arrAuthor, online_or_offline, price);
            cout << "\n";
            break;

        }





        cout << "If you want to continue this program  press'1' or exit press'0':";
        cin >> Answer;
        cout << "\n";
        cout << "<------------------------------------------------------------------------------------------------------>\n";
    }

    delete[]arrID;
    delete[]arrTitle;
    delete[]arrAuthor;
    delete[]online_or_offline;
    delete[]price;

}
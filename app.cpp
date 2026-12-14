#include"head2.h"

int main()
{
    CQueue missionQueue;
    int choice, result;

    do
    {
        cout << "\n1. Enqueue Mission\n";
        cout << "2. Dequeue Mission\n";
        cout << "3. Peek Front Mission\n";
        cout << "4. Make Queue Empty\n";
        cout << "5. Display Queue\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                CMissionMangalyaan mission;
                mission.get();
                CNode *newNode = new CNode(mission);
                missionQueue.enqueue(newNode);
                cout << "Mission enqueued successfully.\n";
                break;
            }
            case 2:
            {
                result = missionQueue.dequeue();
                if(result == -1)
                    cout << "Queue is empty. No mission to dequeue.\n";
                break;
            }
            case 3:
            {
                result = missionQueue.peek();
                if(result == -1)
                    cout << "Queue is empty. Nothing to peek.\n";
                break;
            }
            case 4:
            {
                result = missionQueue.makeEmpty();
                if(result == 1)
                    cout << "Queue cleared successfully.\n";
                break;
            }
            case 5:
                missionQueue.display();
                break;
            case 6:
                cout << "Exiting the program\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
                break;
        }
    } while(choice != 6);

    return 0;
}
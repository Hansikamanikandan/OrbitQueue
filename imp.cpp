#include "head2.h"

CMissionMangalyaan::CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

CMissionMangalyaan::CMissionMangalyaan(int id, string name, int year, float fuel)
{
    missionId = id;
    missionName = name;
    launchYear = year;
    fuelCapacity = fuel;
}

CMissionMangalyaan::~CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

void CMissionMangalyaan::get()
{
    cout << "Enter Mission ID: ";
    cin >> missionId;

    cout << "Enter Mission Name: ";
    cin >> missionName;

    cout << "Enter Launch Year: ";
    cin >> launchYear;

    cout << "Enter Fuel Capacity (tons): ";
    cin >> fuelCapacity;
}

void CMissionMangalyaan::display()
{
    cout << "\nMission ID\tMission Name\tLaunch Year\tFuel Capacity\n";
    cout << "------------------------------------------------------------\n";

    cout << missionId << "\t\t"
         << missionName << "\t\t"
         << launchYear << "\t\t"
         << fuelCapacity << endl;

    cout << "------------------------------------------------------------\n";
}

void CMissionMangalyaan::displayRow()
{
    cout << missionId << "\t\t"
         << missionName << "\t\t"
         << launchYear << "\t\t"
         << fuelCapacity << endl;
}


CNode::CNode()
{
    next = NULL;
}

CNode::CNode(CMissionMangalyaan obj)
{
    mission = obj;
    next = NULL;
}

CNode::~CNode()
{
    next = NULL;
}




CQueue::CQueue()
{
    first = NULL;
}

CQueue::~CQueue()
{
    makeEmpty();
}

int CQueue::isEmpty()
{
    if(first == NULL)
        return 1;
    else
        return 0;
}


int CQueue::enqueue(CNode *newNode)
{
    if(first == NULL)
    {
        first = newNode;
        return 1;
    }
    else
    {
        CNode *temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
        return 2;
    }
}


int CQueue::dequeue()
{
    if(first == NULL)
    {
        return -1;
    }
    else
    {
        CNode *temp = first;

        cout << "\nDeleted Mission:\n";
        temp->mission.display();

        first = first->next;
        delete temp;

        return 1;
    }
}


int CQueue::peek()
{
    if(first == NULL)
    {
        return -1;
    }
    else
    {
        cout << "\nMission at the Front of Queue:\n";
        first->mission.display();

        return 1;
    }
}


int CQueue::makeEmpty()
{
    while(first != NULL)
    {
        CNode *temp = first;
        first = first->next;
        delete temp;
    }

    return 1;
}

int CQueue::size()
{
    int count = 0;

    CNode *temp = first;

    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    return count;
}
int CQueue::display()
{
    if(first == NULL)
    {
        cout << "\nQueue is empty.\n";
        return -1;
    }

    cout << "\n\t\tMISSION DETAILS\n";
    cout << "------------------------------------------------------------\n";
    cout << "Mission ID\tMission Name\tLaunch Year\tFuel Capacity\n";
    cout << "------------------------------------------------------------\n";

    CNode *temp = first;

    while(temp != NULL)
    {
        temp->mission.displayRow();
        temp = temp->next;
    }

    cout << "------------------------------------------------------------\n";

    cout << "Queue Size: " << size() << endl;

    return 1;
}
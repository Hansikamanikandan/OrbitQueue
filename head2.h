

#include<iostream>
using namespace std;

class CQueue;

class CMissionMangalyaan
{
    private:
        int missionId;
        string missionName;
        int launchYear;
        float fuelCapacity;

    public:
        CMissionMangalyaan();
        CMissionMangalyaan(int id, string name, int year, float fuel);
        ~CMissionMangalyaan();

        void get();
        void display();
        void displayRow();

        friend class CQueue;
};

class CNode
{
    private:
        CMissionMangalyaan mission;
        CNode *next;
    public:
        CNode();
        CNode(CMissionMangalyaan);
        ~CNode();
        friend class CQueue;
};

class CQueue
{
    private:
        CNode *first;
    public:
        CQueue();
        ~CQueue();
        int size();
        int isEmpty();
        int enqueue(CNode *newNode);
        int dequeue();
        int peek();
        int makeEmpty();
        int display();
};
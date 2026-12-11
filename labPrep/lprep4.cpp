#include<iostream>
using namespace std;
struct chrome
{
    chrome* next;
    chrome* prev;
    string tab;
    chrome(string s){tab=s;}
};
class DLL
{
    public:
    chrome* head;
    chrome* tail;
    DLL(){}
    void visitPage(chrome* newtab)
    {
        if(head==nullptr) {
            head=newtab;
            tail=newtab;}
        else
            {
                tail->next=newtab;
                newtab->prev=tail;
                tail=newtab;
            }
    }
    void deletePage(chrome* deltab)
    {
        if(head==nullptr) return;
        chrome* temp=head;
        chrome* tp=nullptr;
        while(tp !=nullptr)
        {
            if(tp->tab ==deltab->tab && tp!=tail)
            {
                temp->next=tp->next;
                tp->next->prev=temp;
                delete tp;
            }
            if(tp==tail)
            {
                tail=tail->prev;
                tail->next=nullptr;
            }
            temp=temp->next;
            tp=tp->next;
        }

    }
    //wrong
    chrome* search()
    {

    }
    void displayHistory()
    {

    }
};
int main()
{
    DLL l;
    // l.visitPage();
    // l.deletePage();
    // l.search();
    // l.displayHistory();
    return 0;
}
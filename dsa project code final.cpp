#include <iostream>
#include <vector>
using namespace std;

struct Task {
    int id;
    string name;
    int priority;
};
class MaxHeap {
    vector<Task> heap;
    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }

    void heapifyUp(int i) {
        if (i && heap[parent(i)].priority < heap[i].priority) {
            swap(heap[i], heap[parent(i)]);
            heapifyUp(parent(i));
        }
    }
    void heapifyDown(int i) {
        int largest = i;
        int l = left(i);
        int r = right(i);

        if (l < heap.size() && heap[l].priority > heap[largest].priority)
            largest = l;

        if (r < heap.size() && heap[r].priority > heap[largest].priority)
            largest = r;

        if (largest != i) {
            swap(heap[i], heap[largest]);
            heapifyDown(largest);
        }
    }
public:
    void insert(Task t) {
        heap.push_back(t);
        heapifyUp(heap.size() - 1);
    }
    Task extractMax() {
        if (heap.empty()) {
        cout << "No tasks available\n";
            return {-1, "", -1};
        }

        Task root = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        heapifyDown(0);
        return root;
    }
    void display() {
        for (auto t : heap) {
            cout <<"ID:"<<t.id <<" "<<" Name:"<<t.name << " "<<"Priority:"<< t.priority << endl;
        }
         if (heap.empty()) {
        cout << "No tasks available\n";}
    }
};
int main() {
    MaxHeap scheduler;
    int choice;
     cout<<"Task Scheduler"<<endl;
    do {
        cout << "1. Add Task\n2. Execute Task\n3. View Tasks\n4. Exit\n";
        cout<<"enter your choice:";
        cin >> choice;

        if (choice == 1) {
            Task t;
            cout << "Enter Task ID: ";
            cin >> t.id;
            cout << "Enter Task Name: ";
            cin >> t.name;
            cout << "Enter Priority: ";
            cin >> t.priority;
            scheduler.insert(t);
        }
        else if (choice == 2) {
            Task t = scheduler.extractMax();
            if (t.id != -1)
                cout << "Executing: " << t.name << endl;
        }
        else if (choice == 3) {
            scheduler.display();
        }
    } while (choice != 4);
    return 0;
}
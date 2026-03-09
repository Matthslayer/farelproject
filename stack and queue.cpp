#include <iostream>
using namespace std;

// struct Node {
//     int data;
//     Node* next;
// };

// Node* top = NULL;

// void push(int x) {
//     Node* baru = new Node;
//     baru->data = x;
//     baru->next = top;
//     top = baru;
// }

// void pop() {
//     if (top == NULL) {
//         cout << "Stack kosong\n";
//         return;
//     }

//     Node* hapus = top;
//     cout << "Pop: " << hapus->data << endl;
//     top = top->next;
//     delete hapus;
// }

// void displayStack() {
//     Node* temp = top;
//     cout << "Isi Stack:\n";
//     while (temp != NULL) {
//         cout << temp->data << endl;
//         temp = temp->next;
//     }
// }


// Node* front = NULL;
// Node* rear = NULL;

// void enqueue(int x) {
//     Node* baru = new Node;
//     baru->data = x;
//     baru->next = NULL;

//     if (rear == NULL) {
//         front = rear = baru;
//     } else {
//         rear->next = baru;
//         rear = baru;
//     }
// }

// void dequeue() {
//     if (front == NULL) {
//         cout << "Queue kosong\n";
//         return;
//     }

//     Node* hapus = front;
//     cout << "Dequeue: " << hapus->data << endl;
//     front = front->next;

//     if (front == NULL)
//         rear = NULL;

//     delete hapus;
// }

// void displayQueue() {
//     Node* temp = front;
//     cout << "Isi Queue:\n";
//     while (temp != NULL) {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
//     cout << endl;
// }

// int main() {

   
//     push(15);
//     push(30);
//     push(40);
//     displayStack();
//     pop();
//     displayStack();

//     cout << endl;

    
//     enqueue(15);
//     enqueue(30);
//     enqueue(40);
//     displayQueue();
//     dequeue();
//     displayQueue();

// }

#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n <= 1)
        return n;
    else
        return fibonacci(n-1) + fibonacci(n-2);
}

int main() {
    int n = 6;

    cout << "Fibonacci ke-" << n << " = " << fibonacci(n);

    return 0;
}

#include <iostream>
#include "queue.h"
using namespace std;
int main()
{
Queue Q;
createQueue(Q);
cout << " H - T | Queue info" << endl;
printInfo(Q);
enqueue(Q, 10); printInfo(Q);
enqueue(Q, 20); printInfo(Q);
enqueue(Q, 30); printInfo(Q);
dequeue(Q); printInfo(Q);
enqueue(Q, 40); printInfo(Q);
enqueue(Q, 50); printInfo(Q);
enqueue(Q, 60); printInfo(Q);
enqueue(Q, 70); printInfo(Q);
dequeue(Q); printInfo(Q);
dequeue(Q); printInfo(Q);
dequeue(Q); printInfo(Q);
dequeue(Q); printInfo(Q);
dequeue(Q); printInfo(Q);
return 0;
}

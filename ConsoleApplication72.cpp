
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/*
Task at hand:

Your task is to implement a priority queue. A priority queue sorts its elements based on some notion of priority, such that when an element is popped, you get the highest priority element. 
Your class can use an std::vector as a base :)


-Your class should be a template
*Added at teh top

-**On construction, your class should take a priority function of type (T -> double)

-***When you pop an element it should be the highest priority element in the queue, according to that function

-****When you push an element, the list should get sorted according to the priority function.


Look into std::sort, which can sort a data structure based on iterators and a given comparison function.

*/

//Priority Function

double priority(int x)
{
	return x;
}

//*Class is template
template <typename T>
class Priority_Queue {
protected: 

	vector<T> v;

public:

	Priority_Queue() {}

//**I believe you mentioned in lecture that the kind of priority queues we are making at this level would simply sort vectors and that you will leave more difficult implementations for later coursework
//**With that in mind I believe that just sorting through the vector on construction meets this requirement?
	Priority_Queue(vector<T> v_)
	{
		v = v_;
		sort(v.begin(), v.end());
	}
	//****Here we are pushing and then sorting back to ascending order so that the lowest numebrs (highest priority) come first
	void push(T data) 
	{
		v.push_back(data);
		sort(v.begin(), v.end());
	}
	//***Here we check to ensure that the Queue is not empty by throwing an exception.  We also work under the assumption that we want to remove the lowest elements first
	T pop() {
		if (v.empty())
		{
			throw "\nThe Queue is empty\n";
		}
		else
		{
			T result = v[0];
			v.erase(v.begin());
			return result;
		}
	}

};

int main() {

	Priority_Queue<int> s = Priority_Queue<int>();

	try 
	{
		for (int i = 0; i < 10; i++)
		{
			s.push(i);
		}

		for (int i = 0; i < 10; i++)
		{
			cout << s.pop() << endl;
		}
	}
	catch (const char* s)
	{
		cout << s << endl;
	}
}
	//Notes on Priority Queue from lecture
	//Priority Queue
	//There is some notion of priority of the elements
	//And the first element remove is the highest priority element (Lowest number is first here)
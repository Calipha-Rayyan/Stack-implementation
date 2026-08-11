// STACK IN ARRAY BASED AND LINKED LIST.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

/////////////////STACK ARRAY BASED/////////////////
/*
template<typename T>
class Stack {
private:
	T* data;
	int Top, size;
public:
	Stack(int s = 100) {
		data = new T[s];
		Top = -1;
		size = s;
	}
	Stack(const Stack<T>& rhs) {
		this->data = nullptr;
		operator=(rhs);
	}
	void push(const T& val) {
		if (Top + 1 == size) {
			std::cout << "Stack Overflow!" << std::endl;
			return;
		}
		++Top;
		data[Top] = val;
	}
	void pop() {
		if (Top == -1) {
			std::cout << "Stack Underflow!" << std::endl;
			return;
		}
		Top--;
	}
	T top() const {
		if (Top == -1) {
			std::cout << "Stack is empty!" << std::endl;
			return T();
		}
		return data[Top];
	}
	bool empty() const {
		return Top == -1;
	}
	~Stack() {
		delete[] data;
	}
	Stack<T>& operator=(const Stack<T>& rhs) {
		this->Top = rhs.Top;
		this->size = rhs.size;
		if (this->data != nullptr) {
			delete[] this->data;
		}
		this->data = new T[this->size];
		for (int i = 0; i <= Top; i++) {
			this->data[i] = rhs.data[i];
		}
		return *this;
	}
	int getSize() const {
		return Top + 1;
	}

	// Friend declarations for operator overloading outside the class
	template<typename U>
	friend bool operator==(const Stack<U>& lhs, const Stack<U>& rhs);

	template<typename U>
	friend bool operator!=(const Stack<U>& lhs, const Stack<U>& rhs);

	template<typename U>
	friend Stack<U> operator+(const Stack<U>& lhs, const Stack<U>& rhs);

	template<typename U>
	friend Stack<U> operator-(const Stack<U>& lhs, const Stack<U>& rhs);

	template<typename U>
	friend Stack<U> operator*(const Stack<U>& stack, const U& scalar);

	template<typename U>
	friend Stack<U> operator/(const Stack<U>& stack, const U& scalar);
};

// Operator Overloads Outside the Class
template<typename T>
bool operator==(const Stack<T>& lhs, const Stack<T>& rhs) {
	if (lhs.Top != rhs.Top) {
		return false;
	}
	for (int i = 0; i <= lhs.Top; i++) {
		if (lhs.data[i] != rhs.data[i]) {
			return false;
		}
	}
	return true;
}

template<typename T>
bool operator!=(const Stack<T>& lhs, const Stack<T>& rhs) {
	return !(lhs == rhs);
}

template<typename T>
Stack<T> operator+(const Stack<T>& lhs, const Stack<T>& rhs) {
	Stack<T> result(lhs.size + rhs.size);
	for (int i = 0; i <= lhs.Top; i++) {
		result.push(lhs.data[i]);
	}
	for (int i = 0; i <= rhs.Top; i++) {
		result.push(rhs.data[i]);
	}
	return result;
}

template <typename T>
Stack<T> operator-(const Stack<T>& lhs, const Stack<T>& rhs) {
	Stack<T> result(lhs); // Copy lhs into result
	for (int i = 0; i <= rhs.Top; i++) {
		while (!result.empty() && result.top() == rhs.data[i]) {
			result.pop(); // Remove matching elements
		}
	}
	return result;
}

template<typename T>
Stack<T> operator*(const Stack<T>& stack, const T& scalar) {
	Stack<T> result(stack.size);
	for (int i = 0; i <= stack.Top; i++) {
		result.push(stack.data[i] * scalar);
	}
	return result;
}

template<typename T>
Stack<T> operator/(const Stack<T>& stack, const T& scalar) {
	if (scalar == 0) {
		std::cout << "Division by zero!" << std::endl;
		return stack;
	}
	Stack<T> result(stack.size);
	for (int i = 0; i <= stack.Top; i++) {
		result.push(stack.data[i] / scalar);
	}
	return result;
}

int main() {
	Stack<int> s1;
	Stack<int> s2;

	s1.push(10);
	s1.push(20);
	s1.push(30);

	s2.push(10);
	s2.push(20);
	s2.push(30);

	// Test equality and inequality operators
	if (s1 == s2) {
		std::cout << "Stacks are equal!" << std::endl;
	}

	s2.pop();
	if (s1 != s2) {
		std::cout << "Stacks are not equal!" << std::endl;
	}

	// Test addition operator
	Stack<int> s3 = s1 + s2;
	std::cout << "Size of s3 (s1 + s2): " << s3.getSize() << std::endl;
	std::cout << "Top of s3: " << s3.top() << std::endl;

	// Subtract s2 from s1
	Stack<int> s6 = s1 - s2;
	std::cout << "Size of s6 (s1 - s2): " << s6.getSize() << std::endl;
	std::cout << "Top of s6: " << s6.top() << std::endl;

	// Test multiplication operator
	Stack<int> s4 = s1 * 2;
	std::cout << "Top of s4 (s1 * 2): " << s4.top() << std::endl;

	// Test division operator
	Stack<int> s5 = s1 / 2;
	std::cout << "Top of s5 (s1 / 2): " << s5.top() << std::endl;

	return 0;
}
*/

/////////////////STACK LINKED LIST/////////////////



template <typename T>
class Node {
public:
	T data;
	Node* next;

	Node(T val) : data(val), next(nullptr) {}
};

template <typename T>
class Stack {
private:
	Node<T>* topNode;
	int size;

public:
	Stack() : topNode(nullptr), size(0) {}

	Stack(const Stack<T>& rhs) : topNode(nullptr), size(0) {
		*this = rhs; // Use assignment operator for copy
	}

	~Stack() {
		while (!empty()) {
			pop();
		}
	}

	void push(const T& val) {
		Node<T>* newNode = new Node<T>(val);
		newNode->next = topNode;
		topNode = newNode;
		size++;
	}

	void pop() {
		if (empty()) {
			std::cout << "Stack Underflow!" << std::endl;
			return;
		}
		Node<T>* temp = topNode;
		topNode = topNode->next;
		delete temp;
		size--;
	}

	T top() const {
		if (empty()) {
			std::cout << "Stack is empty!" << std::endl;
			return T();
		}
		return topNode->data;
	}

	bool empty() const {
		return topNode == nullptr;
	}

	int getSize() const {
		return size;
	}

	Stack<T>& operator=(const Stack<T>& rhs) {
		if (this == &rhs) return *this;

		while (!empty()) {
			pop();
		}

		if (rhs.topNode == nullptr) {
			return *this;
		}

		Node<T>* current = rhs.topNode;
		Stack<T> tempStack;

		// Push elements into a temporary stack (to maintain order)
		while (current) {
			tempStack.push(current->data);
			current = current->next;
		}

		// Pop elements from tempStack and push into this stack
		while (!tempStack.empty()) {
			push(tempStack.top());
			tempStack.pop();
		}

		return *this;
	}

	// Friend declarations for operator overloading outside the class
	template <typename U>
	friend bool operator==(const Stack<U>& lhs, const Stack<U>& rhs);

	template <typename U>
	friend bool operator!=(const Stack<U>& lhs, const Stack<U>& rhs);

	template <typename U>
	friend Stack<U> operator+(const Stack<U>& lhs, const Stack<U>& rhs);

	template <typename U>
	friend Stack<U> operator-(const Stack<U>& lhs, const Stack<U>& rhs);

	template <typename U>
	friend Stack<U> operator*(const Stack<U>& stack, const U& scalar);

	template <typename U>
	friend Stack<U> operator/(const Stack<U>& stack, const U& scalar);
};

// Operator Overloads Outside the Class
template <typename T>
bool operator==(const Stack<T>& lhs, const Stack<T>& rhs) {
	if (lhs.size != rhs.size) {
		return false;
	}

	Node<T>* left = lhs.topNode;
	Node<T>* right = rhs.topNode;

	while (left && right) {
		if (left->data != right->data) {
			return false;
		}
		left = left->next;
		right = right->next;
	}

	return true;
}

template <typename T>
bool operator!=(const Stack<T>& lhs, const Stack<T>& rhs) {
	return !(lhs == rhs);
}

template <typename T>
Stack<T> operator+(const Stack<T>& lhs, const Stack<T>& rhs) {
	Stack<T> result(lhs);
	Node<T>* current = rhs.topNode;

	// Traverse the rhs stack and push elements into the result stack
	Stack<T> tempStack;
	while (current) {
		tempStack.push(current->data);
		current = current->next;
	}

	while (!tempStack.empty()) {
		result.push(tempStack.top());
		tempStack.pop();
	}

	return result;
}

template <typename T>
Stack<T> operator-(const Stack<T>& lhs, const Stack<T>& rhs) {
	Stack<T> result(lhs); // Copy lhs into result

	Node<T>* current = rhs.topNode;
	while (current) {
		while (!result.empty() && result.top() == current->data) {
			result.pop(); // Remove matching elements
		}
		current = current->next; // Move to the next node in rhs
	}
	return result;
}


template <typename T>
Stack<T> operator*(const Stack<T>& stack, const T& scalar) {
	Stack<T> result;
	Node<T>* current = stack.topNode;

	while (current) {
		result.push(current->data * scalar);
		current = current->next;
	}

	return result;
}

template <typename T>
Stack<T> operator/(const Stack<T>& stack, const T& scalar) {
	if (scalar == 0) {
		std::cout << "Division by zero!" << std::endl;
		return stack;
	}

	Stack<T> result;
	Node<T>* current = stack.topNode;

	while (current) {
		result.push(current->data / scalar);
		current = current->next;
	}

	return result;
}

int main() {
	Stack<int> s1;
	Stack<int> s2;

	s1.push(10);
	s1.push(20);
	s1.push(30);

	s2.push(10);
	s2.push(20);
	s2.push(30);

	// Test equality and inequality operators
	if (s1 == s2) {
		std::cout << "Stacks are equal!" << std::endl;
	}

	s2.pop();
	if (s1 != s2) {
		std::cout << "Stacks are not equal!" << std::endl;
	}

	// Test addition operator
	Stack<int> s3 = s1 + s2;
	std::cout << "Size of s3 (s1 + s2): " << s3.getSize() << std::endl;
	std::cout << "Top of s3: " << s3.top() << std::endl;


	// Subtract s2 from s1
	Stack<int> s6 = s1 - s2;
	std::cout << "Size of s6 (s1 - s2): " << s6.getSize() << std::endl;
	std::cout << "Top of s6: " << s6.top() << std::endl;

	// Test multiplication operator
	Stack<int> s4 = s1 * 2;
	std::cout << "Top of s4 (s1 * 2): " << s4.top() << std::endl;

	// Test division operator
	Stack<int> s5 = s1 / 2;
	std::cout << "Top of s5 (s1 / 2): " << s5.top() << std::endl;

	return 0;
}

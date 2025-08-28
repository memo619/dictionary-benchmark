#include "UnsortedLinkedListDict.hpp"

UnsortedLinkedListDict::~UnsortedLinkedListDict()
{
	for (Node* current = head; current;) 
	{
		Node* next = current->next;
		delete current;
		current = next;
	}
}

void UnsortedLinkedListDict::insert(int key) 
{
	head = new Node(key, head);
}
bool UnsortedLinkedListDict::lookup(int key) const
{
	for (Node* current = head; current; current = current->next)
	{
		if (current->data == key)
			return true;
	}
	return false;
}
void UnsortedLinkedListDict::remove(int key)
{
	Node* previous = nullptr;
	Node* current = head;
	while (current)
	{
		if (current->data == key)
		{
			if (previous)
			{
				previous->next = current->next;
			}

			else
			{
				head = current->next;
			}

			delete current;
			return;
		}
	}
	previous = current;
	current = current->next;
}
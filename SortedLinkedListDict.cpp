#include "SortedLinkedListDict.hpp"

SortedLinkedListDict::~SortedLinkedListDict()
{
	for (Node* current = head; current;)
	{
		Node* next = current->next;
		delete current;
		current = next;
	}
}
void SortedLinkedListDict::insert(int key)
{
	Node* previous = nullptr;
	Node* currrent = head;
	while (currrent && currrent->data < key)
	{
		previous = currrent; currrent = currrent->next;
	}
	Node* n = new Node(key, currrent);  
	if (previous)
	{
		previous->next = n;
	}
	else head = n;
}
bool SortedLinkedListDict::lookup(int key) const
{
	const Node* current = head;
	while (current && current->data <= key)
	{
		if (current->data == key)
		{
			return true;
		}
		current = current->next;
	}
	return false;
}
void SortedLinkedListDict::remove(int key)
{
	Node* previous = nullptr;
	Node* current = head;

	while (current && current->data < key)
	{
		previous = current;
		current = current->next;
	}

	if (current && current->data == key)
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
	}
}
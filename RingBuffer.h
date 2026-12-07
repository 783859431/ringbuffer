#pragma once
#define byte unsigned char
class RingBuffer
{
	byte* buffer;
	size_t size;
	size_t head;
	size_t tail;
	size_t mask;
public:
	RingBuffer(size_t s) {
		head = tail = 0;
		mask = s - 1;
		size = s;
		buffer = new byte[s];
		
	}
	bool addByte(byte data);
	bool getByte(byte* outData);
	bool isFull();
	bool isEmpty();
};


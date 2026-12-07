#include "RingBuffer.h"

bool RingBuffer::addByte(byte data)
{
    if (isFull()) {
        return false;
    }
    buffer[head] = data;
    head++;
    head&= mask;
    return true;
}

bool RingBuffer::getByte(byte* outData)
{
    if (isEmpty())
        return false;
    
    *outData = buffer[tail];
    tail++;
    tail&=mask;
    
    return true;
}

bool RingBuffer::isFull()
{
    return ((head + 1)&mask)== tail;
}

bool RingBuffer::isEmpty()
{
    return head == tail;
}

#pragma once
#include <types.h>

template <class T>
class Unk_ThreadVariable;

// 0x71006a5230: the calling thread's instance index, in a thread-local table.
extern Unk_ThreadVariable<u32>* Unk_27f3830;  // the thread-local key of the instance index
u32* Unk_6a5230(Unk_ThreadVariable<u32>* key);

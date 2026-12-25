// Scope: common
// pead::DelegateThread (RTTI N4pead14DelegateThreadE): its constructor. The destructor is in
// lib/pia/dtors/pead_DelegateThread.cpp.
#include "pia/common/Unk_17219c0.h"

namespace pead {

// 0x7101721090
DelegateThread::DelegateThread(const SafeStringBase<char>& name, Unk_1721130_Delegate* delegate, Heap* heap,
                               int priority, int blockType, uintptr_t quitMessage, int stackSize, int queueSize)
    : Thread(name, heap, priority, blockType, quitMessage, stackSize, queueSize), m_delegate(delegate) {}

}  // namespace pead

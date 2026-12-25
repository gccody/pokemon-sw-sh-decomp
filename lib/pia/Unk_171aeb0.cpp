// Scope: common
// The static initialiser of pead's heap manager: the manager, a list, two arrays of
// pointers with room for four, and the lock.
#include "pia/common/Unk_171aeb0.h"
#include "pia/common/Unk_17214f0.h"

class Unk_1652990 {
public:
    Unk_1652990() : field_0(nullptr), field_8(nullptr) {}
    ~Unk_1652990();

    void* field_0;
    void* field_8;
};
// 0x71027fb998
pead::HeapMgr Unk_27fb998;
// 0x71027fb9b8
Unk_1652990 Unk_27fb9b8;
// 0x71027fb9c8
Unk_171aeb0_Array Unk_27fb9c8;
// 0x71027fb9f8
Unk_171aeb0_Array Unk_27fb9f8;
// 0x71027fba28
pead::CriticalSection Unk_27fba28;
// 0x71027fba68
Unk_171aeb0_Atomic<s32> Unk_27fba68(0);

// 0x710171aeb0: _GLOBAL__sub_I_Unk_171aeb0.cpp

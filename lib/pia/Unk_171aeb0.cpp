// Scope: common
// The static initialiser of pead's heap manager: the manager, a list, two arrays of
// pointers with room for four, and the lock.
#include "pia/common/Unk_17214f0.h"

void Unk_171af80(void* self, u32 capacity, u64 buffer);  // sets an array's buffer

namespace pead {

// N4pead7HeapMgrE (its destructor: lib/pia/dtors/pead_HeapMgr.cpp).
class HeapMgr {
public:
    HeapMgr() : field_8(nullptr) {}
    virtual ~HeapMgr();

    void* field_8;
};

}  // namespace pead

class Unk_1652990 {
public:
    Unk_1652990() : field_0(nullptr), field_8(nullptr) {}
    ~Unk_1652990();

    void* field_0;
    void* field_8;
};
struct Unk_171aeb0_Array {
    Unk_171aeb0_Array() : field_0(0), field_4(0), field_8(nullptr) {
        Unk_171af80(this, 4, reinterpret_cast<u64>(field_10));
    }

    u32 field_0;     // the number of elements
    u32 field_4;     // the room
    void** field_8;  // the buffer
    void* field_10[4];
};
PKMN_SIZE_ASSERT(Unk_171aeb0_Array, 0x30);
struct Unk_171aeb0_Count {
    Unk_171aeb0_Count() : field_0(0) {}

    u32 field_0;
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
Unk_171aeb0_Count Unk_27fba68;

// 0x710171aeb0: _GLOBAL__sub_I_Unk_171aeb0.cpp

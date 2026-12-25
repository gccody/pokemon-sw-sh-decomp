// Scope: common
// The callbacks the sound engine makes in each of its 9 places
// (0x71024bbcb0). Placeholder names.
#include "containers.h"

#include <nn/os.h>

extern nn::os::MutexType Unk_24bbc90;

using Unk_3326d0_Function = void (*)();

struct Unk_3326d0_Item {
    Unk_3326d0_Function field_0;
    void* field_8;

    bool operator==(const Unk_3326d0_Item& other) const { return field_0 == other.field_0; }
};

struct Unk_3326d0_Items : Unk_Array<Unk_3326d0_Item, Unk_PoolDefault> {
    Iterator Find(Unk_3326d0_Function function) {
        Iterator it = Begin();
        for (Iterator end = End(); it != end; ++it) {
            if ((*it).field_0 == function)
                break;
        }
        return it;
    }
};

extern Unk_3326d0_Items Unk_24bbcb0[9];

// 0x71003326d0: takes a function out of the places of the mask
u32 Unk_3326d0(Unk_3326d0_Function function, u32 places) {
    nn::os::LockMutex(&Unk_24bbc90);
    u32 result = 1;
    if (places > 0x1ff) {
        result = 0x1f;
    } else {
        for (u32 i = 0; (1u << i) <= places; i++) {
            if ((1u << i) & places) {
                Unk_3326d0_Items::Iterator it = Unk_24bbcb0[i].Find(function);
                if (it != Unk_24bbcb0[i].End())
                    Unk_24bbcb0[i].Erase(it);
                else
                    result = 0x1f;
            }
        }
    }
    nn::os::UnlockMutex(&Unk_24bbc90);
    return result;
}

// 0x7100332be0: the same as a member of Unk_237e840
u32 Unk_332be0(void*, Unk_3326d0_Function function, u32 places) {
    return Unk_3326d0(function, places);
}

// Scope: common
// Takes the next item off an array whose items refer to something counted.
#include <nn/os.h>

#include "containers.h"
void Unk_331150(void*);
void Unk_38ef70(void*, u32, u32, u64);
extern void* Unk_24bbc08;

// What an event was posted with, reference counted.
struct Unk_35c7f0_Sources {
    s32 field_0;
};

struct Unk_35c7f0_Item {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    Unk_35c7f0_Sources* field_10;

    ~Unk_35c7f0_Item() { Release(); }

    void Release() {
        if (field_10 != nullptr)
            Unk_331150(field_10);
    }

    Unk_35c7f0_Item& operator=(const Unk_35c7f0_Item& other) {
        Release();
        field_0 = other.field_0;
        field_4 = other.field_4;
        field_8 = other.field_8;
        field_10 = other.field_10;
        if (field_10 != nullptr)
            ++field_10->field_0;
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_35c7f0_Item, 0x18);

struct Unk_35c7f0_T {
    u8 _0[0x18];
    Unk_Array<Unk_35c7f0_Item> field_18;
    nn::os::MutexType field_28;
    u32 field_48;
    u8 _4c[4];
    u64 field_50;
    u8 _58[0x14];
    u32 field_6c;
    u8 _70[0x20];
    Unk_35c7f0_Item field_90;
};
PKMN_OFFSET_ASSERT(Unk_35c7f0_T, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_35c7f0_T, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_35c7f0_T, field_90, 0x90);

// 0x710035c7f0
u32 Unk_35c7f0(void* a0, void* a1, void* a2) {
    Unk_35c7f0_T* self = static_cast<Unk_35c7f0_T*>(a0);
    if (self->field_50 == 0)
        return 0;
    nn::os::LockMutex(&self->field_28);
    self->field_90.field_0 = 0;
    self->field_90.field_8 = 0;
    u32 id = 0;
    if (self->field_48 != 0) {
        while (!self->field_18.IsEmpty()) {
            Unk_Array<Unk_35c7f0_Item>::Iterator it = self->field_18.Begin();
            *static_cast<u64*>(a2) = (*it).field_8;
            if ((*it).field_0 != 0) {
                self->field_90 = *it;
                *static_cast<u32*>(a1) = (*it).field_4;
                self->field_18.Erase(0u);
                break;
            }
            self->field_18.Erase(0u);
            Unk_38ef70(Unk_24bbc08, self->field_6c, 0, *static_cast<u64*>(a2));
        }
        id = self->field_90.field_0;
        if (id == 0)
            self->field_48 = 2;
    }
    nn::os::UnlockMutex(&self->field_28);
    return id;
}

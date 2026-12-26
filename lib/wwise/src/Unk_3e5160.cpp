// Scope: common
// Wwise: hands an object's data on under a lock, with the current ID, and frees
// its block. Placeholder names.
#include <nn/os.h>
#include "Unk_24bcaf8.h"

struct Unk_24df1b0_T {
    u8 _0[0x18];
    u8 field_18[0xa0];
    nn::os::MutexType field_b8;
    bool field_d8;
    u8 _d9[0x17];
    u64 field_f0;
    bool field_f8;
};
PKMN_OFFSET_ASSERT(Unk_24df1b0_T, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_24df1b0_T, field_f8, 0xf8);
extern Unk_24df1b0_T* Unk_24df1b0;
struct Unk_3e5160_Self {
    u64 field_0;
    u8 field_8[0x28];
    void* field_30;
    bool field_38;
};
PKMN_OFFSET_ASSERT(Unk_3e5160_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3e5160_Self, field_38, 0x38);
void Unk_3ec7b0(void*, u64, void*, u64);

// 0x71003e5160
void Unk_3e5160(void* a0) {
    Unk_3e5160_Self* self = static_cast<Unk_3e5160_Self*>(a0);
    nn::os::LockMutex(&Unk_24df1b0->field_b8);
    void* target = Unk_24df1b0->field_18;
    void* data = self->field_8;
    u64 id = self->field_0;
    Unk_24bcaf8_Data_0* p;
    Unk_3ec7b0(target, id, data,
               Unk_24df1b0->field_f8 && (p = Unk_3e5160_Get()) != nullptr && p->field_b0 != 0
                   ? *p->field_a8
                   : Unk_24df1b0->field_f0);
    Unk_24df1b0->field_d8 = true;
    nn::os::UnlockMutex(&Unk_24df1b0->field_b8);
    if (self->field_30 != nullptr && self->field_38) {
        Unk_Pool2385820::Free(self->field_30);
        self->field_38 = false;
    }
    self->field_30 = nullptr;
}

// Scope: common
#include <types.h>

// Handles are numbers: clang takes two equal pointers for unlikely and would move that way out.
u64 Unk_e76a20();
void* Unk_e768a0(void*);
bool Unk_e76980(void*);
struct Unk_146b2b0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x5e8];
    u64 field_5f8;
};

// 0x710146b2b0
bool Unk_146b2b0(void* a0) {
    Unk_146b2b0_Self* self = static_cast<Unk_146b2b0_Self*>(a0);
    if (self->field_5f8 == Unk_e76a20()) {
        self->field_5f8 = reinterpret_cast<u64>(Unk_e768a0(self->field_8));
        return false;
    }
    return Unk_e76980(reinterpret_cast<void*>(self->field_5f8));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3a7d40_Self {
    u64 field_0;
    u64 field_8;
    void* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a7d40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a7d40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a7d40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a7d40_Self, field_18, 0x18);
struct Unk_3b59a0_Self_40 {
    Unk_3b59a0_Self_40* field_0;
    void* field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_3b59a0_Self_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b59a0_Self_40, field_8, 0x8);
struct Unk_3b59a0_Self {
    u64 _0[0x8];
    Unk_3b59a0_Self_40* field_40;
    Unk_3b59a0_Self_40* field_48;
    Unk_3b59a0_Self_40* field_50;
    Unk_3b59a0_Self_40* field_58;
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_3b59a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3b59a0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3b59a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3b59a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3b59a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3b59a0_Self, field_64, 0x64);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x71003a7d40
void Unk_3a7d40(void* a0, u32 a1, u64 a2, u64 a3) {
    Unk_3a7d40_Self* self = static_cast<Unk_3a7d40_Self*>(a0);
    if ((*reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xc) & 0x7c) == 4) {
        void* p0 = self->field_10;
        if (p0 != nullptr) {
            Unk_3047c0(Unk_237e820, p0);
            self->field_10 = nullptr;
        }
    }
    u32 v0 = static_cast<u32>(a3 >> 0x20);
    self->field_18 = a1;
    self->field_10 = nullptr;
    self->field_8 = a3;
    self->field_0 = a2;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xc) = v0 | 0x80;
}

// 0x71003b59a0
bool Unk_3b59a0(void* a0, u64 a1) {
    Unk_3b59a0_Self* self = static_cast<Unk_3b59a0_Self*>(a0);
    Unk_3b59a0_Self_40* p0 = self->field_40;
    if (p0 == nullptr) {
        return true;
    }
    Unk_3b59a0_Self_40* p1 = p0;
    Unk_3b59a0_Self_40* p2 = nullptr;
    do {
        Unk_3b59a0_Self_40* p3 = p1->field_0;
        Unk_3b59a0_Self_40* p4;
        if (p1->field_8 != reinterpret_cast<void*>(a1)) {
            p4 = p1;
        } else {
            (self->field_40 == p1 ? reinterpret_cast<Unk_3b59a0_Self_40*>(&self->field_40) : p2)->field_0 = p3;
            if (self->field_48 == p1) {
                self->field_48 = p2;
            }
            Unk_3b59a0_Self_40* p5 = self->field_58;
            if (p5 <= p1 && &p5[self->field_60] > p1) {
                p1->field_0 = self->field_50;
                self->field_50 = p1;
            } else {
                Unk_3047c0(Unk_237e820, p1);
            }
            --self->field_64;
            p4 = p2;
        }
        p1 = p3;
        p2 = p4;
    } while (p1 != nullptr);
    return true;
}

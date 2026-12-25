// Scope: common
#include <types.h>
struct Unk_762fd0;
struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7ee800;
struct Unk_7eef40;
struct Unk_7ef330;
struct Unk_804630_Poke;
struct Unk_2432ae0 {
    void Unk_1379aa0(const Unk_762fd0*, u32);
};
struct Unk_7cb080_Self_88 {
    u32 field_0;
    u8 _4[0xa34];
    Unk_2432ae0* field_a38;
    u8 _a40[0x20];
    u32 field_a60;
};
PKMN_OFFSET_ASSERT(Unk_7cb080_Self_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7cb080_Self_88, field_a38, 0xa38);
PKMN_OFFSET_ASSERT(Unk_7cb080_Self_88, field_a60, 0xa60);
struct Unk_7cb080_Self {
    u64 _0[0x11];
    Unk_7cb080_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
    u8 _154[0x20];
    u8 field_174;
};
PKMN_OFFSET_ASSERT(Unk_7cb080_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7cb080_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7cb080_Self, field_174, 0x174);
struct Unk_7cb080_Arg1 {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_7cb080_Arg1, field_33d, 0x33d);
bool Unk_84b8d0(void*, u32);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
bool Unk_7ee800_getField273(const Unk_7ee800*);
u8 Unk_8048c0(u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_7ef330_getField60(const Unk_7ef330*);
bool Unk_7f3350(const Unk_804630_Poke*);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);

// 0x71007cb080
void Unk_7cb080(void* a0, void* a1) {
    Unk_7cb080_Self* self = static_cast<Unk_7cb080_Self*>(a0);
    Unk_7cb080_Arg1* p1_ = static_cast<Unk_7cb080_Arg1*>(a1);
    if (Unk_84b8d0(self, Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p1_)))) {
        return;
    }
    Unk_7cb080_Self_88* p0 = self->field_88;
    u32 v0 = p0->field_a60;
    if (v0 & 0x4000) {
        return;
    }
    if (!(v0 & 0x1000)) {
        if (self->field_150 == 2) {
            if (!Unk_7ee800_getField273(reinterpret_cast<const Unk_7ee800*>(p1_))) {
                u8 side =
                    Unk_8048c0(Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(p1_)));
                if (self->field_174 != side) {
                    return;
                }
            }
        } else {
            if (p0->field_0 > 1) {
                return;
            }
        }
    }
    void* r1 = Unk_7ef330_getField60(reinterpret_cast<const Unk_7ef330*>(p1_));
    Unk_2432ae0* p1 = self->field_88->field_a38;
    if (p1 == nullptr) {
        return;
    }
    u32 v1;
    if (Unk_7f3350(reinterpret_cast<const Unk_804630_Poke*>(p1_))) {
        v1 = 2;
    } else {
        v1 = Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(p1_));
    }
    u32 v2;
    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(self->field_88) + 0xa61) & 0x10 &&
        Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p1_)) == 0x37a) {
        v2 = p1_->field_33d == 1 ? 2 : v1;
    } else {
        v2 = v1;
    }
    p1->Unk_1379aa0(static_cast<const Unk_762fd0*>(r1), v2);
}

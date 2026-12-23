// Scope: common
#include <types.h>
struct Unk_3ed5e0_Self {
    Unk_3ed5e0_Self* field_0;
    u8 _8[0x68];
    void* field_70;
    u32 field_78;
    u32 field_7c;
    u8 _80[0x2780];
    Unk_3ed5e0_Self* field_2800;
    u32 field_2808;
    u8 _280c[0x4];
    Unk_3ed5e0_Self* field_2810;
};
PKMN_OFFSET_ASSERT(Unk_3ed5e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ed5e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3ed5e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3ed5e0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_3ed5e0_Self, field_2800, 0x2800);
PKMN_OFFSET_ASSERT(Unk_3ed5e0_Self, field_2808, 0x2808);
PKMN_OFFSET_ASSERT(Unk_3ed5e0_Self, field_2810, 0x2810);
void Unk_3047c0(s32, void*);
void Unk_3e85b0(void*);
extern u32 Unk_2385820;

// 0x71003ed5e0
void Unk_3ed5e0(void* a0, void* a1) {
    Unk_3ed5e0_Self* self = static_cast<Unk_3ed5e0_Self*>(a0);
    Unk_3ed5e0_Self* p1_ = static_cast<Unk_3ed5e0_Self*>(a1);
    void* p0 = p1_->field_70;
    if (p0 != nullptr) {
        p1_->field_78 = 0;
        u32 v0 = Unk_2385820;
        Unk_3047c0(v0, p0);
        p1_->field_70 = nullptr;
        p1_->field_7c = 0;
    }
    Unk_3e85b0(p1_);
    Unk_3ed5e0_Self* p1 = self->field_0;
    Unk_3ed5e0_Self* p2 = p1;
    Unk_3ed5e0_Self* p3 = nullptr;
    Unk_3ed5e0_Self* p4;
    for (;;) {
        if (p2 == nullptr) {
            p4 = nullptr;
            break;
        }
        if (p2 <= p1_ && reinterpret_cast<u64>(p2) + 0x2800 > reinterpret_cast<u64>(p1_)) {
            p4 = p2;
            break;
        }
        Unk_3ed5e0_Self* p5 = p2->field_2800;
        p3 = p2;
        p2 = p5;
    }
    Unk_3ed5e0_Self* p6 = p4->field_2810;
    if (p6 != nullptr) {
        p1_->field_0 = p6;
        p4->field_2810 = p1_;
    } else {
        p4->field_2810 = p1_;
        p1_->field_0 = nullptr;
    }
    u32 v1 = p4->field_2808;
    u32 v2 = v1 + 1;
    p4->field_2808 = v2;
    if (v2 != 0x40) {
        return;
    }
    Unk_3ed5e0_Self* p7 = self->field_0;
    Unk_3ed5e0_Self* p8 = p4->field_2800;
    (p7 == p4 ? self : reinterpret_cast<Unk_3ed5e0_Self*>(&p3->field_2800))->field_0 = p8;
    u32 v3 = Unk_2385820;
    Unk_3047c0(v3, p4);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5bb1e0_Self {
    u64 _0[0x5];
    s32* field_28;
    u64 field_30;
    const char* field_38;
    u64 field_40;
    u64 field_48;
    u8 _50[0x8];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x60];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_Self, field_f8, 0xf8);
struct Unk_5bb1e0_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5bb1e0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_S0, field_4, 0x4);
struct Unk_5bb1e0_S2 {
    u16 field_0;
    u8 _2[0x4];
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_5bb1e0_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bb1e0_S2, field_6, 0x6);
struct Unk_5bb1e0_S3 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5bb1e0_S3, field_4, 0x4);
struct Unk_5bb1e0_S1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5bb1e0_S1, field_4, 0x4);
struct Unk_2398d08 {
    virtual ~Unk_2398d08();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2398d08() {}
};
struct Unk_23c2620 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c2620() {}
};
void Unk_5bbd40(void*, void*);
extern "C" unsigned long strlen(const char*);

// 0x71005bb1e0
void Unk_5bb1e0(void* a0, void* a1) {
    Unk_5bb1e0_Self* self = static_cast<Unk_5bb1e0_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    Unk_5bb1e0_S0* p0 = reinterpret_cast<Unk_5bb1e0_S0*>(reinterpret_cast<u64>(p1_) - *p1_);
    Unk_5bb1e0_S1* p3;
    if (p0->field_0 >= 5) {
        Unk_5bb1e0_S1* p1 = reinterpret_cast<Unk_5bb1e0_S1*>(static_cast<u64>(p0->field_4));
        if (p1 != nullptr) {
            u32* p2 =
                reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + reinterpret_cast<u64>(p1));
            p3 =
                reinterpret_cast<Unk_5bb1e0_S1*>(reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2));
        } else {
            p3 = p1;
        }
    } else {
        p3 = nullptr;
    }
    Unk_5bbd40(self, p3->field_4);
    new (self) Unk_2398d08;
    self->field_58 = 0;
    self->field_30 = 0xcbf29ce484222645;
    self->field_f0 = 0;
    self->field_f8 = 0;
    self->field_e8 = 0;
    self->field_28 = p1_;
    self->field_e0 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_38 = "";
    self->field_40 = 0;
    new (reinterpret_cast<u8*>(self) + 0x50) Unk_23c2620;
    self->field_48 = 0;
    Unk_5bb1e0_S2* p4 = reinterpret_cast<Unk_5bb1e0_S2*>(reinterpret_cast<u64>(p1_) - *p1_);
    if (p4->field_0 < 7) {
        return;
    }
    u16 v0 = p4->field_6;
    if (static_cast<u64>(v0) == 0) {
        return;
    }
    u32* p5 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v0));
    u32 v1 = *p5;
    Unk_5bb1e0_S3* p6 =
        reinterpret_cast<Unk_5bb1e0_S3*>(reinterpret_cast<u8*>(p5) + static_cast<u64>(v1));
    if (p6 == nullptr) {
        return;
    }
    u64 r0 = strlen(reinterpret_cast<const char*>(reinterpret_cast<u8*>(p6) + 0x4));
    u8 v2 = p6->field_4;
    u64 v7;
    if (v2 != 0) {
        u8* p7 = reinterpret_cast<u8*>(
            reinterpret_cast<u64>(reinterpret_cast<u8*>(p1_) +
                                  (static_cast<u64>(v1) + static_cast<u64>(v0))) +
            5);
        u64 v3 = 0xcbf29ce484222645;
        u32 v4 = v2;
        do {
            u64 v5 = (v3 ^ static_cast<u8>(static_cast<u64>(v4))) * 0x100000001b3;
            u8 v6 = *p7;
            p7 = p7 + 1;
            v3 = v5;
            v4 = v6;
        } while (v4 != 0);
        v7 = v3;
    } else {
        v7 = 0xcbf29ce484222645;
    }
    self->field_30 = v7;
    self->field_38 = reinterpret_cast<const char*>(reinterpret_cast<u8*>(p6) + 0x4);
    self->field_40 = r0;
    self->field_48 = 0;
}

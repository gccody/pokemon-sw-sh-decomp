// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_237dba8;
struct Unk_31b1a0_Item;
struct Unk_31a7e0_Self_88;
struct Unk_31a7e0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    Unk_31a7e0_Self_68* field_8;
    s32 field_10;
    u8 _14[0x4];
    Unk_31a7e0_Self_88* field_18;
};
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self_68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self_68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self_68, field_18, 0x18);
struct Unk_31a7e0_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x48];
    u8 field_60[0x8];
    Unk_31a7e0_Self_68* field_68;
    Unk_31a7e0_Self_68* field_70;
    u8 _78[0x8];
    u64 field_80;
    Unk_31a7e0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self, field_88, 0x88);
struct Unk_3045e0_Result {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    Unk_31a7e0_Self_88* field_18;
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_24, 0x24);
struct Unk_31a7e0_Self_88 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x10];
    u32 field_28;
    u32 field_2c;
    Unk_31a7e0_Self_88* field_30;
};
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self_88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self_88, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_31a7e0_Self_88, field_30, 0x30);
struct Unk_237db80 {
    virtual ~Unk_237db80();
    virtual void vf2();
    Unk_237db80() {}
};
void Unk_3047c0(s32, void*);
void Unk_319300(void*, u64);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_31b1f0(Unk_237dba8*, Unk_31b1a0_Item*);
extern u32 Unk_237e820;

// 0x710031a7e0
void Unk_31a7e0(void* a0, u32 a1, u64 a2) {
    Unk_31a7e0_Self* self = static_cast<Unk_31a7e0_Self*>(a0);
    Unk_31a7e0_Self_88* p0 = self->field_88;
    Unk_31a7e0_Self_88* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            return;
        }
        if (p1->field_10 == a2) {
            break;
        }
        Unk_31a7e0_Self_88* p2 = p1->field_30;
        p1 = p2;
    }
    Unk_31a7e0_Self_68* p3 = self->field_70;
    Unk_31a7e0_Self_68* p4 = p3;
    Unk_31a7e0_Self_68* p5 = nullptr;
    while (p4 != nullptr) {
        Unk_31a7e0_Self_68* p7;
        Unk_31a7e0_Self_68* p8;
        if (p4->vf2() != 2 || p4->field_10 < static_cast<s32>(a1) || p4->field_18 != p1) {
            Unk_31a7e0_Self_68* p6 = p4->field_8;
            p7 = p6;
            p8 = p4;
        } else {
            Unk_31a7e0_Self_68* p9 = self->field_70;
            Unk_31a7e0_Self_68* p10 = p4->field_8;
            *(p9 == p4 ? &self->field_70 : &p5->field_8) = p10;
            if (self->field_68 == p4) {
                self->field_68 = p5;
            }
            u32 v0 = Unk_237e820;
            p4->vf0();
            Unk_3047c0(v0, p4);
            p7 = p10;
            p8 = p5;
        }
        p4 = p7;
        p5 = p8;
    }
    Unk_319300(self->field_10, self->field_80);
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_237e820, 0x28);
    if (r0 == nullptr) {
        return;
    }
    u32 v1 = p1->field_28;
    u32 v2 = p1->field_2c;
    new (r0) Unk_237db80;
    r0->field_10 = a1;
    r0->field_18 = p1;
    r0->field_20 = v2;
    r0->field_24 = v1;
    Unk_31b1f0(reinterpret_cast<Unk_237dba8*>(self->field_60), reinterpret_cast<Unk_31b1a0_Item*>(r0));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_934da0_Self_628 {
    u8 _0[0x60];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_934da0_Self_628, field_60, 0x60);
struct Unk_934da0_Self {
    u8 _0[0x628];
    Unk_934da0_Self_628* field_628;
};
PKMN_OFFSET_ASSERT(Unk_934da0_Self, field_628, 0x628);
struct Unk_934dd0_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_934dd0_Self, field_100, 0x100);
struct Unk_935420_Self_630 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_935420_Self {
    u8 _0[0x628];
    void* field_628;
    Unk_935420_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_935420_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_935420_Self, field_630, 0x630);
struct Unk_9355a0_Self_698;
struct Unk_9355a0_Self {
    u8 _0[0x610];
    void* field_610;
    u32 field_618;
    u8 _61c[0x7c];
    Unk_9355a0_Self_698* field_698;
    u8 _6a0[0x40];
    u8 field_6e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9355a0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_9355a0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_9355a0_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_9355a0_Self, field_6e0, 0x6e0);
struct Unk_8ed370_Result {
    u8 _0[0x40];
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ed370_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8ed370_Result, field_48, 0x48);
struct Unk_9355a0_Self_698 {
    u8 _0[0xa0];
    u8 field_a0[0xa0];
    u8 field_140[0xa0];
    u8 field_1e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9355a0_Self_698, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9355a0_Self_698, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_9355a0_Self_698, field_1e0, 0x1e0);
void Unk_142aa00(void*);
void Unk_91b3e0(void*, u32);
void Unk_901450(u32);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_1f1b548 __attribute__((visibility("hidden")));
void Unk_91b530(void*);
void Unk_142a480(void*, u32);
Unk_8ed370_Result* Unk_8ed370(void*, u32);
void Unk_937cc0(void*);
struct Unk_9379e0_Self;
struct Unk_9379e0_Line;
void Unk_9379e0(Unk_9379e0_Self*, Unk_9379e0_Line*);
struct Unk_14f5490_Self;
void Unk_14f56e0(Unk_14f5490_Self*, u32, u32);

// 0x7100934da0
bool Unk_934da0(void* a0) {
    Unk_934da0_Self* self = static_cast<Unk_934da0_Self*>(a0);
    Unk_934da0_Self_628* p0 = self->field_628;
    if (p0->field_60 == 0) {
        return true;
    }
    Unk_142aa00(p0);
    return true;
}

// 0x7100934dd0
void Unk_934dd0(void* a0, u32 a1) {
    Unk_934dd0_Self* self = static_cast<Unk_934dd0_Self*>(a0);
    Unk_91b3e0(self, a1);
    if (a1 != 3) {
        if (a1 != 2) {
            return;
        }
        Unk_901450(2);
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &Unk_1f1b548);
        return;
    }
    Unk_901450(3);
}

// 0x7100935420
bool Unk_935420(void* a0) {
    Unk_935420_Self* self = static_cast<Unk_935420_Self*>(a0);
    Unk_91b530(self);
    Unk_142a480(self->field_628, 1);
    Unk_935420_Self_630* p0 = self->field_630;
    p0->vf5();
    return false;
}

// 0x71009355a0
void Unk_9355a0(u64 a0, u32 a1) {
    Unk_8ed370_Result* r0 = Unk_8ed370(reinterpret_cast<Unk_9355a0_Self*>(a0)->field_610,
                                       reinterpret_cast<Unk_9355a0_Self*>(a0)->field_618);
    Unk_937cc0(reinterpret_cast<Unk_9355a0_Self*>(a0)->field_698);
    Unk_937cc0(reinterpret_cast<Unk_9355a0_Self*>(a0)->field_698->field_a0);
    Unk_937cc0(reinterpret_cast<Unk_9355a0_Self*>(a0)->field_698->field_140);
    Unk_937cc0(reinterpret_cast<Unk_9355a0_Self*>(a0)->field_698->field_1e0);
    if (r0 == nullptr) {
        return;
    }
    u64 v0 = r0->field_48;
    if (v0 > static_cast<u64>(a1)) {
        Unk_9379e0(
            reinterpret_cast<Unk_9379e0_Self*>(reinterpret_cast<Unk_9355a0_Self*>(a0)->field_698),
            reinterpret_cast<Unk_9379e0_Line*>(
                reinterpret_cast<void*>(r0->field_40 + static_cast<u64>(a1) * 0x28)));
        u32 v1 = a1 + 1;
        if (v0 > static_cast<u64>(v1)) {
            Unk_9379e0(reinterpret_cast<Unk_9379e0_Self*>(
                           reinterpret_cast<Unk_9355a0_Self*>(a0)->field_698->field_a0),
                       reinterpret_cast<Unk_9379e0_Line*>(
                           reinterpret_cast<void*>(r0->field_40 + static_cast<u64>(v1) * 0x28)));
            u32 v2 = a1 + 2;
            if (v0 > static_cast<u64>(v2)) {
                Unk_9379e0(reinterpret_cast<Unk_9379e0_Self*>(
                               reinterpret_cast<Unk_9355a0_Self*>(a0)->field_698->field_140),
                           reinterpret_cast<Unk_9379e0_Line*>(reinterpret_cast<void*>(
                               r0->field_40 + static_cast<u64>(v2) * 0x28)));
                u32 v3 = a1 + 3;
                if (v0 > static_cast<u64>(v3)) {
                    Unk_9379e0(reinterpret_cast<Unk_9379e0_Self*>(
                                   reinterpret_cast<Unk_9355a0_Self*>(a0)->field_698->field_1e0),
                               reinterpret_cast<Unk_9379e0_Line*>(reinterpret_cast<void*>(
                                   r0->field_40 + static_cast<u64>(v3) * 0x28)));
                }
            }
        }
    }
    u32 v4 = static_cast<u32>(v0) - 4;
    Unk_14f56e0(
        reinterpret_cast<Unk_14f5490_Self*>(reinterpret_cast<Unk_9355a0_Self*>(a0)->field_6e0),
        v4 & ~(static_cast<s32>(v4) >> 0x1f), a1);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_24935b8 {
    Unk_24935b8(void*);
};
struct Unk_179fb40_Self_30 {
    void* field_0;
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_179fb40_Self_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179fb40_Self_30, field_8, 0x8);
struct Unk_179fb40_Self_38;
struct Unk_179fb40_S0 {
    Unk_24935b8* field_0;
    u8 _8[0x18];
    Unk_179fb40_Self_38* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179fb40_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179fb40_S0, field_20, 0x20);
struct Unk_179fb40_Self_38 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179fb40_Self_38, field_8, 0x8);
struct Unk_179fb40_Self {
    u64 _0[0x6];
    Unk_179fb40_Self_30* field_30;
    struct {
        Unk_179fb40_Self_38* field_38;
        u8 _40[0x8];
        u32 field_48;
        u8 _4c[0xc];
    };
};
PKMN_OFFSET_ASSERT(Unk_179fb40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_179fb40_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_179fb40_Self, field_48, 0x48);
extern u64 Unk_27fd788;
extern u64 Unk_27fd798;

// 0x710179fb40
Unk_24935b8* Unk_179fb40(void* a0, void* a1) {
    Unk_179fb40_Self* self = static_cast<Unk_179fb40_Self*>(a0);
    u64 v0 = Unk_27fd788;
    u64 v1 = Unk_27fd798;
    Unk_24935b8* r0 = reinterpret_cast<Unk_24935b8* (*)(u32, u32, u64)>(v0)(0x60, 0x10, v1);
    if (r0 != nullptr) {
        new (r0) Unk_24935b8(a1);
    }
    Unk_179fb40_Self_30* p0 = self->field_30;
    Unk_179fb40_S0* p1 = &static_cast<Unk_179fb40_S0*>(p0->field_0)[p0->field_8];
    p0->field_8 = p0->field_8 + 1;
    s32 v2 = p0->field_8;
    void* p2 = p0->field_0;
    memset(reinterpret_cast<u8*>(p1) + 0x8, 0, 0x18);
    p1->field_0 = r0;
    Unk_179fb40_Self_38* p3 = p1->field_20;
    Unk_179fb40_Self_38* p4 = self->field_38;
    p1->field_20 = p4;
    p3->field_8 = &self->field_38;
    Unk_179fb40_Self_38* p5 = self->field_38;
    p5->field_8 = reinterpret_cast<u8*>(p1) + 0x20;
    u32 v3 = self->field_48;
    self->field_38 = p3;
    self->field_48 = v3 + 1;
    return r0;
}

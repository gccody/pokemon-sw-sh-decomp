// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_331150_Self {
    u32 field_0;
    u32 field_4;
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_331150_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_331150_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_331150_Self, field_10, 0x10);
struct Unk_331150_Self_10 {
    void* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_331150_Self_10, field_0, 0x0);
struct Unk_332ec0_Local18 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_332ec0_Local18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_332ec0_Local18, field_4, 0x4);
struct Unk_332ec0_Arg2 {
    u64 _0[0x2];
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_332ec0_Arg2, field_10, 0x10);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
void Unk_3cad90(void*, void*, void*, void*, void*, u32, f32);

// 0x7100331150
void Unk_331150(void* a0) {
    Unk_331150_Self* self = static_cast<Unk_331150_Self*>(a0);
    u32 v0 = self->field_0 - 1;
    self->field_0 = v0;
    if (v0 != 0) {
        return;
    }
    u32 v1 = self->field_4;
    if (v1 != 0) {
        Unk_331150_Self_10* p0 = reinterpret_cast<Unk_331150_Self_10*>(self->field_10);
        u64 v2 = 0;
        u32 v3 = v1;
        do {
            void* p1 = p0->field_0;
            u32 v5;
            if (p1 != nullptr) {
                Unk_3047c0(Unk_237e820, p1);
                u32 v4 = self->field_4;
                v5 = v4;
            } else {
                v5 = v3;
            }
            p0 = p0 + 1;
            v2 = v2 + 1;
            v3 = v5;
        } while (v2 < static_cast<u64>(v3));
    }
    Unk_3047c0(Unk_237e820, self);
}

// 0x7100332ec0
void Unk_332ec0(void*, void* a1, void* a2, void* a3, void* a4, f32 a5, f32 a6) {
    Unk_332ec0_Arg2* p2_ = static_cast<Unk_332ec0_Arg2*>(a2);
    Unk_332ec0_Local18 l0;
    l0.field_0 = a5;
    l0.field_4 = a6;
    u16 v0 = p2_->field_10;
    Unk_3cad90(a1, p2_, &l0, a3, a4, v0, 1.0f / static_cast<f32>(v0));
}

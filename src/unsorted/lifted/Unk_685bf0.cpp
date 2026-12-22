// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1794730;
struct Unk_686fa0;
struct Unk_687290;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_685bf0_Self {
    u64 _0[0x51];
    void* field_288;
    u8 _290[0x18];
    u32 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_685bf0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_685bf0_Self, field_2a8, 0x2a8);
bool Unk_686fa0_getField0(const Unk_686fa0*);
u16 Unk_1794730_get(const Unk_1794730*);
void* Unk_687290_getField8(const Unk_687290*);

// 0x7100685bf0
f32 Unk_685bf0(void* a0, u32 a1) {
    Unk_685bf0_Self* self = static_cast<Unk_685bf0_Self*>(a0);
    if (self->field_2a8 > a1) {
        if (Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(
                static_cast<Unk_Stride<0x40>*>(self->field_288) + a1))) {
            f32 v0 = static_cast<f32>(Unk_1794730_get(static_cast<const Unk_1794730*>(
                Unk_687290_getField8(reinterpret_cast<const Unk_687290*>(
                    static_cast<Unk_Stride<0x40>*>(self->field_288) + a1)))));
            return v0;
        }
        return 0.0f;
    }
    return 0.0f;
}

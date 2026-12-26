// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aae90_Vec2;
struct Unk_14aaec0_Parts;
struct Unk_14aadb0_Vector2 {
    f32 field_0;
    f32 field_4;
};
struct Unk_ab1ed0_Local38 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ab1ed0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ab1ed0_Local38, field_4, 0x4);
struct Unk_ab1ed0_Arg1 {
    f32 field_0;
    f32 field_4;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    bool field_b;
};
PKMN_OFFSET_ASSERT(Unk_ab1ed0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ab1ed0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_ab1ed0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ab1ed0_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_ab1ed0_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_ab1ed0_Arg1, field_b, 0xb);
struct Unk_ab1ed0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x8];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ab1ed0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ab1ed0_Self, field_68, 0x68);
Unk_14aadb0_Vector2 Unk_14aadb0(const Unk_14aaec0_Parts*, const u64&);
void Unk_14aacc0(Unk_14aaec0_Parts*, const u64&, const Unk_14aae90_Vec2&);
void Unk_14ab040(u64, const u64&, bool);

// 0x7100ab1ed0
void Unk_ab1ed0(void* a0, void* a1) {
    Unk_ab1ed0_Self* self = static_cast<Unk_ab1ed0_Self*>(a0);
    Unk_ab1ed0_Arg1* p1_ = static_cast<Unk_ab1ed0_Arg1*>(a1);
    if (!p1_->field_b) {
        return;
    }
    Unk_ab1ed0_Local38 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    if (p1_->field_a != 0) {
        Unk_14aadb0_Vector2 r0 = Unk_14aadb0(
            static_cast<const Unk_14aaec0_Parts*>(self->field_58),
            *reinterpret_cast<u64*>(
                static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(p1_->field_9) * 0x78)) +
                reinterpret_cast<u64>(self->field_68)));
        *reinterpret_cast<Unk_14aadb0_Vector2*>(&l0) = r0;
        l0.field_0 += p1_->field_0;
        l0.field_4 += p1_->field_4;
        Unk_14aacc0(static_cast<Unk_14aaec0_Parts*>(self->field_58),
                    *reinterpret_cast<u64*>(static_cast<u8*>(reinterpret_cast<void*>(
                                                static_cast<u64>(p1_->field_9) * 0x78)) +
                                            reinterpret_cast<u64>(self->field_68)),
                    *reinterpret_cast<Unk_14aae90_Vec2*>(&l0));
        --p1_->field_a;
    } else {
        p1_->field_b = false;
        if (p1_->field_8 == 1) {
            Unk_14ab040(reinterpret_cast<u64>(self->field_58),
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) +
                                                static_cast<u64>(p1_->field_9) * 0x78 + 0x68),
                        false);
        }
    }
}

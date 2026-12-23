// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_2420468 {
    u32 _0[0x1f];
    f32 field_7c;
    u8 _80[0x30];
    f32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2420468, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_2420468, field_b0, 0xb0);
struct Unk_11dde50_Self {
    u64 _0[0x8c];
    void* field_460;
};
PKMN_OFFSET_ASSERT(Unk_11dde50_Self, field_460, 0x460);
struct Unk_11dde50_S0 {
    u64 _0[0x1];
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// 0x71011dde50
f32 Unk_11dde50(void* a0) {
    Unk_11dde50_Self* self = static_cast<Unk_11dde50_Self*>(a0);
    Unk_11dde50_S0 l0;
    void* p0;
    Unk_2420468* r0;
    f32 v0;
    f32 v1;
label0:;
    p0 = self->field_460;
    if (p0 != nullptr) {
    label1:;
        r0 = Unk_59bee0<Unk_2420468>(static_cast<Unk_27771c8*>(p0),
                                     *reinterpret_cast<Unk_59bee0_Tag<Unk_2420468>*>(&l0));
        v0 = r0->field_7c;
        if (v0 > 0.0f) {
        label2:;
            v1 = r0->field_b0 / v0;
        label3:;
            return v1;
        }
    label4:;
        return 0.0f;
    }
label5:;
    return 0.0f;
}

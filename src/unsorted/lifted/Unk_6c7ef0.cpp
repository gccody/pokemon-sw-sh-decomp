// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
struct Unk_6c7ef0_Local38 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_6c7ef0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c7ef0_Local38, field_4, 0x4);
struct Unk_23a33b8;
struct Unk_6c7ef0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*);
    u8 _8[0x1ec];
    u32 field_1f4;
    u8 _1f8[0x200];
    u8 field_3f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6c7ef0_Self_8, field_1f4, 0x1f4);
PKMN_OFFSET_ASSERT(Unk_6c7ef0_Self_8, field_3f8, 0x3f8);
struct Unk_6c7ef0_Self {
    u64 _0[0x1];
    Unk_6c7ef0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c7ef0_Self, field_8, 0x8);
Unk_6c7ef0_Local38 Unk_6b13f0(u64);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
bool Unk_6b6a90(void*, u8);

// 0x71006c7ef0
bool Unk_6c7ef0(void* a0) {
    Unk_6c7ef0_Self* self = static_cast<Unk_6c7ef0_Self*>(a0);
    Unk_6c7ef0_Local38 l0 = Unk_6b13f0(reinterpret_cast<u64>(self->field_8));
    bool v0;
    if (l0.field_0 != 0) {
        if (l0.field_4 != 0) {
            self->field_8->vf27(&l0.field_4);
            if (l0.field_0 != 0) {
                l0.field_0 = 0;
                v0 = true;
            } else {
                v0 = true;
            }
            return v0;
        }
        l0.field_0 = 0;
    }
    Unk_23a33b8* r0 = Unk_60cb50<Unk_23a33b8>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self->field_8->field_3f8));
    if (r0 != nullptr) {
        v0 = Unk_6b6a90(r0, static_cast<u8>(self->field_8->field_1f4));
    } else {
        v0 = false;
    }
    return v0;
}

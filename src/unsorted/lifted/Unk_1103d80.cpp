// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_1103d80_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1103d80_Self {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1103d80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1103d80_Self, field_30, 0x30);
struct Unk_1103d80_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1103d80_Arg1_0, field_48, 0x48);

// 0x7101103d80
void Unk_1103d80(void* a0, void* a1) {
    Unk_1103d80_Self* self = static_cast<Unk_1103d80_Self*>(a0);
    Unk_1103d80_Arg1_0** p1_ = static_cast<Unk_1103d80_Arg1_0**>(a1);
    Unk_1103d80_Arg1_0* l0;
    u64 v0;
    Unk_1103d80_Arg1_0* p0;
label0:;
    v0 = self->field_10;
    if (v0 != 0) {
    label1:;
        p0 = *p1_;
        if (p0 != nullptr) {
        label2:;
            reinterpret_cast<Unk_1103d80_Arg1_0_48*>(&p0->field_48)->vf2();
            Unk_Retain(l0, p0);
            reinterpret_cast<void (*)(void*, void*)>(self->field_10)(self->field_30, &l0);
        } else {
        label3:;
            l0 = nullptr;
            reinterpret_cast<void (*)(void*, void*)>(v0)(self->field_30, &l0);
        }
    label4:;
        Unk_Release(l0);
        if (p0 != nullptr) {
        label5:;
            reinterpret_cast<Unk_1103d80_Arg1_0_48*>(&p0->field_48)->vf3();
        label6:;
            return;
        }
    label7:;
        return;
    }
label8:;
}

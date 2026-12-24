// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_68d910;
struct Unk_68d910_arg1;
struct Unk_11cb730_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11cb730_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11cb730_Result, field_48, 0x48);
Unk_11cb730_Result* Unk_11cb730(void*, void*);
void Unk_68d630(void*, void*);
void Unk_68d910_set(Unk_68d910*, const Unk_68d910_arg1*);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x71011e7380
void Unk_11e7380(void* a0, u32 a1, void* a2, void* a3) {
    Unk_11cb730_Result* r0 = Unk_11cb730(a0, a3);
    Unk_11cb730_Result** p0 =
        &reinterpret_cast<Unk_Items<Unk_11cb730_Result*, 0x80>*>(a0)->Unk_At(static_cast<s32>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_11cb730_Result_48*>(&r0->field_48)->vf2();
    }
    Unk_11cb730_Result* p1 = *p0;
    *p0 = r0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11cb730_Result_48*>(&p1->field_48)->vf3();
    }
    Unk_68d630(*p0, a2);
    Unk_11cb730_Result* p2 = *p0;
    float32x4_t l0;
    l0 = float32x4_t{0.0f, 65.0f, 0.0f, 0.0f};
    Unk_68d910_set(reinterpret_cast<Unk_68d910*>(p2),
                   reinterpret_cast<const Unk_68d910_arg1*>(&l0));
}

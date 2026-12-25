// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_27771c8;
struct Unk_deb970_Owner;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_23a0708;
struct Unk_d0b0f0_S0 {
    u64 _0[0x1];
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
float32x4_t Unk_6707f0(void*);

// 0x7100d0b0f0
float32x4_t Unk_d0b0f0(const Unk_deb970_Owner* a0) {
    Unk_d0b0f0_S0 l0;
    Unk_23a0708* r0 =
        Unk_59bee0<Unk_23a0708>(reinterpret_cast<Unk_27771c8*>(const_cast<Unk_deb970_Owner*>(a0)),
                                *reinterpret_cast<Unk_59bee0_Tag<Unk_23a0708>*>(&l0));
    if (r0 == nullptr) {
        return vdupq_n_f32(0.0f);
    }
    return Unk_6707f0(r0);
}

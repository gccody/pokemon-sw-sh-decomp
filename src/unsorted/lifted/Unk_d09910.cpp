// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_27771c8;

struct Unk_deb970_Owner;

template <typename>
struct Unk_59bee0_Tag;

struct Unk_23a0708;

struct Unk_d09910_S0 {
    u64 _0[0x1];
};

template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

u64 Unk_672070(void*, float32x4_t);

// 0x7100d09910
u64 Unk_d09910(const Unk_deb970_Owner* a0, const float32x4_t& a1) {
    Unk_d09910_S0 l0;
    Unk_23a0708* r0 =
        Unk_59bee0<Unk_23a0708>(reinterpret_cast<Unk_27771c8*>(const_cast<Unk_deb970_Owner*>(a0)),
                                *reinterpret_cast<Unk_59bee0_Tag<Unk_23a0708>*>(&l0));
    if (r0 == nullptr) {
        return 0;
    }
    return Unk_672070(r0, *const_cast<float32x4_t*>(&a1));
}

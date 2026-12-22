// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_23dc4a0;
struct Unk_c79ea0_S0 {
    u64 _0[0x1];
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_c52c40(u64, u64);

// 0x7100c79ea0
void Unk_c79ea0(void* a0, u32 a1) {
    Unk_c79ea0_S0 l0;
    Unk_23dc4a0* r0 = Unk_59bee0<Unk_23dc4a0>(static_cast<Unk_27771c8*>(a0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23dc4a0>*>(&l0));
    if (r0 == nullptr) {
        return;
    }
    Unk_c52c40(reinterpret_cast<u64>(r0), static_cast<u64>(a1));
}

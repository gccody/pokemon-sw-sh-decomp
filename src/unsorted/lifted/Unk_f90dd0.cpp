// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_f90dd0_Self_1e0;
struct Unk_f90dd0_Self_1e0 {
    u64 _0[0xc8];
    u32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_f90dd0_Self_1e0, field_640, 0x640);

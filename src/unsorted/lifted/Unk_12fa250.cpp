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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
bool Unk_763690(void*, u32);
u64 Unk_763630(void*, u32);

// 0x71012fa250
u32 Unk_12fa250(void* a0, u32 a1) {
    u32 v0 = a1;
    if (Unk_763690(a0, a1)) {
        return 6;
    }
    u64 r0 = Unk_763630(a0, v0);
    s64 v1;
    if (static_cast<u32>(r0) == 0) {
        v1 = r0;
    } else {
        if (!(static_cast<u32>(r0) <= 0xf)) {
            if (!(static_cast<u32>(r0) < 0x1a)) {
                if (!(static_cast<u32>(r0) < 0x1e)) {
                    u32 v2 = static_cast<u32>(r0) != 0x1e;
                    return static_cast<u32>(r0) != 0x1e ? 5 : 4;
                }
                return 3;
            }
            return 2;
        }
        v1 = 1;
    }
    return v1;
}

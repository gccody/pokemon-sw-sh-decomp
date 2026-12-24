// Scope: common
#include <string.h>
#include <types.h>
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_11ecdf0_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x70];
};
PKMN_OFFSET_ASSERT(Unk_11ecdf0_S0, field_8, 0x8);
struct Unk_11ecdf0_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ecdf0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11ecdf0_Arg2, field_20, 0x20);
template <class T, u64 N>
inline T& AtN(T (&a)[N], s32 i) {
    return a[i];
}
template <class T>
inline T& AtP(T* a, s32 i) {
    return a[i];
}
template <class T>
struct A {
    T e[4];
    T& operator[](s32 i) { return e[i]; }
};
struct Unk_11ecdf0_S {
    u64 _0[16];
    Unk_11ecdf0_S0 f[4];
    Unk_11ecdf0_S0& Get(s32 i) { return f[i]; }
};
struct S2 {
    u64 _0[16];
    A<Unk_11ecdf0_S0> f;
    Unk_11ecdf0_S0& Get(s32 i) { return f[i]; }
};
inline Unk_11ecdf0_S0& At(Unk_11ecdf0_S* s, s32 i) {
    return s->f[i];
}

// 0x71011ecdf0
void Unk_11ecdf0(u64 a0, u32 a1, void* a2) {
    Unk_11ecdf0_Arg2* p2_ = static_cast<Unk_11ecdf0_Arg2*>(a2);
    Unk_11ecdf0_S0* p0 = &At(reinterpret_cast<Unk_11ecdf0_S*>(a0), a1);
    reinterpret_cast<Unk_Callable*>(p0)->~Unk_Callable();
    u64 v2 = p2_->field_10;
    if (v2 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v2)(p2_->field_20, reinterpret_cast<u8*>(p0) + 0x20);
    *reinterpret_cast<Unk_Block<0x20>*>(p0) = *reinterpret_cast<Unk_Block<0x20>*>(p2_);
}

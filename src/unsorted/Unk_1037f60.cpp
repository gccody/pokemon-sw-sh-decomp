// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"
struct Unk_23b8fb8 {
    virtual void vf0();
};
struct Unk_23b8fd0 {
    virtual void vf0();
};
struct Unk_1037f60_Base {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
};
struct Unk_1037f60_Self : Unk_23b8fb8, Unk_23b8fd0, Unk_1037f60_Base {};
template <typename T>
struct Unk_fefcb0_Weak {
    Unk_fefcb0_Weak() : field_8(nullptr) {}
    Unk_fefcb0_Weak(const Unk_239a418_Ref<Unk_239a418>& ref, T* ptr) : field_0(ref), field_8(ptr) {}
    Unk_239a418_Ref<Unk_239a418> field_0;
    T* field_8;
};
void Unk_104dfb0(u64, const Unk_fefcb0_Weak<Unk_23b8fd0>&);
void Unk_104dfd0(u64);
void Unk_6aea40(u64, const Unk_fefcb0_Weak<Unk_23b8fb8>&);
void Unk_6aeb70(u64, const Unk_fefcb0_Weak<Unk_23b8fb8>&);
extern u64 Unk_24ba598;
extern u64 Unk_24ba170;
template <typename T, typename U>
inline Unk_fefcb0_Weak<T> Unk_WeakOf(U* ptr) {
    if (ptr != nullptr)
        return Unk_fefcb0_Weak<T>(ptr->vf2(), ptr);
    return Unk_fefcb0_Weak<T>();
}
// 0x7101037f60
void Unk_1037f60(void* a0) {
    Unk_1037f60_Self* self = static_cast<Unk_1037f60_Self*>(a0);
    if (Unk_24ba598 != 0)
        Unk_104dfb0(Unk_24ba598, Unk_WeakOf<Unk_23b8fd0>(self));
    if (Unk_24ba170 != 0)
        Unk_6aea40(Unk_24ba170, Unk_WeakOf<Unk_23b8fb8>(self));
}

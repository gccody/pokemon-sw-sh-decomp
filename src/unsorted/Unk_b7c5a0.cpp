// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

extern "C" void abort();
struct Unk_b7c4f0_Entry {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    void Set(const Unk_239a418_Ref<Unk_239a418>& r) { field_8 = r; }
    void Set2(Unk_239a418* r) { field_8 = Unk_239a418_Ref<Unk_239a418>(r); }
    Unk_239a418_Ref<Unk_239a418>& Get() { return field_8; }
};
struct Unk_b7c4f0_List {
    Unk_b7c4f0_Entry& operator[](u64 index) {
        if (index < field_48) {
            return field_40[index];
        }
        abort();
    }

    u8 _0[0x40];
    Unk_b7c4f0_Entry* field_40;
    u64 field_48;
};
struct Unk_b7c4f0_Self {
    u8 _0[8];
    s32 field_8;
    u8 _c[0x24];
    Unk_b7c4f0_List* field_30;
    u8 _38[0x18];
    s32 field_50;
    Unk_b7c4f0_Entry& At(s32 i) { return (*field_30)[i % field_8]; }
};
template <class T>
inline void Assign(Unk_239a418_Ref<T>& s, const Unk_239a418_Ref<T>& r) {
    s = r;
}
template <class T>
inline void Replace(Unk_239a418_Ref<T>* s, T* p) {
    if (p)
        static_cast<Unk_239a458*>(p)->vf4();
    T* old = s->m_ptr;
    s->m_ptr = p;
    if (old)
        static_cast<Unk_239a458*>(old)->vf5();
}
template <class T>
inline void Swap(Unk_239a418_Ref<T>& s, Unk_239a418_Ref<T>& t) {
    T* p = s.m_ptr;
    s.m_ptr = t.m_ptr;
    t.m_ptr = p;
}

// 0x7100b7c5a0
void Unk_b7c5a0(void* a0, const Unk_239a418_Ref<Unk_239a418>& a1) {
    Unk_b7c4f0_Self* self = static_cast<Unk_b7c4f0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418>& s =
        (*self->field_30)[(self->field_50 + 1) % self->field_8].field_8;
    Unk_239a418_Ref<Unk_239a418> t(a1);
    Swap(s, t);
}

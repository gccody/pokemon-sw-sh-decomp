// Scope: common
#include "pkmn/version.h"
#include "types.h"

struct Unk_762930;
struct Unk_762940;
struct Unk_767720;
struct Unk_7847d0;
struct Unk_7c56e0;
struct Unk_7ed7d0;
struct Unk_7ed7d0_arg1;
struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7ee6b0;
u32 Unk_767720_call(const Unk_767720*);
u16 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762940*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
void Unk_7ed7d0_set(Unk_7ed7d0*, const Unk_7ed7d0_arg1*);
void Unk_7edcf0(void*, void*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
u8 Unk_804820(u32, u8);
void Unk_7ecfd0(Unk_7ecc90_Con*, u8);
void Unk_7fc230(Unk_7fc430_Party*);
void Unk_7fc210(Unk_7fc430_Party*, Unk_7ee6b0*);
struct Unk_7ecca0_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7ecca0_Base {
    virtual void vf0();
    u8 _8[0x40];
};
struct Unk_7ecca0_Counted : Unk_7ecca0_Base, Unk_7ecca0_Count {};
struct Unk_7ecca0_Party : Unk_7ecca0_Counted {
    virtual void vf1_();
    virtual void vf2_();
    virtual void vf3_();
    virtual void vf4_();
    virtual void vf5_();
    virtual void vf6_();
    virtual void vf7_();
    virtual void vf8_();
    virtual void vf9_();
    virtual Unk_7ecca0_Counted* vf10(u32);
};
template <typename T>
struct Unk_7ecca0_Ref {
    explicit Unk_7ecca0_Ref(T* p) : m_ptr(p) {
        if (m_ptr != nullptr) {
            Count(m_ptr)->vf2();
        }
    }
    Unk_7ecca0_Ref(const Unk_7ecca0_Ref& o) : m_ptr(o.m_ptr) {
        if (m_ptr != nullptr) {
            Count(m_ptr)->vf2();
        }
    }
    Unk_7ecca0_Ref(Unk_7ecca0_Ref&& o) : m_ptr(o.m_ptr) { o.m_ptr = nullptr; }
    ~Unk_7ecca0_Ref() { Reset(); }
    void Reset() {
        if (m_ptr != nullptr) {
            Count(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void Swap(Unk_7ecca0_Ref& o) {
        T* p = m_ptr;
        m_ptr = o.m_ptr;
        o.m_ptr = p;
    }
    void Set(const Unk_7ecca0_Ref& o) {
        Unk_7ecca0_Ref t(o);
        Swap(t);
    }
    void Drop() {
        T* old = m_ptr;
        m_ptr = nullptr;
        if (old != nullptr) {
            Count(old)->vf3();
        }
    }
    static Unk_7ecca0_Count* Count(T* p) {
        return reinterpret_cast<Unk_7ecca0_Count*>(reinterpret_cast<u8*>(p) + 0x48);
    }
    T* m_ptr;
};
struct Unk_7ecca0_Work {
    u8 _0[0x30];
};
struct Unk_7ecca0_Slot {
    u8 _0[0x38];
};
template <typename T, u32 Off>
struct Unk_7ecca0_ItemsAt {
    T& At(u8 i) { return field[i]; }
    u8 _0[Off];
    T field[1];
};
struct Unk_7ecca0_Self {
    Unk_7ecca0_Ref<Unk_7ecca0_Counted>& A(u8 i) {
        return reinterpret_cast<Unk_7ecca0_ItemsAt<Unk_7ecca0_Ref<Unk_7ecca0_Counted>, 0x120>*>(
                   this)
            ->At(i);
    }
    Unk_7ecca0_Ref<Unk_7ecca0_Counted>& B(u8 i) {
        return reinterpret_cast<Unk_7ecca0_ItemsAt<Unk_7ecca0_Ref<Unk_7ecca0_Counted>, 0x210>*>(
                   this)
            ->At(i);
    }
    void* field_0;
    Unk_7ecca0_Slot field_8[5];
    Unk_7ecca0_Ref<Unk_7ecca0_Counted> field_120[30];
    Unk_7ecca0_Ref<Unk_7ecca0_Counted> field_210[30];
};
struct alignas(16) Unk_7ecca0_Param {
    void* field_0;
    u8 _8[8];
    u8 field_10[0x20];
    u8 field_30;
    u8 field_31;
    bool field_32;
    u8 _33[0xd];
};
inline bool Unk_7ecca0_Is(bool r, u16 kind, u16 form) {
    return form == 1 && kind == 0x37a && r;
}
void Unk_7ece40(void*,
                u8,
                u8,
                Unk_7ecca0_Ref<Unk_7ecca0_Counted>,
                void*,
                Unk_7ecca0_Ref<Unk_7ecca0_Counted>);
void Unk_7ed090(void*,
                void*,
                u8,
                Unk_7ecca0_Ref<Unk_7ecca0_Counted>,
                void*,
                Unk_7ecca0_Ref<Unk_7ecca0_Counted>);
// 0x71007ecca0
void Unk_7ecca0(void* a0, u8 a1, void* a2, void* a3, void* a4) {
    Unk_7ecca0_Self* self = static_cast<Unk_7ecca0_Self*>(a0);
    const Unk_7ecca0_Ref<Unk_7ecca0_Party>& party =
        *static_cast<const Unk_7ecca0_Ref<Unk_7ecca0_Party>*>(a2);
    const Unk_7ecca0_Ref<Unk_7ecca0_Counted>& other =
        *static_cast<const Unk_7ecca0_Ref<Unk_7ecca0_Counted>*>(a4);
    Unk_7ecca0_Work* work = static_cast<Unk_7ecca0_Work*>(a3);
    u32 n = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr));
    for (u32 i = 0; i < n; ++i) {
        u8 id = Unk_804820(a1, i);
        Unk_7ecca0_Ref<Unk_7ecca0_Counted> r(party.m_ptr->vf10(i));
        Unk_7ece40(self, a1, id, r, &work[i], other);
    }
    Unk_7ecfd0(static_cast<Unk_7ecc90_Con*>(a0), a1);
    Unk_7fc230(reinterpret_cast<Unk_7fc430_Party*>(&self->field_8[a1]));
}

// 0x71007ece40
void Unk_7ece40(void* a0,
                u8 a1,
                u8 a2,
                Unk_7ecca0_Ref<Unk_7ecca0_Counted> a3,
                void* a4,
                Unk_7ecca0_Ref<Unk_7ecca0_Counted> a5) {
    Unk_7ecca0_Self* self = static_cast<Unk_7ecca0_Self*>(a0);
    Unk_7ecca0_Ref<Unk_7ecca0_Counted>& slot = self->A(a2);
    if (slot.m_ptr == nullptr) {
        slot.Set(self->B(a2));
        self->B(a2).Drop();
    }
    Unk_7ed090(self, slot.m_ptr, a2, a3, a4, a5);
    Unk_7fc210(reinterpret_cast<Unk_7fc430_Party*>(&self->field_8[a1]),
               reinterpret_cast<Unk_7ee6b0*>(slot.m_ptr));
}

// 0x71007ed090
// NON_MATCHING: the two tests of the second condition are the other way round and one register
// differs. The two functions above need its definition here: that their references are only read is
// taken from it.
void Unk_7ed090(void* a0,
                void* a1,
                u8 a2,
                Unk_7ecca0_Ref<Unk_7ecca0_Counted> a3,
                void* a4,
                Unk_7ecca0_Ref<Unk_7ecca0_Counted> a5) {
    Unk_7ecca0_Self* self = static_cast<Unk_7ecca0_Self*>(a0);
    Unk_7ecca0_Param l0;
    u8 v = a5.m_ptr != nullptr ? Unk_767720_call(reinterpret_cast<const Unk_767720*>(a3.m_ptr)) : 0;
    void* p = a3.m_ptr;
    l0.field_31 = v;
    l0.field_0 = p;
    l0.field_30 = a2;
    u16 kind = Unk_762930_call(reinterpret_cast<const Unk_762930*>(p));
    u16 form = Unk_762940_call(reinterpret_cast<const Unk_762940*>(p));
    bool b = false;
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_0), 0x800)
            ? (kind == 0x37a && form == 1)
            : Unk_7ecca0_Is(Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_0), 0x1000),
                            kind, form)) {
        b = true;
    }
    l0.field_32 = b;
    Unk_7ed7d0_set(reinterpret_cast<Unk_7ed7d0*>(l0.field_10),
                   static_cast<const Unk_7ed7d0_arg1*>(a4));
    Unk_7edcf0(a1, &l0);
}

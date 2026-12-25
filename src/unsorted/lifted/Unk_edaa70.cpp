// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23c1b18;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_edaa70_Arg1;
struct Unk_edaa70_Self_20;
struct Unk_edaa70_Self_40;
struct Unk_edaa70_Self_60;
struct Unk_edaa70_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_edaa70_Arg1* field_10;
    u8 field_18;
    u8 _19[0x7];
    Unk_edaa70_Self_20* field_20;
    u8 _28[0x18];
    Unk_edaa70_Self_40* field_40;
    u8 _48[0x18];
    Unk_edaa70_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_edaa70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_edaa70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_edaa70_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_edaa70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_edaa70_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_edaa70_Self, field_60, 0x60);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_edaa70_Local28_0;
struct Unk_New {
    Unk_edaa70_Local28_0* Unk_edf020(void*, void*, void*);
};
struct Unk_edaa70_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_edaa70_Arg1 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_edaa70_Arg1, field_68, 0x68);
struct Unk_edaa70_Self_60_28;
struct Unk_edaa70_Self_60 {
    u64 _0[0x5];
    Unk_edaa70_Self_60_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_edaa70_Self_60, field_28, 0x28);
struct Unk_edaa70_Self_60_28 {
    Unk_edaa70_Self_60_28* field_0;
    u8 _8[0x28];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_edaa70_Self_60_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_edaa70_Self_60_28, field_30, 0x30);
struct Unk_edaa70_Self_40_28;
struct Unk_edaa70_Self_40 {
    u64 _0[0x5];
    Unk_edaa70_Self_40_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_edaa70_Self_40, field_28, 0x28);
struct Unk_edaa70_Self_40_28 {
    Unk_edaa70_Self_40_28* field_0;
    u8 _8[0x28];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_edaa70_Self_40_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_edaa70_Self_40_28, field_30, 0x30);
struct Unk_edaa70_Self_20_28;
struct Unk_edaa70_Self_20 {
    u64 _0[0x5];
    Unk_edaa70_Self_20_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_edaa70_Self_20, field_28, 0x28);
struct Unk_edaa70_Self_20_28 {
    Unk_edaa70_Self_20_28* field_0;
    u8 _8[0x28];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_edaa70_Self_20_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_edaa70_Self_20_28, field_30, 0x30);
struct Unk_edaa70_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_edaa70_Local28_0, field_48, 0x48);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_edd450(void*, void*);
void Unk_edd830(void*, void*);
void Unk_eddc50(void*, void*);

// 0x7100edaa70
void Unk_edaa70(void* a0, void* a1) {
    Unk_edaa70_Self* self = static_cast<Unk_edaa70_Self*>(a0);
    Unk_edaa70_Arg1* p1_ = static_cast<Unk_edaa70_Arg1*>(a1);
    Unk_edaa70_Local28_0* l2;
    Unk_edaa70_Arg1* l0;
    l0 = p1_;
    self->field_10 = p1_;
    if (self->field_18 != 0) {
        void* p0 = p1_->field_68;
        Unk_27771c8* p1;
        if (p0 != nullptr) {
            Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
            p1 = r0;
        } else {
            p1 = nullptr;
        }
        Unk_27771c8* p2;
        if (p1 == nullptr) {
            p2 = nullptr;
        } else {
            p2 = p1;
        }
        void* p3 = self->field_8;
        Unk_edaa70_Self* l1;
        l1 = self;
        Unk_edaa70_Local28_0* r1 = Unk_New().Unk_edf020(p3, &l0, &l1);
        if (r1 != nullptr) {
            reinterpret_cast<Unk_edaa70_Local28_0_48*>(&r1->field_48)->vf2();
        }
        l2 = r1;
        Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p2),
                   *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l2));
        Unk_edaa70_Local28_0* p4 = l2;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_edaa70_Local28_0_48*>(&p4->field_48)->vf3();
            l2 = nullptr;
        }
        if (p2 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
        return;
    }
    Unk_edaa70_Self_60* p5 = self->field_60;
    if (p5 != nullptr) {
        Unk_edaa70_Self_60_28* p6 = p5->field_28;
        Unk_edaa70_Self_60_28* p7 = p6;
        for (;;) {
            if (p7 == nullptr) {
                break;
            }
            Unk_edd450(self, p7->field_30);
            Unk_edaa70_Self_60_28* p8 = p7->field_0;
            p7 = p8;
        }
    }
    Unk_edaa70_Self_40* p9 = self->field_40;
    if (p9 != nullptr) {
        Unk_edaa70_Self_40_28* p10 = p9->field_28;
        Unk_edaa70_Self_40_28* p11 = p10;
        for (;;) {
            if (p11 == nullptr) {
                break;
            }
            Unk_edd830(self, p11->field_30);
            Unk_edaa70_Self_40_28* p12 = p11->field_0;
            p11 = p12;
        }
    }
    Unk_edaa70_Self_20* p13 = self->field_20;
    if (p13 == nullptr) {
        return;
    }
    Unk_edaa70_Self_20_28* p14 = p13->field_28;
    Unk_edaa70_Self_20_28* p15 = p14;
    for (;;) {
        if (p15 == nullptr) {
            break;
        }
        Unk_eddc50(self, p15->field_30);
        Unk_edaa70_Self_20_28* p16 = p15->field_0;
        p15 = p16;
    }
}

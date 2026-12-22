// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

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
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_239a418;
struct Unk_23f43c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x18];
};
struct Unk_f727b0_Self_70;
struct Unk_23ffd30 : Unk_23f43c8 {
    void vf0();
    Unk_23ffd30(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_f727b0_Self_70* field_70;
    bool field_78;
    u8 _79[0x7];
    u32 field_80;
    u8 _84[0x4];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23ffd30, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23ffd30, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23ffd30, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23ffd30, field_88, 0x88);
struct Unk_f75cd0_Local60;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f75cd0_Local60 Unk_5cfaf0() const;
    Unk_f727b0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f727b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_f727b0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f727b0_Self_70, field_48, 0x48);
struct Unk_f75cd0_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f75cd0_Local60_18;
struct Unk_f75cd0_Local60 {
    u64 field_0;
    u8 _8[0x10];
    Unk_f75cd0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f75cd0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f75cd0_Local60, field_18, 0x18);
struct Unk_f75cd0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f75cd0_Self_78_0_50 {
    virtual void* vf0();
};
struct Unk_f75cd0_Arg1_18;
struct Unk_f75cd0_Arg1 {
    u64 field_0;
    u8 _8[0x10];
    Unk_f75cd0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f75cd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f75cd0_Arg1, field_18, 0x18);
struct Unk_f75cd0_Self_78_0;
struct Unk_f75cd0_Self {
    u64 _0[0xf];
    Unk_f75cd0_Self_78_0** field_78;
    Unk_f75cd0_Self_78_0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_f75cd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f75cd0_Self, field_80, 0x80);
struct Unk_f75cd0_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f75cd0_Arg1_18, field_48, 0x48);
struct Unk_f75cd0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f75cd0_Local60_18, field_48, 0x48);
struct Unk_f75cd0_Self_78_0 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x568];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f75cd0_Self_78_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f75cd0_Self_78_0, field_5c0, 0x5c0);
struct Unk_23f4660 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f6328 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
struct Unk_23f6218 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f6328::Unk_GetType());
        return &type;
    }
};
struct Unk_23ff8e0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f6218::Unk_GetType());
        return &type;
    }
};

// 0x7100f727b0
Unk_23ffd30::Unk_23ffd30(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_78 = false;
    field_80 = 0;
    memset(field_88, 0, 0x20);
    Unk_Titled<Unk_d0c0_String>(field_70, "StateReceiveMenu");
}

// 0x7100f75cd0
u64 Unk_f75cd0(void* a0, void* a1) {
    Unk_f75cd0_Self* self = static_cast<Unk_f75cd0_Self*>(a0);
    Unk_f75cd0_Arg1* p1_ = static_cast<Unk_f75cd0_Arg1*>(a1);
    Unk_f75cd0_Self_78_0** p0 = self->field_78;
    Unk_f75cd0_Self_78_0** p1 = self->field_80;
    u64 v0 = p1_->field_0;
    Unk_f75cd0_Arg1_18* p2 = p1_->field_18;
    Unk_f75cd0_Self_78_0** p3;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f75cd0_Arg1_18_48*>(&p2->field_48)->vf2();
        p3 = p0;
    } else {
        p3 = p0;
    }
    p3 =
        [&] {
            for (Unk_Iterator<Unk_f75cd0_Self_78_0*> it = {p3}; it.item != p1; ++it) {
                Unk_f75cd0_Local60 l0 =
                    reinterpret_cast<Unk_d0c0_String*>((*it.item)->field_5c0)->Unk_5cfaf0();
                u64 v1 = l0.field_0;
                Unk_f75cd0_Local60_18* p4 = l0.field_18;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_f75cd0_Local60_18_48*>(&p4->field_48)->vf3();
                    l0.field_18 = nullptr;
                }
                if (v1 == v0) {
                    return it;
                }
            }
            return Unk_Iterator<Unk_f75cd0_Self_78_0*>{p1};
        }()
            .item;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f75cd0_Arg1_18_48*>(&p2->field_48)->vf3();
    }
    if (self->field_80 != p3) {
        Unk_f75cd0_Self_78_0* p5 = *p3;
        if (p5 != nullptr) {
            Unk_f75cd0_Self_78_0_50* p6 = reinterpret_cast<Unk_f75cd0_Self_78_0_50*>(&p5->field_50);
            void* r0 = p6->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23ff8e0::Unk_GetType())) {
                return 0;
            }
            return reinterpret_cast<u64>(p6) - 0x50;
        }
    }
    return 0;
}

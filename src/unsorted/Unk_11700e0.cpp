// Scope: common
#include <types.h>
template <typename>
struct Unk_59bee0_Tag {};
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_11700e0_Self_8;
struct Unk_11700e0_Self {
    u64 _0[0x1];
    Unk_11700e0_Self_8* field_8;
    u8 _10[0x50];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11700e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11700e0_Self, field_60, 0x60);
struct Unk_11700e0_Arg1_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_59bee0_Result_350;
struct Unk_239ca40 {
    u64 _0[0x6a];
    Unk_59bee0_Result_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_350, 0x350);
struct Unk_11700e0_Arg1_68;
struct Unk_11700e0_Arg1 {
    u64 _0[0xb];
    Unk_11700e0_Self_8* field_58;
    u8 _60[0x8];
    Unk_11700e0_Arg1_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11700e0_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11700e0_Arg1, field_68, 0x68);
struct Unk_11700e0_Arg1_68 {
    u64 _0[0xc];
    Unk_11700e0_Arg1_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11700e0_Arg1_68, field_60, 0x60);
struct Unk_11700e0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11700e0_Self_8, field_48, 0x48);
struct Unk_59bee0_Result_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_59bee0_Result_350, field_1b8, 0x1b8);
struct Unk_11700e0_S0 {
    u64 _0[0x4];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
struct Unk_cfa610_Model;
s32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);

// 0x71011700e0
void Unk_11700e0(void* a0, void* a1) {
    Unk_11700e0_Self* self = static_cast<Unk_11700e0_Self*>(a0);
    Unk_11700e0_Arg1* p1_ = static_cast<Unk_11700e0_Arg1*>(a1);
    Unk_Assign(self->field_8,
               Unk_239a418_Ref<Unk_11700e0_Self_8>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_11700e0_Self_8>&>(p1_->field_58)));
    Unk_11700e0_Arg1_68* p2 = p1_->field_68;
    void* p4;
    if (p2 != nullptr) {
        Unk_11700e0_Arg1_68_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r0 = p3->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p4 = nullptr;
            } else {
                p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p3) - 0x50);
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_59bee0_Result_350* p5 =
        Unk_59bee0<Unk_239ca40>(static_cast<Unk_27771c8*>(p4), Unk_59bee0_Tag<Unk_239ca40>())
            ->field_350;
    Unk_5cfaf0_Name l1(("EffHeadCenter01"));
    s32 r1 = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(p5), l1);
    void* p6;
    if (r1 >= 0) {
        p6 = static_cast<Unk_Stride<0x130>*>(p5->field_1b8) + r1;
    } else {
        p6 = nullptr;
    }
    self->field_60 = p6;
}

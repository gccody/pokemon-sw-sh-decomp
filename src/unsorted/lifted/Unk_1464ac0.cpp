// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104e040;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_243df10;
struct Unk_243e0c8;
struct Unk_243e2b0;
struct Unk_243e450;
struct Unk_243e638;
struct Unk_243e708;
struct Unk_243ecd0;
struct Unk_243ee70;
struct Unk_243f778;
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
struct Unk_1464ac0_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1464ac0_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1464ac0_S0, field_80, 0x80);
struct Unk_1464ac0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1464ac0_Arg1, field_50, 0x50);
struct Unk_23f43c8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_243e8a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_1464c80_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1464c80_S0 {
    u64 _0[0x14];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1464c80_S0, field_a0, 0xa0);
struct Unk_1464c80_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1464c80_Arg1, field_50, 0x50);
struct Unk_243f298 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_1464e40_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1464e40_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1464e40_S0, field_80, 0x80);
struct Unk_1464e40_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1464e40_Arg1, field_50, 0x50);
struct Unk_243ec00 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_1465000_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1465000_S0 {
    u64 _0[0x14];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1465000_S0, field_a0, 0xa0);
struct Unk_1465000_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1465000_Arg1, field_50, 0x50);
struct Unk_243f1c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_14651c0_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_14651c0_S0 {
    u64 _0[0x18];
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_14651c0_S0, field_c0, 0xc0);
struct Unk_14651c0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14651c0_Arg1, field_50, 0x50);
struct Unk_243eb18 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_1465380_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1465380_S0 {
    u64 _0[0x18];
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1465380_S0, field_c0, 0xc0);
struct Unk_1465380_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1465380_Arg1, field_50, 0x50);
struct Unk_243ef40 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_24ba668_Data_0 {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_c0, 0xc0);
struct Unk_1465d40_Self {
    u32 _0[0x151];
    bool field_544;
};
PKMN_OFFSET_ASSERT(Unk_1465d40_Self, field_544, 0x544);
struct Unk_1465e20_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_243d7a0 {
    void Unk_146b8b0(u32);
};
struct Unk_1465e20_S0 {
    u64 _0[0x12];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1465e20_S0, field_90, 0x90);
struct Unk_1465e20_Self {
    u64 _0[0xa9];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_1465e20_Self, field_548, 0x548);
struct Unk_1465e20_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1465e20_Arg1, field_50, 0x50);
struct Unk_243db28 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_1466270_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1466270_S0 {
    u64 _0[0x12];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1466270_S0, field_90, 0x90);
struct Unk_1466270_Self {
    u64 _0[0xa9];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_1466270_Self, field_548, 0x548);
struct Unk_1466270_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1466270_Arg1, field_50, 0x50);
struct Unk_243da58 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_1466830_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1466830_S0 {
    u32 _0[0x1f];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_1466830_S0, field_7c, 0x7c);
struct Unk_1466830_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1466830_Arg1, field_50, 0x50);
struct Unk_243dfe0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
void Unk_ffa7d0(void*);
extern Unk_24ba668_Data_0* Unk_24ba668;
void Unk_104e040_set(Unk_104e040*);
extern void* Unk_24ba598;

// 0x7101464ac0
Unk_239a418_Ref<Unk_239a418> Unk_1464ac0(void* a0, void* a1) {
    Unk_1464ac0_Arg1* p1_ = static_cast<Unk_1464ac0_Arg1*>(a1);
    Unk_1464ac0_Arg1_50* p0 = reinterpret_cast<Unk_1464ac0_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_243e8a8::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (reinterpret_cast<Unk_1464ac0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_80 == 1) {
        return Unk_e7c160_Next<Unk_243e0c8>(a0);
    }
    return Unk_e7c160_Next<Unk_243f298>(a0);
}

// 0x7101464c80
Unk_239a418_Ref<Unk_239a418> Unk_1464c80(void* a0, void* a1) {
    Unk_1464c80_Arg1* p1_ = static_cast<Unk_1464c80_Arg1*>(a1);
    Unk_1464c80_Arg1_50* p0 = reinterpret_cast<Unk_1464c80_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_243f298::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (reinterpret_cast<Unk_1464c80_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_a0 == 1) {
        return Unk_e7c160_Next<Unk_243e0c8>(a0);
    }
    return Unk_e7c160_Next<Unk_243e8a8>(a0);
}

// 0x7101464e40
Unk_239a418_Ref<Unk_239a418> Unk_1464e40(void* a0, void* a1) {
    Unk_1464e40_Arg1* p1_ = static_cast<Unk_1464e40_Arg1*>(a1);
    Unk_1464e40_Arg1_50* p0 = reinterpret_cast<Unk_1464e40_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_243ec00::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (reinterpret_cast<Unk_1464e40_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_80 == 3) {
        return Unk_e7c160_Next<Unk_243f1c8>(a0);
    }
    return Unk_e7c160_Next<Unk_243ee70>(a0);
}

// 0x7101465000
Unk_239a418_Ref<Unk_239a418> Unk_1465000(void* a0, void* a1) {
    Unk_1465000_Arg1* p1_ = static_cast<Unk_1465000_Arg1*>(a1);
    Unk_1465000_Arg1_50* p0 = reinterpret_cast<Unk_1465000_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_243f1c8::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (reinterpret_cast<Unk_1465000_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_a0 == 1) {
        return Unk_e7c160_Next<Unk_243ee70>(a0);
    }
    return Unk_e7c160_Next<Unk_243ec00>(a0);
}

// 0x71014651c0
Unk_239a418_Ref<Unk_239a418> Unk_14651c0(void* a0, void* a1) {
    Unk_14651c0_Arg1* p1_ = static_cast<Unk_14651c0_Arg1*>(a1);
    Unk_14651c0_Arg1_50* p0 = reinterpret_cast<Unk_14651c0_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_243eb18::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (reinterpret_cast<Unk_14651c0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_c0 == 2) {
        return Unk_e7c160_Next<Unk_243ef40>(a0);
    }
    return Unk_e7c160_Next<Unk_243e0c8>(a0);
}

// 0x7101465380
Unk_239a418_Ref<Unk_239a418> Unk_1465380(void* a0, void* a1) {
    Unk_1465380_Arg1* p1_ = static_cast<Unk_1465380_Arg1*>(a1);
    Unk_1465380_Arg1_50* p0 = reinterpret_cast<Unk_1465380_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_243ef40::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (reinterpret_cast<Unk_1465380_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_c0 == 2) {
        return Unk_e7c160_Next<Unk_243eb18>(a0);
    }
    return Unk_e7c160_Next<Unk_243e0c8>(a0);
}

// 0x7101465c50
Unk_239a418_Ref<Unk_239a418> Unk_1465c50(void* a0) {
    void* p0 = Unk_24ba668->field_c0;
    if (p0 != nullptr) {
        Unk_ffa7d0(p0);
    }
    return Unk_e7c160_Next<Unk_243e638>(a0);
}

// 0x7101465d40
Unk_239a418_Ref<Unk_239a418> Unk_1465d40(void* a0) {
    Unk_1465d40_Self* self = static_cast<Unk_1465d40_Self*>(a0);
    self->field_544 = false;
    Unk_104e040_set(static_cast<Unk_104e040*>(Unk_24ba598));
    return Unk_e7c160_Next<Unk_243df10>(self);
}

// 0x7101465e20
Unk_239a418_Ref<Unk_239a418> Unk_1465e20(void* a0, void* a1) {
    Unk_1465e20_Self* self = static_cast<Unk_1465e20_Self*>(a0);
    Unk_1465e20_Arg1* p1_ = static_cast<Unk_1465e20_Arg1*>(a1);
    Unk_1465e20_Arg1_50* p0 = reinterpret_cast<Unk_1465e20_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_243db28::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (reinterpret_cast<Unk_1465e20_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_90 != 0) {
        return Unk_e7c160_Next<Unk_243f778>(self);
    }
    Unk_243d7a0* r1 = self->field_548->Unk_a7bb80<Unk_243d7a0>(Unk_5cfaf0_Name("ViewCardCode"));
    r1->Unk_146b8b0(1);
    return Unk_e7c160_Next<Unk_243e708>(self);
}

// 0x7101466270
Unk_239a418_Ref<Unk_239a418> Unk_1466270(void* a0, void* a1) {
    Unk_1466270_Self* self = static_cast<Unk_1466270_Self*>(a0);
    Unk_1466270_Arg1* p1_ = static_cast<Unk_1466270_Arg1*>(a1);
    Unk_1466270_Arg1_50* p0 = reinterpret_cast<Unk_1466270_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_243da58::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (reinterpret_cast<Unk_1466270_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_90 != 0) {
        return Unk_e7c160_Next<Unk_243db28>(self);
    }
    Unk_243d7a0* r1 = self->field_548->Unk_a7bb80<Unk_243d7a0>(Unk_5cfaf0_Name("ViewCardCode"));
    r1->Unk_146b8b0(2);
    return Unk_e7c160_Next<Unk_243e450>(self);
}

// 0x7101466830
Unk_239a418_Ref<Unk_239a418> Unk_1466830(void* a0, void* a1) {
    Unk_1466830_Arg1* p1_ = static_cast<Unk_1466830_Arg1*>(a1);
    Unk_1466830_Arg1_50* p0 = reinterpret_cast<Unk_1466830_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_243dfe0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (reinterpret_cast<Unk_1466830_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_7c == 1) {
        return Unk_e7c160_Next<Unk_243ecd0>(a0);
    }
    return Unk_e7c160_Next<Unk_243e2b0>(a0);
}

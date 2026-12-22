// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27771c8;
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
struct Unk_d42130_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
    u8 _58[0x470];
    u32 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4c8, 0x4c8);
struct Unk_23dcdd0_Object_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d42130_Self_578;
struct Unk_d42130_Self {
    u64 _0[0xaf];
    Unk_d42130_Self_578* field_578;
    u8 _580[0x98];
    u8 field_618;
    u8 _619[0x3f];
    f32 field_658;
    f32 field_65c;
    u8 field_660;
};
PKMN_OFFSET_ASSERT(Unk_d42130_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_d42130_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_d42130_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_d42130_Self, field_65c, 0x65c);
PKMN_OFFSET_ASSERT(Unk_d42130_Self, field_660, 0x660);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_d42130_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d42130_Self_578, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_23e44b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
void Unk_135a4b0(void*, u64, u32);
bool Unk_cf2010(void*);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
void Unk_c83540(Unk_27771c8*, const Unk_5cfaf0_Name&, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100d42130
void Unk_d42130(void* a0) {
    Unk_d42130_Self* self = static_cast<Unk_d42130_Self*>(a0);
    if (self->field_618 == 0) {
        return;
    }
    Unk_d42130_Self_578* p0 = self->field_578;
    Unk_23dcdd0* p1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d42130_Self_578_48*>(&p0->field_48)->vf2();
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_23dcdd0* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_239a418_Type* r1 = reinterpret_cast<Unk_23dcdd0_Object_50*>(&p2->field_50)->vf0();
    Unk_239a418_Type* p3 = Unk_23e44b8::Unk_GetType();
    Unk_239a418_Type* p4 = r1;
    for (;;) {
        if (p4 == p3) {
            break;
        }
        Unk_239a418_Type* p5 = p4->field_0;
        p4 = p5;
    }
    u32 v0 = p2->field_4c8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p2->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d42130_Self_578_48*>(&p0->field_48)->vf3();
    }
    f32 v1 = static_cast<f32>(v0);
    f32 v2 = self->field_658;
    if (!(v2 < v1)) {
        return;
    }
    self->field_658 = v2 + self->field_65c;
    if (self->field_660 == 0) {
        Unk_24ba5a8_Data_0_90* p6 = Unk_24ba5a8->field_90;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_1b8* p7 = Unk_24ba4e0->field_1b8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p7->field_48)->vf2();
        }
        if (p6 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf3();
        }
        Unk_135a4b0(p7, 0x6da5083557f29628, static_cast<u32>(self->field_658));
        if (p7 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p7->field_48)->vf3();
        }
    }
    if (!(self->field_658 >= v1)) {
        return;
    }
    if (!Unk_cf2010(self)) {
        return;
    }
    Unk_d42130_Self_578* p8 = self->field_578;
    Unk_23dcdd0* p9;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_d42130_Self_578_48*>(&p8->field_48)->vf2();
        Unk_23dcdd0* r2 = Unk_LockAs<Unk_23dcdd0>(p8).Release();
        p9 = r2;
    } else {
        p9 = nullptr;
    }
    Unk_23dcdd0* p10;
    if (p9 == nullptr) {
        p10 = nullptr;
    } else {
        p10 = p9;
    }
    Unk_c6ccb0(p10, 0xe2cf8b19888d9026, true, false, false);
    if (p10 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p10->field_48)->vf3();
    }
    if (p8 != nullptr) {
        reinterpret_cast<Unk_d42130_Self_578_48*>(&p8->field_48)->vf3();
    }
    Unk_d42130_Self_578* p11 = self->field_578;
    Unk_23dcdd0* p12;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_d42130_Self_578_48*>(&p11->field_48)->vf2();
        Unk_23dcdd0* r3 = Unk_LockAs<Unk_23dcdd0>(p11).Release();
        p12 = r3;
    } else {
        p12 = nullptr;
    }
    Unk_23dcdd0* p13;
    if (p12 == nullptr) {
        p13 = nullptr;
    } else {
        p13 = p12;
    }
    Unk_c6ccb0(p13, 0x73e9feb1a72e2f94, true, false, false);
    if (p13 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p13->field_48)->vf3();
    }
    if (p11 != nullptr) {
        reinterpret_cast<Unk_d42130_Self_578_48*>(&p11->field_48)->vf3();
    }
    Unk_c83540(reinterpret_cast<Unk_27771c8*>(self),
               Unk_5cfaf0_Name("Play_PL_Foley_Bicycle_Charged"), true);
}

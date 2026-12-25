// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e51bf0;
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
struct Unk_d45de0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23dcdd0_Object_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    Unk_23dcdd0_Object_48 field_48;
    Unk_23dcdd0_Object_50 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_50, 0x50);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    Unk_24ba4e0_Data_0_1e8_48 field_48;
    u8 _50[0xb6];
    u8 field_106;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_106, 0x106);
struct Unk_d45de0_Self_2b8;
struct Unk_d45de0_Self_578;
struct Unk_d45de0_Self {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(void*, u32);
    u8 _8[0x2b0];
    Unk_d45de0_Self_2b8* field_2b8;
    u8 _2c0[0x2b8];
    Unk_d45de0_Self_578* field_578;
    u8 _580[0x28];
    u32 field_5a8;
    u8 _5ac[0x44];
    void* field_5f0;
    u8 _5f8[0x18];
    void* field_610;
};
PKMN_OFFSET_ASSERT(Unk_d45de0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_d45de0_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_d45de0_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_d45de0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_d45de0_Self, field_610, 0x610);
struct Unk_d45de0_Self_2b8_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    Unk_2399268_Object_48 field_48;
    u8 _50[0x10];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_d45de0_S0 {
    u64 _0[0x98];
    f32 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_d45de0_S0, field_4c0, 0x4c0);
struct Unk_d45de0_Self_578 {
    u64 _0[0x9];
    Unk_d45de0_Self_578_48 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d45de0_Self_578, field_48, 0x48);
struct Unk_d45de0_Self_2b8_80;
struct Unk_d45de0_Self_2b8 {
    u64 _0[0x10];
    Unk_d45de0_Self_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d45de0_Self_2b8, field_80, 0x80);
struct Unk_d45de0_Self_2b8_80 {
    u64 _0[0x9];
    Unk_d45de0_Self_2b8_80_48 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d45de0_Self_2b8_80, field_48, 0x48);
struct Unk_23e44b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
void Unk_cf18c0(void*);
void Unk_e51bf0_setField1c8(Unk_e51bf0*, u8);
void Unk_d3def0(void*, u32);
void Unk_d40770(void*, bool, f32);
void Unk_d409c0(void*, void*, u32, f32);
void Unk_c73370(void*, void*, f32);
void Unk_c73490(void*, bool);
bool Unk_d44bc0(void*);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_27d9c90;
extern void* Unk_27e0708;
extern u8 Unk_1f07b10;
extern u8 Unk_1f07ae0;

// 0x7100d45de0
void Unk_d45de0(void* a0) {
    Unk_d45de0_Self* self = static_cast<Unk_d45de0_Self*>(a0);
    Unk_cf18c0(self);
    Unk_d45de0_Self_578* p0 = self->field_578;
    Unk_23dcdd0* p1;
    if (p0 != nullptr) {
        (&p0->field_48)->vf2();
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
    Unk_23dcdd0_Object_50* p3 = &p2->field_50;
    void* r1 = p3->vf0();
    Unk_d45de0_S0* p4;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e44b8::Unk_GetType())) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<Unk_d45de0_S0*>(reinterpret_cast<u64>(p3) - 0x50);
    }
    if (p2 != nullptr) {
        (&p2->field_48)->vf3();
    }
    if (p0 != nullptr) {
        (&p0->field_48)->vf3();
    }
    Unk_24ba4e0_Data_0_1e8* p5 = Unk_24ba4e0->field_1e8;
    if (p5 != nullptr) {
        (&p5->field_48)->vf2();
    }
    p5->field_106 |= 1;
    if (p5 != nullptr) {
        (&p5->field_48)->vf3();
    }
    if (self->field_5a8 != 3) {
        self->vf50(&Unk_27d9c90, 1);
        Unk_e51bf0_setField1c8(static_cast<Unk_e51bf0*>(Unk_27e0708), 2);
    } else {
        Unk_d3def0(self, 2);
    }
    Unk_d45de0_Self_2b8* p6 = self->field_2b8;
    Unk_d45de0_Self_2b8_80* p7;
    if (p6 == nullptr) {
        p7 = nullptr;
    } else {
        Unk_d45de0_Self_2b8_80* p8 = p6->field_80;
        p7 = p8;
    }
    u32 v1;
    if (p7 != nullptr) {
        (&p7->field_48)->vf2();
        Unk_2399268* r2 = Unk_LockAs<Unk_2399268>(p7).Release();
        Unk_2399268_Object_48* p9 = &r2->field_48;
        u8 v0 = r2->field_60;
        if (r2 != nullptr) {
            p9->vf3();
        }
        (&p7->field_48)->vf3();
        v1 = v0;
    } else {
        u8 v2 = static_cast<Unk_2399268*>(nullptr)->field_60;
        v1 = v2;
    }
    f32 v3 = p4->field_4c0;
    Unk_d40770(self, true, v3);
    Unk_d409c0(self, &Unk_1f07b10, 0x2d03fe, 6e+01f);
    Unk_c73370(self->field_5f0, &Unk_1f07ae0, v3);
    Unk_c73490(self->field_5f0, false);
    Unk_c73490(self->field_610, true);
    Unk_d45de0_Self_2b8* p10 = self->field_2b8;
    Unk_d45de0_Self_2b8_80* p12;
    if (p10 != nullptr) {
        Unk_d45de0_Self_2b8_80* p11 = p10->field_80;
        p12 = p11;
    } else {
        p12 = nullptr;
    }
    if (p12 != nullptr) {
        (&p12->field_48)->vf2();
        Unk_2399268* r3 = Unk_LockAs<Unk_2399268>(p12).Release();
        r3 != nullptr;
        r3->field_60 = v1 != 0;
        if (r3 != nullptr) {
            (&r3->field_48)->vf3();
        }
        (&p12->field_48)->vf3();
    } else {
        static_cast<Unk_2399268*>(nullptr)->field_60 = v1 != 0;
    }
    if (!Unk_d44bc0(self)) {
        return;
    }
    Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(p4), 0x73e9feb1a72e2f94, true, false, false);
}

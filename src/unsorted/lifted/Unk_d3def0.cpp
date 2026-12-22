// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
struct Unk_d3def0_Self_578;
struct Unk_d3def0_Self {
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
    u8 _8[0x570];
    Unk_d3def0_Self_578* field_578;
    u8 _580[0x270];
    u8 field_7f0;
};
PKMN_OFFSET_ASSERT(Unk_d3def0_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_d3def0_Self, field_7f0, 0x7f0);
struct Unk_d3def0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d3def0_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d3def0_Self_578, field_48, 0x48);
struct Unk_d45bf0_Self {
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
    virtual u32 vf49(void*, u32);
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61(const Unk_5cfaf0_Name&, f32, f32);
    u8 _8[0x7e8];
    u8 field_7f0;
};
PKMN_OFFSET_ASSERT(Unk_d45bf0_Self, field_7f0, 0x7f0);
struct Unk_d48050_Locala0;
struct Unk_2399140 {
    Unk_2399140();
    Unk_d48050_Locala0 Unk_5c68f0() const;
    ~Unk_2399140();
    u64 _0[0x8];
};
struct Unk_d48050_Locala0 {
    u64 _0[0x2];
    float32x4_t field_10;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_d48050_Locala0, field_10, 0x10);
struct Unk_d48050_Self {
    u64 _0[0x55];
    void* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_d48050_Self, field_2a8, 0x2a8);
void Unk_e51bf0_setField1c8(Unk_e51bf0*, u8);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
extern u8 Unk_27d9c90;
extern void* Unk_27e0708;
bool Unk_5c8dd0(void*, void*, void*, u32, void*);

// 0x7100d3def0
void Unk_d3def0(void* a0, u32 a1) {
    Unk_d3def0_Self* self = static_cast<Unk_d3def0_Self*>(a0);
    self->vf50(&Unk_27d9c90, a1);
    if (a1 != 2) {
        void* p1;
        u32 v0;
        if (a1 == 0) {
            void* p0 = Unk_27e0708;
            p1 = p0;
            v0 = 1;
            Unk_e51bf0_setField1c8(static_cast<Unk_e51bf0*>(p1), static_cast<u8>(v0));
            return;
        }
        if (a1 != 1) {
            return;
        }
        void* p2 = Unk_27e0708;
        p1 = p2;
        v0 = 2;
        Unk_e51bf0_setField1c8(static_cast<Unk_e51bf0*>(p1), static_cast<u8>(v0));
        return;
    }
    Unk_e51bf0_setField1c8(static_cast<Unk_e51bf0*>(Unk_27e0708), 2);
    if (self->field_7f0 != 0) {
        return;
    }
    Unk_d3def0_Self_578* p3 = self->field_578;
    Unk_23dcdd0* p4;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d3def0_Self_578_48*>(&p3->field_48)->vf2();
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p3).Release();
        p4 = r0;
    } else {
        p4 = nullptr;
    }
    Unk_23dcdd0* p5;
    if (p4 == nullptr) {
        p5 = nullptr;
    } else {
        p5 = p4;
    }
    Unk_c6ccb0(p5, 0x5786da253398ee7b, false, true, false);
    if (p5 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p5->field_48)->vf3();
    }
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_d3def0_Self_578_48*>(&p3->field_48)->vf3();
}

// 0x7100d45bf0
void Unk_d45bf0(void* a0) {
    Unk_d45bf0_Self* self = static_cast<Unk_d45bf0_Self*>(a0);
    if (self->field_7f0 == 0) {
        return;
    }
    u32 r0 = self->vf49(&Unk_27d9c90, 0);
    if (r0 == 1) {
        self->vf61(Unk_5cfaf0_Name("rl_wait"), 0.033333335f, 5.0f);
    } else {
        if (r0 != 2) {
            return;
        }
        self->vf61(Unk_5cfaf0_Name("ra_wait01_loop"), 0.033333335f, 5.0f);
    }
}

// 0x7100d48050
float32x4_t Unk_d48050(void* a0, void* a1, void* a2) {
    Unk_d48050_Self* self = static_cast<Unk_d48050_Self*>(a0);
    Unk_2399140 l0;
    float32x4_t v3;
    if (Unk_5c8dd0(self->field_2a8, a1, a2, 2, &l0)) {
        Unk_d48050_Locala0 l1 = (&l0)->Unk_5c68f0();
        float32x4_t v0 = l1.field_10;
        float32x4_t v1 = v0 * v0;
        float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
        v3 = vget_lane_f32(vpadd_f32(v2, v2), 0) > 0.0f ? v0 : vdupq_n_f32(0.0f);
    } else {
        v3 = vdupq_n_f32(0.0f);
    }
    return v3;
}

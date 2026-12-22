// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_1004070_Self_88;
struct Unk_24067f8_0 {
    virtual ~Unk_24067f8_0() {}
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
    virtual void vf19(void*, u64);
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    u8 _8[0x40];
};
struct Unk_24067f8_48 {
    virtual ~Unk_24067f8_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_24067f8_50 {
    virtual void vf6();
    virtual ~Unk_24067f8_50() {}
    u8 _58[0x8];
};
struct Unk_24067f8_60 {
    virtual void vf60_0();
};
struct Unk_24067f8_68 {
    virtual void vf23();
    virtual void vf68_1();
    virtual void vf68_2();
    virtual void vf68_3();
    virtual void vf68_4();
    virtual void vf68_5();
    virtual void vf68_6();
    virtual void vf68_7();
};
struct Unk_24067f8_70 {
    virtual void vf8();
    virtual void vf12();
    virtual void vf13();
    virtual void vf19(void*, u64);
    virtual void vf18();
    virtual void vf70_5();
    virtual void vf9();
    virtual void vf70_7();
    virtual void vf16();
    virtual void vf70_9();
    virtual void vf14();
    virtual void vf70_11();
    virtual void vf11();
    virtual void vf10();
};
struct Unk_24067f8_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
};
struct Unk_24067f8 : Unk_24067f8_0,
                     Unk_24067f8_48,
                     Unk_24067f8_50,
                     Unk_24067f8_60,
                     Unk_24067f8_68,
                     Unk_24067f8_70,
                     Unk_24067f8_78 {
    virtual void vf19(void*, u64);
    ~Unk_24067f8();
    u8 _80[0x8];
    Unk_1004070_Self_88* field_88;
    u8 _90[0x2c8];
    void* field_358;
};
PKMN_OFFSET_ASSERT(Unk_24067f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_358, 0x358);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2406fa0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2406fa0, field_48, 0x48);
struct Unk_1004070_Local60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1004070_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1004070_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1004070_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1004070_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1004070_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1004070_Local60, field_28, 0x28);
struct Unk_2406fa0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1004070_Arg1_18 {
    u8 field_0;
    u8 field_1[0xf];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1004070_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1004070_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1004070_Arg1_18, field_10, 0x10);
struct Unk_1004070_Self_88 {
    u64 _0[0x54];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_1004070_Self_88, field_2a0, 0x2a0);
struct Unk_1004070_Arg1 {
    u64 _0[0x3];
    Unk_1004070_Arg1_18* field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1004070_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1004070_Arg1, field_20, 0x20);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1004200(void*, void*);
void Unk_6d7ac0(u64, u64, bool);

// 0x7101004070
void Unk_24067f8::vf19(void* a0, u64 a1) {
    Unk_1004070_Arg1* p1_ = static_cast<Unk_1004070_Arg1*>(a0);
    void* p0 = field_358;
    if (p0 != nullptr) {
        Unk_2406fa0* r0 = Unk_LockAs<Unk_2406fa0>(p0).Release();
        if (r0 != nullptr) {
            Unk_1004070_Local60 l0;
            l0.field_18 = 0;
            l0.field_20 = 0;
            l0.field_8 = 0;
            l0.field_10 = 0;
            l0.field_0 = 0;
            u32 v0 = p1_->field_20;
            l0.field_28 = static_cast<u64>(v0);
            Unk_1004070_Arg1_18* p1 = p1_->field_18;
            void* p2;
            if (!(p1->field_0 & 1)) {
                p2 = p1->field_1;
            } else {
                void* p3 = p1->field_10;
                p2 = p3;
            }
            memcpy(&l0, static_cast<const void*>(p2), static_cast<u64>(v0));
            Unk_1004200(r0, &l0);
            reinterpret_cast<Unk_2406fa0_Object_48*>(&r0->field_48)->vf3();
        }
    }
    Unk_6d7ac0(field_88->field_2a0, a1, true);
}

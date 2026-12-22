// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_13bd600_Vector;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_b4c060;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_d1f3d0_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d1f3d0_Self_0, field_54, 0x54);
struct Unk_d1f3d0_Local30_0;
struct Unk_d1f3d0_Local30 {
    Unk_d1f3d0_Local30() {}
    Unk_d1f3d0_Local30(const Unk_d1f3d0_Local30&);
    Unk_d1f3d0_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d1f3d0_Local30, field_0, 0x0);
struct Unk_d1f3d0_Local30_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d1f3d0_Local30_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_23d2390 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23cf990::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d2390, field_48, 0x48);
struct Unk_23d2390_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d20350_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d20350_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d20350_S0, field_1a0, 0x1a0);
struct Unk_d20350_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d20350_S1, field_10, 0x10);
struct Unk_d20350_S2 {
    u64 _0[0x9];
    Unk_d20350_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d20350_S2, field_48, 0x48);
struct Unk_d20350_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1e8];
    u8 field_238;
};
PKMN_OFFSET_ASSERT(Unk_d20350_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d20350_S3, field_238, 0x238);
struct Unk_23dcdd0 {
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
    virtual void vf50(u64, u32);
    virtual bool vf51(void*, u32);
    virtual bool vf52(void*);
    virtual void vf53(u64, s32);
    virtual void vf54(void*);
    static Unk_239a418_Type* Unk_GetType();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
struct Unk_d21b60_Local48_0;
struct Unk_d21b60_Local48 {
    Unk_d21b60_Local48() {}
    Unk_d21b60_Local48(const Unk_d21b60_Local48&);
    Unk_d21b60_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d21b60_Local48, field_0, 0x0);
struct Unk_d21b60_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d21b60_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d21b60_Local48_0, field_54, 0x54);
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d21b60_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d21b60_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d21b60_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d21b60_S0, field_1a0, 0x1a0);
struct Unk_d21b60_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d21b60_S1, field_10, 0x10);
struct Unk_d21b60_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d21b60_S3, field_10, 0x10);
struct Unk_d21b60_S2 {
    u64 _0[0x9];
    Unk_d21b60_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d21b60_S2, field_48, 0x48);
struct Unk_d21b60_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d21b60_S5, field_48, 0x48);
struct Unk_d21e40_Local48_0;
struct Unk_d21e40_Local48 {
    Unk_d21e40_Local48() {}
    Unk_d21e40_Local48(const Unk_d21e40_Local48&);
    Unk_d21e40_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d21e40_Local48, field_0, 0x0);
struct Unk_d21e40_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d21e40_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d21e40_Local48_0, field_54, 0x54);
struct Unk_d21e40_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d21e40_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d21e40_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d21e40_S0, field_1a0, 0x1a0);
struct Unk_d21e40_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d21e40_S1, field_10, 0x10);
struct Unk_d21e40_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d21e40_S3, field_10, 0x10);
struct Unk_d21e40_S2 {
    u64 _0[0x9];
    Unk_d21e40_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d21e40_S2, field_48, 0x48);
struct Unk_d21e40_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d21e40_S5, field_48, 0x48);
struct Unk_d22140_Local48_0;
struct Unk_d22140_Local48 {
    Unk_d22140_Local48() {}
    Unk_d22140_Local48(const Unk_d22140_Local48&);
    Unk_d22140_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d22140_Local48, field_0, 0x0);
struct Unk_d22140_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d22140_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d22140_Local48_0, field_54, 0x54);
struct Unk_d22140_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22140_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22140_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d22140_S0, field_1a0, 0x1a0);
struct Unk_d22140_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22140_S1, field_10, 0x10);
struct Unk_d22140_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22140_S3, field_10, 0x10);
struct Unk_d22140_S2 {
    u64 _0[0x9];
    Unk_d22140_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22140_S2, field_48, 0x48);
struct Unk_d22140_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22140_S5, field_48, 0x48);
struct Unk_d22740_Local48_0;
struct Unk_d22740_Local48 {
    Unk_d22740_Local48() {}
    Unk_d22740_Local48(const Unk_d22740_Local48&);
    Unk_d22740_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d22740_Local48, field_0, 0x0);
struct Unk_d22740_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d22740_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d22740_Local48_0, field_54, 0x54);
struct Unk_d22740_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22740_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22740_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d22740_S0, field_1a0, 0x1a0);
struct Unk_d22740_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22740_S1, field_10, 0x10);
struct Unk_d22740_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22740_S3, field_10, 0x10);
struct Unk_d22740_S2 {
    u64 _0[0x9];
    Unk_d22740_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22740_S2, field_48, 0x48);
struct Unk_d22740_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22740_S5, field_48, 0x48);
struct Unk_d22920_Local48_0;
struct Unk_d22920_Local48 {
    Unk_d22920_Local48() {}
    Unk_d22920_Local48(const Unk_d22920_Local48&);
    Unk_d22920_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d22920_Local48, field_0, 0x0);
struct Unk_d22920_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d22920_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d22920_Local48_0, field_54, 0x54);
struct Unk_d22920_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22920_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22920_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d22920_S0, field_1a0, 0x1a0);
struct Unk_d22920_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22920_S1, field_10, 0x10);
struct Unk_d22920_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22920_S3, field_10, 0x10);
struct Unk_d22920_S2 {
    u64 _0[0x9];
    Unk_d22920_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22920_S2, field_48, 0x48);
struct Unk_d22920_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22920_S5, field_48, 0x48);
struct Unk_d22b00_Local48_0;
struct Unk_d22b00_Local48 {
    Unk_d22b00_Local48() {}
    Unk_d22b00_Local48(const Unk_d22b00_Local48&);
    Unk_d22b00_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d22b00_Local48, field_0, 0x0);
struct Unk_d22b00_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d22b00_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d22b00_Local48_0, field_54, 0x54);
struct Unk_d22b00_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22b00_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22b00_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d22b00_S0, field_1a0, 0x1a0);
struct Unk_d22b00_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22b00_S1, field_10, 0x10);
struct Unk_d22b00_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22b00_S3, field_10, 0x10);
struct Unk_d22b00_S2 {
    u64 _0[0x9];
    Unk_d22b00_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22b00_S2, field_48, 0x48);
struct Unk_d22b00_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22b00_S5, field_48, 0x48);
struct Unk_d23a70_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d23a70_Self_0, field_54, 0x54);
struct Unk_d23a70_Local38_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d23a70_Local38_0, field_54, 0x54);
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_d23a70_Local78 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_d23a70_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d23a70_Local78, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_d23a70_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d23a70_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d23a70_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d23a70_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d23a70_Local78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d23a70_Local78, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d23a70_Local78, field_38, 0x38);
struct Unk_5b9430_Result_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23982a8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5b9430_Result_18;
struct Unk_5b9430_Result {
    u64 _0[0x1];
    u8* field_8;
    u8 _10[0x8];
    Unk_5b9430_Result_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5b9430_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b9430_Result, field_18, 0x18);
struct Unk_5b9430_Result_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b9430_Result_18, field_48, 0x48);
struct Unk_d2e1d0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64);
};
struct Unk_d2e1d0_Arg1_58;
struct Unk_d2e1d0_Arg1 {
    Unk_d2e1d0_Arg1_0* field_0;
    u8 field_8;
    u8 _9[0x17];
    u64 field_20;
    void* field_28;
    u8 _30[0x28];
    Unk_d2e1d0_Arg1_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d2e1d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d2e1d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d2e1d0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d2e1d0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d2e1d0_Arg1, field_58, 0x58);
struct Unk_d2e1d0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d2e1d0_Arg1_58 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d2e1d0_Arg1_58, field_8, 0x8);
struct Unk_d2e1d0_Self {
    Unk_d2e1d0_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d2e1d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d2e1d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d2e1d0_Self, field_10, 0x10);
struct Unk_d309f0_Self_70;
struct Unk_d309f0_Self {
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
    u8 _8[0x58];
    u32 field_60;
    u32 field_64;
    u8 _68[0x1];
    u8 field_69;
    bool field_6a;
    u8 _6b[0x5];
    Unk_d309f0_Self_70* field_70;
    u8 _78[0x18];
    f32 field_90;
    u8 _94[0x6];
    u8 field_9a;
    u8 _9b[0x5];
    u64 field_a0;
    u8 _a8[0x18];
    void* field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x10];
    u8 field_e0[0x10];
    float32x4_t field_f0;
    s32 field_100;
    s32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self, field_104, 0x104);
struct Unk_d309f0_Self_70 {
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
    virtual void vf48(void*, f32);
    u8 _8[0x98];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d309f0_Self_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d309f0_Self_70, field_c0, 0xc0);
struct Unk_d309f0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d309f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d309f0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d309f0_S0, field_48, 0x48);
struct Unk_d309f0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d309f0_S2, field_48, 0x48);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_d1f3d0_Local30 Unk_b981b0(void*, void*);
void Unk_b95620(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_990590(f32, f32);
extern Unk_27d6158_Data_0* Unk_27d6158;
Unk_239a418_Ref<Unk_d23a70_Local38_0> Unk_d231e0(void*);
u64 Unk_59b250(Unk_59b250_Model*);
Unk_5b9430_Result* Unk_5b9430(const Unk_5b9220_Motion&);
void Unk_c5f030(u64, void*);
void operator delete[](void*);
bool Unk_d30cb0(void*);
void Unk_d30e70(void*, f32);
float32x4_t Unk_65d220(const float32x4_t&, const float32x4_t&, f32);
Unk_239a418_Type* Unk_b4a5e0();
bool Unk_5b9400(const Unk_5b9220_Motion&);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
void Unk_d31040(void*);
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fe8;

// 0x7100d1f3d0
void Unk_d1f3d0(void* a0) {
    Unk_d1f3d0_Self_0** self = static_cast<Unk_d1f3d0_Self_0**>(a0);
    Unk_d1f3d0_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_d1f3d0_Local30 l3;
    {
        Unk_239a418_Ref<void> l1((l0.m_ptr));
        Unk_239a418_Ref<Unk_d1f3d0_Self_0> l2((*self));
        new (&l3) Unk_d1f3d0_Local30(Unk_b981b0(&l1, &l2));
    }
    Unk_d1f3d0_Local30_0* p1 = l3.field_0;
    if (p1 != nullptr) {
        if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d1f3d0_Local30_0* p2 = l3.field_0;
            Unk_23d2390* p3;
            if (p2 != nullptr) {
                Unk_23d2390* r0 = Unk_LockAs<Unk_23d2390>(p2).Release();
                p3 = r0;
            } else {
                p3 = nullptr;
            }
            Unk_b95620(p3);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23d2390_Object_48*>(&p3->field_48)->vf3();
            }
        }
        Unk_Release(l3.field_0);
    }
}

// 0x7100d1fb50
void Unk_d1fb50(const Unk_13bd600_Vector& a0, const Unk_13bd600_Vector& a1) {
    float32x4_t v0 = *reinterpret_cast<float32x4_t*>(const_cast<Unk_13bd600_Vector*>(&a1));
    float32x4_t v1 = *reinterpret_cast<float32x4_t*>(const_cast<Unk_13bd600_Vector*>(&a0));
    Unk_990590(vgetq_lane_f32(v0, 0) - vgetq_lane_f32(v1, 0),
               vgetq_lane_f32(v0, 2) - vgetq_lane_f32(v1, 2));
}

// 0x7100d20350
bool Unk_d20350(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return false;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        Unk_239a418_Type* r1 = Unk_23dcdd0::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1) &&
            reinterpret_cast<Unk_d20350_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                *self) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_d20350_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    u32 v0 = reinterpret_cast<Unk_d20350_S3*>(reinterpret_cast<u8*>(p4) - 0x50)->field_238 != 0;
    reinterpret_cast<Unk_d20350_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return v0 != 0;
}

// 0x7100d21b60
bool Unk_d21b60(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return false;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_d21b60_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                *self) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_d21b60_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_d21b60_Local48 l0 = reinterpret_cast<Unk_d21b60_Local48 (*)(void*)>(
        (*reinterpret_cast<Unk_d21b60_S3**>(reinterpret_cast<u8*>(p4) - 0x50))->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50);
    Unk_d21b60_Local48_0* p5 = l0.field_0;
    l0.field_0 = nullptr;
    bool v1;
    if (p5 != nullptr) {
        bool v0;
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_23dcdd0* r1 = Unk_LockAs<Unk_23dcdd0>(p5).Release();
            Unk_23dcdd0* p6;
            if (r1 == nullptr) {
                p6 = nullptr;
            } else {
                p6 = r1;
            }
            p6->vf54(a1);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p6->field_48)->vf3();
                v0 = true;
            } else {
                v0 = true;
            }
        } else {
            v0 = false;
        }
        reinterpret_cast<Unk_d21b60_Local48_0_48*>(&p5->field_48)->vf3();
        Unk_Release(l0.field_0);
        v1 = v0;
    } else {
        v1 = false;
    }
    reinterpret_cast<Unk_d21b60_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return v1;
}

// 0x7100d21e40
bool Unk_d21e40(void* a0, u64 a1, bool a2) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return false;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_d21e40_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                *self) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_d21e40_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_d21e40_Local48 l0 = reinterpret_cast<Unk_d21e40_Local48 (*)(void*)>(
        (*reinterpret_cast<Unk_d21e40_S3**>(reinterpret_cast<u8*>(p4) - 0x50))->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50);
    Unk_d21e40_Local48_0* p5 = l0.field_0;
    l0.field_0 = nullptr;
    bool v1;
    if (p5 != nullptr) {
        bool v0;
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_23dcdd0* r1 = Unk_LockAs<Unk_23dcdd0>(p5).Release();
            Unk_23dcdd0* p6;
            if (r1 == nullptr) {
                p6 = nullptr;
            } else {
                p6 = r1;
            }
            p6->vf53(a1, a2 & 1);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p6->field_48)->vf3();
                v0 = true;
            } else {
                v0 = true;
            }
        } else {
            v0 = false;
        }
        reinterpret_cast<Unk_d21e40_Local48_0_48*>(&p5->field_48)->vf3();
        Unk_Release(l0.field_0);
        v1 = v0;
    } else {
        v1 = false;
    }
    reinterpret_cast<Unk_d21e40_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return v1;
}

// 0x7100d22140
bool Unk_d22140(void* a0, u64 a1, u32 a2) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return false;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_d22140_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                *self) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_d22140_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_d22140_Local48 l0 = reinterpret_cast<Unk_d22140_Local48 (*)(void*)>(
        (*reinterpret_cast<Unk_d22140_S3**>(reinterpret_cast<u8*>(p4) - 0x50))->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50);
    Unk_d22140_Local48_0* p5 = l0.field_0;
    l0.field_0 = nullptr;
    bool v1;
    if (p5 != nullptr) {
        bool v0;
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_23dcdd0* r1 = Unk_LockAs<Unk_23dcdd0>(p5).Release();
            Unk_23dcdd0* p6;
            if (r1 == nullptr) {
                p6 = nullptr;
            } else {
                p6 = r1;
            }
            p6->vf50(a1, a2);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p6->field_48)->vf3();
                v0 = true;
            } else {
                v0 = true;
            }
        } else {
            v0 = false;
        }
        reinterpret_cast<Unk_d22140_Local48_0_48*>(&p5->field_48)->vf3();
        Unk_Release(l0.field_0);
        v1 = v0;
    } else {
        v1 = false;
    }
    reinterpret_cast<Unk_d22140_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return v1;
}

// 0x7100d22740
bool Unk_d22740(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    bool v0;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            v0 = false;
            return v0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_d22740_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                *self) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_d22740_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_d22740_Local48 l0 = reinterpret_cast<Unk_d22740_Local48 (*)(void*)>(
        (*reinterpret_cast<Unk_d22740_S3**>(reinterpret_cast<u8*>(p4) - 0x50))->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50);
    Unk_d22740_Local48_0* p5 = l0.field_0;
    l0.field_0 = nullptr;
    bool v2;
    if (p5 != nullptr) {
        bool v1;
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_23dcdd0* r1 = Unk_LockAs<Unk_23dcdd0>(p5).Release();
            Unk_23dcdd0* p6;
            if (r1 == nullptr) {
                p6 = nullptr;
            } else {
                p6 = r1;
            }
            bool r2 = p6->vf52(a1);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p6->field_48)->vf3();
                v1 = r2;
            } else {
                v1 = r2;
            }
        } else {
            v1 = false;
        }
        reinterpret_cast<Unk_d22740_Local48_0_48*>(&p5->field_48)->vf3();
        Unk_Release(l0.field_0);
        v2 = v1;
    } else {
        v2 = false;
    }
    reinterpret_cast<Unk_d22740_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    v0 = v2;
    return v0;
}

// 0x7100d22920
bool Unk_d22920(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    bool v0;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            v0 = false;
            return v0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_d22920_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                *self) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_d22920_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_d22920_Local48 l0 = reinterpret_cast<Unk_d22920_Local48 (*)(void*)>(
        (*reinterpret_cast<Unk_d22920_S3**>(reinterpret_cast<u8*>(p4) - 0x50))->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50);
    Unk_d22920_Local48_0* p5 = l0.field_0;
    l0.field_0 = nullptr;
    bool v2;
    if (p5 != nullptr) {
        bool v1;
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_23dcdd0* r1 = Unk_LockAs<Unk_23dcdd0>(p5).Release();
            Unk_23dcdd0* p6;
            if (r1 == nullptr) {
                p6 = nullptr;
            } else {
                p6 = r1;
            }
            bool r2 = p6->vf51(a1, 0);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p6->field_48)->vf3();
                v1 = r2;
            } else {
                v1 = r2;
            }
        } else {
            v1 = false;
        }
        reinterpret_cast<Unk_d22920_Local48_0_48*>(&p5->field_48)->vf3();
        Unk_Release(l0.field_0);
        v2 = v1;
    } else {
        v2 = false;
    }
    reinterpret_cast<Unk_d22920_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    v0 = v2;
    return v0;
}

// 0x7100d22b00
u32 Unk_d22b00(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return 0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_d22b00_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                *self) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_d22b00_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_d22b00_Local48 l0 = reinterpret_cast<Unk_d22b00_Local48 (*)(void*)>(
        (*reinterpret_cast<Unk_d22b00_S3**>(reinterpret_cast<u8*>(p4) - 0x50))->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50);
    Unk_d22b00_Local48_0* p5 = l0.field_0;
    l0.field_0 = nullptr;
    u32 v1;
    if (p5 != nullptr) {
        u32 v0;
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_23dcdd0* r1 = Unk_LockAs<Unk_23dcdd0>(p5).Release();
            Unk_23dcdd0* p6;
            if (r1 == nullptr) {
                p6 = nullptr;
            } else {
                p6 = r1;
            }
            u32 r2 = p6->vf49(a1, 0);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p6->field_48)->vf3();
                v0 = r2;
            } else {
                v0 = r2;
            }
        } else {
            v0 = 0;
        }
        reinterpret_cast<Unk_d22b00_Local48_0_48*>(&p5->field_48)->vf3();
        Unk_Release(l0.field_0);
        v1 = v0;
    } else {
        v1 = 0;
    }
    reinterpret_cast<Unk_d22b00_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return v1;
}

// 0x7100d23a70
bool Unk_d23a70(void* a0, void* a1) {
    Unk_d23a70_Self_0** self = static_cast<Unk_d23a70_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_d23a70_Self_0* p0 = *self;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_239a418_Ref<Unk_d23a70_Local38_0> l0 = Unk_d231e0(self);
            Unk_d23a70_Local38_0* p1 = l0.m_ptr;
            if (p1 != nullptr) {
                bool v9;
                if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_d23a70_Local38_0* p2 = l0.m_ptr;
                    Unk_23982a8* p3;
                    if (p2 != nullptr) {
                        Unk_23982a8* r0 = Unk_LockAs<Unk_23982a8>(p2).Release();
                        p3 = r0;
                    } else {
                        p3 = nullptr;
                    }
                    Unk_23982a8* p4;
                    if (p3 == nullptr) {
                        p4 = nullptr;
                    } else {
                        p4 = p3;
                    }
                    Unk_d23a70_Local78 l1;
                    *reinterpret_cast<u64*>(&l1) =
                        Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(p4));
                    Unk_5b9430_Result* r1 = Unk_5b9430(*reinterpret_cast<Unk_5b9220_Motion*>(&l1));
                    u8* p5 = r1->field_8;
                    Unk_5b9430_Result_18* p6 = r1->field_18;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_5b9430_Result_18_48*>(&p6->field_48)->vf2();
                    }
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_23982a8_Object_48*>(&p4->field_48)->vf3();
                    }
                    l1.field_30 = 0;
                    l1.field_38 = 0;
                    l1.field_20 = 0;
                    l1.field_28 = 0;
                    l1.field_10 = 0;
                    l1.field_18 = 0;
                    *reinterpret_cast<u64*>(&l1) = 0;
                    l1.field_8 = 0;
                    u8* p7 = p5;
                    s32 v0 = 0;
                    for (;;) {
                        u8 v1 = *p7;
                        if (v1 == 0) {
                            break;
                        }
                        if (v1 == 0x2f) {
                            l1.field_30 = 0;
                            l1.field_38 = 0;
                            l1.field_20 = 0;
                            l1.field_28 = 0;
                            u8* p8 = p7 + 1;
                            l1.field_10 = 0;
                            l1.field_18 = 0;
                            *reinterpret_cast<u64*>(&l1) = 0;
                            l1.field_8 = 0;
                            p7 = p8;
                            v0 = 0;
                        } else {
                            reinterpret_cast<u8*>(&l1)[v0] = v1;
                            p7 = p7 + 1;
                            v0 = v0 + 1;
                        }
                    }
                    u8 v2 = l1.field_0;
                    u64 v7;
                    if (v2 != 0) {
                        u8* p9 = l1.field_1;
                        u64 v3 = 0xcbf29ce484222645;
                        u32 v4 = v2;
                        do {
                            u64 v5 = (v3 ^ static_cast<u8>(static_cast<u64>(v4))) * 0x100000001b3;
                            u8 v6 = *p9;
                            p9 = p9 + 1;
                            v3 = v5;
                            v4 = v6;
                        } while (v4 != 0);
                        v7 = v3;
                    } else {
                        v7 = 0xcbf29ce484222645;
                    }
                    u32 v8 = v7 == *p1_;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_5b9430_Result_18_48*>(&p6->field_48)->vf3();
                        v9 = v8 != 0;
                    } else {
                        v9 = v8 != 0;
                    }
                } else {
                    v9 = false;
                }
                return v9;
            }
        }
    }
    return false;
}

// 0x7100d2e1d0
void Unk_d2e1d0(void* a0, void* a1) {
    Unk_d2e1d0_Self* self = static_cast<Unk_d2e1d0_Self*>(a0);
    Unk_d2e1d0_Arg1* p1_ = static_cast<Unk_d2e1d0_Arg1*>(a1);
    Unk_d2e1d0_Arg1_58* p0 = p1_->field_58;
    if (p0 != nullptr) {
        Unk_c5f030(reinterpret_cast<u64>(p0), p0->field_8);
        operator delete(p0);
    }
    void* p1 = p1_->field_28;
    if (p1 != nullptr) {
        Unk_d2e1d0_Arg1_0* p2 = p1_->field_0;
        if (p2 != nullptr) {
            p2->vf3(p1, p1_->field_20);
        } else {
            operator delete[](p1);
        }
    }
    p1_->field_28 = nullptr;
    if (p1_->field_8 != 0) {
        Unk_d2e1d0_Arg1_0* p3 = p1_->field_0;
        if (p3 != nullptr) {
            p3->vf1();
        }
    }
    p1_->field_0 = nullptr;
    p1_->field_8 = 0;
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}

// 0x7100d309f0
void Unk_d309f0(void* a0) {
    Unk_d309f0_Self* self = static_cast<Unk_d309f0_Self*>(a0);
    u64 l0;
    u32 v0;
    Unk_d309f0_Self_70* p0;
    float32x4_t r0;
    s32 v1;
    void* p1;
    Unk_d309f0_S0* p2;
    Unk_d309f0_S0* p3;
    bool r1;
    void* p4;
    Unk_d309f0_S2* p5;
    Unk_d309f0_S2* p6;
    u64 v2;
    u64 v3;
label0:;
    self->field_64 = self->field_60;
    self->vf13();
    v0 = self->field_60;
    switch (v0) {
        case 0:
        label1:;
            if (!Unk_d30cb0(self)) {
            label2:;
                self->field_69 = 1;
            label3:;
                return;
            }
        label4:;
            self->field_60 = 1;
            self->field_6a = false;
        case 1:
        label5:;
            Unk_d30e70(self, self->field_90);
            self->field_60 = 2;
            self->field_6a = false;
        case 2: {
        label6:;
            p0 = self->field_70;
            p0->field_b0 = p0->field_b0 + self->field_f0;
            p0->field_c0 = 1;
            r0 = Unk_65d220(
                *reinterpret_cast<float32x4_t*>(self->field_d0),
                *reinterpret_cast<float32x4_t*>(self->field_e0),
                1.0f / static_cast<f32>(self->field_100) * static_cast<f32>(self->field_104));
            p0->field_c0 = 1;
            p0->field_a0 = r0;
            v1 = self->field_104 + 1;
            self->field_104 = v1;
            if (v1 >= self->field_100) {
            label7:;
                self->field_70->vf48(&Unk_27d9bd0, Unk_1f24fe8);
                self->field_60 = 3;
                self->field_6a = false;
            label8:;
                return;
            }
        label9:;
            return;
        }
        case 3: {
        label10:;
            p1 = self->field_c0;
            if (p1 != nullptr) {
            label11:;
                p2 = Unk_LockWith<Unk_d309f0_S0, Unk_b4a5e0>(p1);
                p3 = p2;
            } else {
            label12:;
                p3 = nullptr;
            }
        label13:;
            l0 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(p3));
            r1 = Unk_5b9400(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
            if (p3 != nullptr) {
            label14:;
                reinterpret_cast<Unk_d309f0_S1*>(&p3->field_48)->vf3();
            }
        label15:;
            if (r1) {
            label16:;
                return;
            }
        label17:;
            if (self->field_9a != 0) {
            label18:;
                p4 = self->field_c0;
                if (p4 != nullptr) {
                label19:;
                    p5 = Unk_LockWith<Unk_d309f0_S2, Unk_b4a5e0>(p4);
                    p6 = p5;
                } else {
                label20:;
                    p6 = nullptr;
                }
            label21:;
                l0 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(p6));
                v2 = *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
                v3 = self->field_a0;
                if (p6 != nullptr) {
                label22:;
                    reinterpret_cast<Unk_d309f0_S3*>(&p6->field_48)->vf3();
                }
            label23:;
                if (v2 != v3) {
                label24:;
                    return;
                }
            }
        label25:;
            self->field_60 = 4;
            self->field_6a = false;
        }
        case 4:
        label26:;
            Unk_d31040(self);
        label27:;
            return;
        default:
        label28:;
            return;
    }
}

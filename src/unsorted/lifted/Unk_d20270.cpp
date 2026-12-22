// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_59a520;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_c63670;
struct Unk_cca0a0;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
struct Unk_d20270_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1e8];
    bool field_238;
};
PKMN_OFFSET_ASSERT(Unk_d20270_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d20270_S3, field_238, 0x238);
struct Unk_d20270_S4 {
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
struct Unk_d20270_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d20270_S0, field_1a0, 0x1a0);
struct Unk_d20270_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d20270_S1, field_10, 0x10);
struct Unk_d20270_S2 {
    u64 _0[0x9];
    Unk_d20270_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d20270_S2, field_48, 0x48);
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
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(u64, s32);
    static Unk_239a418_Type* Unk_GetType();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
struct Unk_d20430_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d20430_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d20430_S0, field_1a0, 0x1a0);
struct Unk_d20430_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d20430_S1, field_10, 0x10);
struct Unk_d20430_S2 {
    u64 _0[0x9];
    Unk_d20430_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d20430_S2, field_48, 0x48);
struct Unk_d20430_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d20430_S4, field_48, 0x48);
struct Unk_d20a90_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d20a90_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d20a90_S0, field_1a0, 0x1a0);
struct Unk_d20a90_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d20a90_S1, field_10, 0x10);
struct Unk_d20a90_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1a8];
    void* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_d20a90_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d20a90_S3, field_1f8, 0x1f8);
struct Unk_d20a90_S2 {
    u64 _0[0x9];
    Unk_d20a90_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d20a90_S2, field_48, 0x48);
struct Unk_d22030_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d22030_Self_0, field_54, 0x54);
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22330_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d22330_Self_0, field_54, 0x54);
struct Unk_d22ce0_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d22ce0_Self_0, field_54, 0x54);
struct Unk_d22fd0_Local38_0;
struct Unk_d22fd0_Local38 {
    Unk_d22fd0_Local38() {}
    Unk_d22fd0_Local38(const Unk_d22fd0_Local38&);
    Unk_d22fd0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d22fd0_Local38, field_0, 0x0);
struct Unk_d22fd0_Local38_0_60;
struct Unk_d22fd0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_d22fd0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d22fd0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d22fd0_Local38_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d22fd0_Local38_0, field_60, 0x60);
struct Unk_d22fd0_Local38_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d22fd0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22fd0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22fd0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d22fd0_S0, field_1a0, 0x1a0);
struct Unk_d22fd0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22fd0_S1, field_10, 0x10);
struct Unk_d22fd0_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22fd0_S3, field_10, 0x10);
struct Unk_d22fd0_Local38_0_60_m50 {
    u64 _0[0x39];
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_d22fd0_Local38_0_60_m50, field_1c8, 0x1c8);
struct Unk_d22fd0_S2 {
    u64 _0[0x9];
    Unk_d22fd0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22fd0_S2, field_48, 0x48);
struct Unk_d22fd0_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22fd0_S5, field_48, 0x48);
struct Unk_d237f0_Local28_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d237f0_Local28_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_23982a8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23df3f0;
struct Unk_d25240_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23df3f0* vf2(u64, u64);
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
};
struct Unk_23df3f0 {
    Unk_23df3f0(void*, void*, void*);
    u64 _0[0x1];
    Unk_d25240_Self_48* field_8;
    Unk_23df3f0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23df3f0, field_20, 0x20);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_d25240_Self {
    u64 _0[0x9];
    Unk_d25240_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_d25240_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d25240_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d25240_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d25240_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d25240_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d25240_Self, field_c8, 0xc8);
struct Unk_24ba5a8_Data_0_90_48 {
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
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_d2b5c0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64);
    virtual void vf3(void*, u64);
};
struct Unk_d323b0_Self_70_2b8_80 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d323b0_Self_70_2b8_80, field_54, 0x54);
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);
struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d323b0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d323b0_Self_70;
struct Unk_d323b0_Self {
    u8 _0[0x69];
    u8 field_69;
    u8 _6a[0x6];
    Unk_d323b0_Self_70* field_70;
    u8 _78[0x18];
    void* field_90;
    u8 _98[0x1c];
    bool field_b4;
};
PKMN_OFFSET_ASSERT(Unk_d323b0_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_d323b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d323b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d323b0_Self, field_b4, 0xb4);
struct Unk_d323b0_Self_70_2b8;
struct Unk_d323b0_Self_70 {
    u64 _0[0x57];
    Unk_d323b0_Self_70_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_d323b0_Self_70, field_2b8, 0x2b8);
struct Unk_d323b0_Self_70_2b8 {
    u64 _0[0x10];
    Unk_d323b0_Self_70_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d323b0_Self_70_2b8, field_80, 0x80);
struct Unk_d323b0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d323b0_S0, field_48, 0x48);
struct Unk_d35cb0_Self {
    u64 _0[0x9a];
    u8 field_4d0[0x90];
    void* field_560;
    u8 _568[0xc8];
    void* field_630;
    u8 _638[0x18];
    u8 field_650;
};
PKMN_OFFSET_ASSERT(Unk_d35cb0_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_d35cb0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_d35cb0_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_d35cb0_Self, field_650, 0x650);
struct Unk_d36930_Self_4b0 {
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
    u8 _8[0x98];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d36930_Self_4b0, field_a0, 0xa0);
struct Unk_d36930_Self {
    u64 _0[0x96];
    Unk_d36930_Self_4b0* field_4b0;
    u8 _4b8[0x18];
    u8 field_4d0[0x90];
    void* field_560;
    u8 _568[0xc8];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_d36930_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_d36930_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_d36930_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_d36930_Self, field_630, 0x630);
struct Unk_d36bf0_Return_0;
struct Unk_d36bf0_Return {
    Unk_d36bf0_Return() {}
    Unk_d36bf0_Return(const Unk_d36bf0_Return&);
    Unk_d36bf0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d36bf0_Return, field_0, 0x0);
struct Unk_d36bf0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_d36bf0_Self_568 {
    u64 _0[0x1f];
    Unk_d36bf0_Return_0* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_d36bf0_Self_568, field_f8, 0xf8);
struct Unk_d36bf0_Self {
    u64 _0[0xad];
    Unk_d36bf0_Self_568* field_568;
};
PKMN_OFFSET_ASSERT(Unk_d36bf0_Self, field_568, 0x568);
struct Unk_d36bf0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d36bf0_Return_0, field_48, 0x48);
extern Unk_27d6158_Data_0* Unk_27d6158;
void Unk_c63670_set(const Unk_c63670*, bool);
void Unk_d2d8d0(void*, void*, u64, void*);
Unk_239a418_Ref<Unk_d237f0_Local28_0> Unk_d231e0(void*);
u64 Unk_59b250(Unk_59b250_Model*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void* Unk_13f67a0();
void Unk_d5f6a0(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_239a418_Type* Unk_b4a5e0();
void Unk_59a520_set(Unk_59a520*, bool);
void Unk_c62dd0(void*);
float32x4_t Unk_ce8ca0(void*);
void Unk_d37660(void*, void*, void*);
void Unk_d38270(void*);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x7100d20270
bool Unk_d20270(void* a0, bool a1) {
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
            reinterpret_cast<Unk_d20270_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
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
        reinterpret_cast<Unk_d20270_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    reinterpret_cast<Unk_d20270_S3*>(reinterpret_cast<u8*>(p4) - 0x50)->field_238 = (a1 & 1) != 0;
    reinterpret_cast<Unk_d20270_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return true;
}

// 0x7100d20430
bool Unk_d20430(void* a0, bool a1) {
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
            reinterpret_cast<Unk_d20430_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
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
        reinterpret_cast<Unk_d20430_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(reinterpret_cast<u8*>(p4) - 0x50),
                   (a1 & 1) != 0);
    reinterpret_cast<Unk_d20430_S3*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return true;
}

// 0x7100d20a90
bool Unk_d20a90(void* a0, void* a1) {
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
            reinterpret_cast<Unk_d20a90_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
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
        reinterpret_cast<Unk_d20a90_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    void* p5 = reinterpret_cast<Unk_d20a90_S3*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1f8;
    if (p5 != nullptr) {
        u8* v0 = reinterpret_cast<u8*>(p4) - 0x50;
        Unk_d2d8d0(reinterpret_cast<void*>(reinterpret_cast<u64>(reinterpret_cast<u8*>(p4) - 0x50) +
                                           0x200),
                   p5, reinterpret_cast<u64>(v0), a1);
    }
    reinterpret_cast<Unk_d20a90_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return true;
}

// 0x7100d22030
bool Unk_d22030(void* a0, u64 a1, bool a2) {
    Unk_d22030_Self_0** self = static_cast<Unk_d22030_Self_0**>(a0);
    Unk_d22030_Self_0* p0 = *self;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d22030_Self_0* p1 = *self;
            Unk_23dcdd0* p2;
            if (p1 != nullptr) {
                Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_23dcdd0* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            p3->vf53(a1, a2 & 1);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p3->field_48)->vf3();
            }
            return true;
        }
    }
    return false;
}

// 0x7100d22330
bool Unk_d22330(void* a0, u64 a1, u32 a2) {
    Unk_d22330_Self_0** self = static_cast<Unk_d22330_Self_0**>(a0);
    Unk_d22330_Self_0* p0 = *self;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d22330_Self_0* p1 = *self;
            Unk_23dcdd0* p2;
            if (p1 != nullptr) {
                Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_23dcdd0* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            p3->vf50(a1, a2);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p3->field_48)->vf3();
            }
            return true;
        }
    }
    return false;
}

// 0x7100d22ce0
u32 Unk_d22ce0(void* a0, void* a1) {
    Unk_d22ce0_Self_0** self = static_cast<Unk_d22ce0_Self_0**>(a0);
    Unk_d22ce0_Self_0* p0 = *self;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d22ce0_Self_0* p1 = *self;
            Unk_23dcdd0* p2;
            if (p1 != nullptr) {
                Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_23dcdd0* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            u32 r1 = p3->vf49(a1, 0);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p3->field_48)->vf3();
                return r1;
            }
            return r1;
        }
    }
    return 0;
}

// 0x7100d22fd0
bool Unk_d22fd0(void* a0) {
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
            reinterpret_cast<Unk_d22fd0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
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
        reinterpret_cast<Unk_d22fd0_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_d22fd0_Local38 l0 = reinterpret_cast<Unk_d22fd0_Local38 (*)(void*)>(
        (*reinterpret_cast<Unk_d22fd0_S3**>(reinterpret_cast<u8*>(p4) - 0x50))->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50);
    Unk_d22fd0_Local38_0* p5 = l0.field_0;
    l0.field_0 = nullptr;
    bool v1;
    if (p5 != nullptr) {
        bool v0;
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d22fd0_Local38_0_60* p6 = p5->field_60;
            Unk_239a418_Type* r1 = p6->vf0();
            Unk_239a418_Type* r2 = Unk_23dcdd0::Unk_GetType();
            Unk_239a418_Type* p7 = r1;
            for (;;) {
                if (p7 == r2) {
                    break;
                }
                Unk_239a418_Type* p8 = p7->field_0;
                p7 = p8;
            }
            reinterpret_cast<void (*)(void*)>(
                (*reinterpret_cast<Unk_d22fd0_Local38_0_60_m50**>(reinterpret_cast<u8*>(p6) - 0x50))
                    ->field_1c8)(reinterpret_cast<u8*>(p6) - 0x50);
            v0 = true;
        } else {
            v0 = false;
        }
        reinterpret_cast<Unk_d22fd0_Local38_0_48*>(&p5->field_48)->vf3();
        Unk_Release(l0.field_0);
        v1 = v0;
    } else {
        v1 = false;
    }
    reinterpret_cast<Unk_d22fd0_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return v1;
}

// 0x7100d237f0
bool Unk_d237f0(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    bool v1;
    {
        Unk_239a418_Ref<Unk_d237f0_Local28_0> l0 = Unk_d231e0(a0);
        Unk_d237f0_Local28_0* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return false;
        }
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d237f0_Local28_0* p1 = l0.m_ptr;
            Unk_23982a8* p2;
            if (p1 != nullptr) {
                Unk_23982a8* r0 = Unk_LockAs<Unk_23982a8>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_23982a8* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            u64 l1;
            l1 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(p3));
            u32 v0 = *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l1)) == *p1_;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23982a8_Object_48*>(&p3->field_48)->vf3();
                v1 = v0 != 0;
            } else {
                v1 = v0 != 0;
            }
        } else {
            v1 = false;
        }
    }
    return v1;
}

// 0x7100d25240
Unk_23df3f0* Unk_d25240(void* a0, void* a1) {
    Unk_d25240_Self* self = static_cast<Unk_d25240_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_d25240_Self_48* p0 = self->field_48;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    void* p1 = self->field_78;
    Unk_23df3f0* r1 = p0->vf2(0x650, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_d25240_Self_48* p2 = self->field_48;
    new (r1) Unk_23df3f0(p2, p1, a1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x650;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_23df3f0>(r1)));
        void** p3 = self->field_b8;
        void** p4 = self->field_c0;
        if (p3 < p4) {
            u32 v4 = Unk_2771620;
            u64 v5 = self->field_c8;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r2->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v6] = v5;
            u64 v7 = r2->field_80;
            r2->field_80 = v7 + 1;
            void* p5 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p3 = p5;
            u64 v8 = r2->field_80;
            r2->field_80 = v8 - 1;
            void** p6 = self->field_b8;
            self->field_b8 = p6 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l0)));
        }
    }
    return r1;
}

// 0x7100d29b10
void Unk_d29b10() {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_27d6158_Data_0* p1 = Unk_27d6158;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
    Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
    Unk_27d6158_Data_0_b0_0** p4 = p2;
    for (;;) {
        if (p4 == p3) {
            break;
        }
        if (!(*p4)->vf17()) {
            Unk_27d6158_Data_0_b0_0_50* p5 =
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p4)->field_50);
            void* r0 = p5->vf0();
            void* r1 = Unk_13f67a0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p4 = p4 + 1;
            } else {
                Unk_d5f6a0(reinterpret_cast<u8*>(p5) - 0x50);
                p4 = p4 + 1;
            }
        } else {
            p4 = p4 + 1;
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
}

// 0x7100d2b5c0
void* Unk_d2b5c0(void* a0, void* a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    Unk_d2b5c0_Self* self = static_cast<Unk_d2b5c0_Self*>(a0);
    void* r0 = self->vf2(a3);
    memcpy(reinterpret_cast<void*>(reinterpret_cast<u64>(static_cast<u8*>(r0) + a3) - a4),
           reinterpret_cast<const void*>(reinterpret_cast<u64>(static_cast<u8*>(a1) + a2) - a4),
           a4);
    memcpy(r0, static_cast<const void*>(a1), a5);
    self->vf3(a1, a2);
    return r0;
}

// 0x7100d323b0
void Unk_d323b0(void* a0) {
    Unk_d323b0_Self* self = static_cast<Unk_d323b0_Self*>(a0);
    Unk_d323b0_Self_70* p0 = self->field_70;
    Unk_d323b0_Self_70_2b8* p1 = p0->field_2b8;
    if (p1 != nullptr) {
        Unk_d323b0_Self_70_2b8_80* p2 = p1->field_80;
        if (p2 != nullptr) {
            if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_d323b0_Self_70_2b8_80* p3 = p1->field_80;
                Unk_2399268* p4;
                if (p3 != nullptr) {
                    Unk_2399268* r0 = Unk_LockAs<Unk_2399268>(p3).Release();
                    p4 = r0;
                } else {
                    p4 = nullptr;
                }
                p4->field_60 = 1;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_2399268_Object_48*>(&p4->field_48)->vf3();
                }
            }
        }
    }
    void* p5 = self->field_90;
    Unk_d323b0_S0* p7;
    if (p5 != nullptr) {
        Unk_d323b0_S0* p6 = Unk_LockWith<Unk_d323b0_S0, Unk_b4a5e0>(p5);
        p7 = p6;
    } else {
        p7 = nullptr;
    }
    Unk_59a520_set(reinterpret_cast<Unk_59a520*>(p7), true);
    Unk_d323b0_S1* p8 = reinterpret_cast<Unk_d323b0_S1*>(&p7->field_48);
    if (p7 != nullptr) {
        p8->vf3();
    }
    Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(p0), self->field_b4);
    self->field_69 = 1;
}

// 0x7100d35cb0
void Unk_d35cb0(void* a0) {
    Unk_d35cb0_Self* self = static_cast<Unk_d35cb0_Self*>(a0);
    Unk_c62dd0(self);
    float32x4_t l0;
    l0 = Unk_ce8ca0(self);
    Unk_d37660(self->field_630, &l0, self->field_4d0);
    Unk_d38270(self->field_560);
    self->field_650 = 1;
}

// 0x7100d36930
void Unk_d36930(void* a0) {
    Unk_d36930_Self* self = static_cast<Unk_d36930_Self*>(a0);
    Unk_d36930_Self_4b0* p0 = self->field_4b0;
    p0->vf12();
    Unk_d36930_Self_4b0* p1 = self->field_4b0;
    memmove(self->field_4d0, reinterpret_cast<const void*>(p1->field_a0), 0x34);
    float32x4_t l0;
    l0 = Unk_ce8ca0(self);
    void* p2 = self->field_630;
    Unk_d37660(p2, &l0, self->field_4d0);
    void* p3 = self->field_560;
    Unk_d38270(p3);
}

// 0x7100d36bf0
Unk_d36bf0_Return Unk_d36bf0(void* a0) {
    Unk_d36bf0_Self* self = static_cast<Unk_d36bf0_Self*>(a0);
    Unk_d36bf0_Return result;
    Unk_d36bf0_Return_0* p0 = self->field_568->field_f8;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_d36bf0_Return_0_48*>(&p0->field_48)->vf2();
    return result;
}

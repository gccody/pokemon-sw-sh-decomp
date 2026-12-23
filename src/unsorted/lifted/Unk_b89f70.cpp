// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_59b060;
struct Unk_59b2c0;
struct Unk_670800;
struct Unk_b33500_Self;
struct Unk_b46a10;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_b89f70_Self_f0;
struct Unk_b89f70_Return {
    Unk_b89f70_Return() {}
    Unk_b89f70_Return(const Unk_b89f70_Return&);
    Unk_b89f70_Self_f0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b89f70_Return, field_0, 0x0);
struct Unk_b89f70_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b89f70_Self {
    u64 _0[0x1e];
    Unk_b89f70_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_b89f70_Self, field_f0, 0xf0);
struct Unk_b89f70_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b89f70_Self_f0, field_48, 0x48);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b8b750_Local40 {
    f32 field_0;
    u8 _4[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_b8b750_Local40, field_0, 0x0);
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
    u8 _50[0x84];
    f32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_d4, 0xd4);
struct Unk_b8b750_Self_0 {
    u64 _0[0x1e];
    void* field_f0;
    u8 _f8[0x20];
    void* field_118;
};
PKMN_OFFSET_ASSERT(Unk_b8b750_Self_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_b8b750_Self_0, field_118, 0x118);
struct Unk_b8ce80_Self {
    u32 _0[0x25];
    u32 field_94;
    u8 _98[0x30c];
    u32 field_3a4;
};
PKMN_OFFSET_ASSERT(Unk_b8ce80_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b8ce80_Self, field_3a4, 0x3a4);
struct Unk_b8cec0_Self {
    u32 _0[0x25];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_b8cec0_Self, field_94, 0x94);
struct Unk_b8d030_Self_6a0_60;
struct Unk_b8d030_Self_6a0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_b8d030_Self_6a0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b8d030_Self_6a0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b8d030_Self_6a0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b8d030_Self_6a0, field_60, 0x60);
struct Unk_b8d030_Self_6a0_60 {
    virtual void* vf0();
};
struct Unk_b8d030_Self {
    u64 _0[0xd4];
    Unk_b8d030_Self_6a0* field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_b8d030_Self, field_6a0, 0x6a0);
struct Unk_b8d030_Self_6a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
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
struct Unk_b8f8b0_Self_110;
struct Unk_b8f8b0_Self {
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
    virtual bool vf15();
    u8 _8[0x8c];
    u32 field_94;
    u8 _98[0x70];
    void* field_108;
    Unk_b8f8b0_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_b8f8b0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b8f8b0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_b8f8b0_Self, field_110, 0x110);
struct Unk_b8f8b0_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b8f8b0_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b8f8b0_Self_110, field_48, 0x48);
struct Unk_b8f8b0_S0 {
    u64 _0[0x1];
};
struct Unk_b959d0_Local38_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b959d0_Local38_0, field_54, 0x54);
struct Unk_23982a8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f7e30 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7e30, field_48, 0x48);
struct Unk_23f7e30_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_b97e40_Local28_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b97e40_Local28_0, field_54, 0x54);
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba0130_S0 {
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
    virtual u64 vf19();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba0130_S0, field_48, 0x48);
struct Unk_ba0130_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba0130_Self_8 {
    u64 _0[0x1c];
    void* field_e0;
    u8 _e8[0x1ec];
    u8 field_2d4;
};
PKMN_OFFSET_ASSERT(Unk_ba0130_Self_8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ba0130_Self_8, field_2d4, 0x2d4);
struct Unk_ba0130_Self {
    u64* field_0;
    Unk_ba0130_Self_8* field_8;
    u8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ba0130_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ba0130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ba0130_Self, field_10, 0x10);
struct Unk_ba0290_S0 {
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
    virtual u64 vf19();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba0290_S0, field_48, 0x48);
struct Unk_ba0290_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba0290_Self_0 {
    u64 _0[0x1d];
    void* field_e8;
    u64 field_f0;
    u8 _f8[0x1dc];
    u8 field_2d4;
};
PKMN_OFFSET_ASSERT(Unk_ba0290_Self_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ba0290_Self_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ba0290_Self_0, field_2d4, 0x2d4);
struct Unk_ba03c0_S0 {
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
    virtual u64 vf19();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba03c0_S0, field_48, 0x48);
struct Unk_ba03c0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba03c0_Self_0 {
    u64 _0[0x1d];
    void* field_e8;
    u64 field_f0;
    u8 _f8[0x1dc];
    u8 field_2d4;
};
PKMN_OFFSET_ASSERT(Unk_ba03c0_Self_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ba03c0_Self_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ba03c0_Self_0, field_2d4, 0x2d4);
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_ba26b0_Self_708;
struct Unk_23d2d88 : Unk_23f41d0 {
    ~Unk_23d2d88();
    Unk_23d2d88(void*, void*);
    u8 field_550[0x1b0];
    u64 field_700;
    Unk_ba26b0_Self_708* field_708;
};
PKMN_OFFSET_ASSERT(Unk_23d2d88, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23d2d88, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23d2d88, field_708, 0x708);
struct Unk_23d2ee8 {
    Unk_23d2ee8();
};
struct Unk_ba26b0_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ba26b0_Self_708 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba26b0_Self_708, field_48, 0x48);
struct Unk_ba2ff0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba2ff0_Self_8;
struct Unk_67be60;
struct Unk_ba2ff0_Self_98;
struct Unk_ba2ff0_Self_a0;
struct Unk_ba2ff0_Self_a8;
struct Unk_ba2ff0_Self {
    u64 _0[0x1];
    Unk_ba2ff0_Self_8* field_8;
    u8 _10[0x50];
    Unk_67be60* field_60;
    Unk_67be60* field_68;
    Unk_67be60* field_70;
    Unk_67be60* field_78;
    Unk_67be60* field_80;
    Unk_67be60* field_88;
    Unk_67be60* field_90;
    Unk_ba2ff0_Self_98* field_98;
    Unk_ba2ff0_Self_a0* field_a0;
    Unk_ba2ff0_Self_a8* field_a8;
    u8 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self, field_b0, 0xb0);
struct Unk_ba2ff0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba2ff0_Self_a8_48 {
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
struct Unk_ba2ff0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(u32);
    u64 _0[0x1];
    Unk_ba2ff0_Self_8* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_ba2ff0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ba2ff0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self_98, field_48, 0x48);
struct Unk_ba2ff0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self_a0, field_48, 0x48);
struct Unk_ba2ff0_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba2ff0_Self_a8, field_48, 0x48);
bool Unk_670800_getField1f0(const Unk_670800*);
Unk_b8b750_Local40 Unk_670830(void*);
f32 Unk_671e80(void*, u32);
bool Unk_b8cf10(void*);
void Unk_b3b430(void*);
void Unk_b8d160(void*);
u64 Unk_b8d460(void*);
void Unk_59b2c0_set(Unk_59b2c0*);
bool Unk_b8fa70(void*);
struct Unk_23d2390;
template <class T>
void Unk_b94360(void*, void*);
bool Unk_b3e830(void*);
Unk_239a418_Ref<Unk_b959d0_Local38_0> Unk_b33aa0(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
void Unk_ee1910(void*, u64, u32);
Unk_239a418_Ref<void> Unk_b33a30(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_ed0960(Unk_59b060*, u64, u32);
Unk_239a418_Ref<Unk_b97e40_Local28_0> Unk_b33c60(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
void Unk_b46a10_call(const Unk_b46a10*, bool);
struct Unk_27d8528 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27d85b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
};
struct Unk_23d0db0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d85b8::Unk_GetType());
        return &type;
    }
};
struct Unk_23d0eb0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d0db0::Unk_GetType());
        return &type;
    }
};
// 0x7100b9f960: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_23d1448 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d0eb0::Unk_GetType());
        return &type;
    }
};
void Unk_598de0(u64, u64, u64, u8);
u64 Unk_e76a20();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100b89f70
Unk_b89f70_Return Unk_b89f70(void* a0) {
    Unk_b89f70_Self* self = static_cast<Unk_b89f70_Self*>(a0);
    Unk_b89f70_Return result;
    Unk_b89f70_Self_f0* p0 = self->field_f0;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_b89f70_Self_f0_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100b8b750
f32 Unk_b8b750(void* a0) {
    Unk_b8b750_Self_0** self = static_cast<Unk_b8b750_Self_0**>(a0);
    Unk_b8b750_Self_0* p0 = *self;
    if (Unk_670800_getField1f0(static_cast<const Unk_670800*>(p0->field_118))) {
        Unk_b8b750_Local40 l0 = Unk_670830(p0->field_118);
        f32 v0 = l0.field_0;
        f32 v1 = v0 / Unk_671e80(p0->field_118, 0);
        return v1;
    }
    void* p1 = p0->field_f0;
    Unk_27771c8* p2;
    if (p1 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_27771c8_Object_48* p3 = reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48);
    f32 v2 = p2->field_d4;
    if (p2 != nullptr) {
        p3->vf3();
    }
    return v2;
}

// 0x7100b8ce80
bool Unk_b8ce80(void* a0) {
    Unk_b8ce80_Self* self = static_cast<Unk_b8ce80_Self*>(a0);
    u32 v0 = self->field_3a4;
    if (v0 >= 4 && v0 != 6) {
        return false;
    }
    u32 v1 = self->field_94;
    switch (v1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 6:
            return true;
        default:
            return false;
    }
}

// 0x7100b8cec0
bool Unk_b8cec0(void* a0) {
    Unk_b8cec0_Self* self = static_cast<Unk_b8cec0_Self*>(a0);
    if (!Unk_b8cf10(self)) {
        return false;
    }
    u32 v0 = self->field_94;
    switch (v0) {
        case 0:
        case 3:
        case 5:
            return true;
        default:
            return false;
    }
}

// 0x7100b8d030
u64 Unk_b8d030(void* a0) {
    Unk_b8d030_Self* self = static_cast<Unk_b8d030_Self*>(a0);
    Unk_b3b430(self);
    Unk_b8d160(self);
    u64 r0 = Unk_b8d460(self);
    Unk_b8d030_Self_6a0* p0 = self->field_6a0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b8d030_Self_6a0* p1 = self->field_6a0;
            void* p3;
            if (p1 != nullptr) {
                Unk_b8d030_Self_6a0_60* p2 = p1->field_60;
                if (p2 != nullptr) {
                    void* r1 = p2->vf0();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                    Unk_23982a8::Unk_GetType())) {
                        p3 = nullptr;
                    } else {
                        p3 = reinterpret_cast<u8*>(p2) - 0x50;
                    }
                } else {
                    p3 = nullptr;
                }
            } else {
                p3 = nullptr;
            }
            Unk_59b2c0_set(static_cast<Unk_59b2c0*>(p3));
            Unk_b8d030_Self_6a0* p4 = self->field_6a0;
            self->field_6a0 = nullptr;
            if (p4 == nullptr) {
                return 0;
            }
            return reinterpret_cast<Unk_b8d030_Self_6a0_48*>(&p4->field_48)->vf3();
        }
        return r0;
    }
    return r0;
}

// 0x7100b8f8b0
bool Unk_b8f8b0(void* a0) {
    Unk_b8f8b0_Self* self = static_cast<Unk_b8f8b0_Self*>(a0);
    bool v0;
    if (self->vf15()) {
        v0 = true;
    } else {
        u32 v1 = self->field_94;
        if (v1 == 5 && Unk_b8fa70(self)) {
            Unk_b8f8b0_Self_110* p0 = self->field_110;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_b8f8b0_Self_110_48*>(&p0->field_48)->vf3();
                void* p1 = self->field_108;
                self->field_110 = nullptr;
                Unk_27771c8* p2;
                if (p1 != nullptr) {
                    Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p1).Release();
                    if (r0 == nullptr) {
                        p2 = nullptr;
                    } else {
                        p2 = r0;
                    }
                } else {
                    p2 = nullptr;
                }
                Unk_b8f8b0_S0 l0;
                Unk_b94360<Unk_23d2390>(p2, &l0);
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
                }
            }
            v0 = Unk_b3e830(self);
        } else {
            v0 = false;
        }
    }
    return v0;
}

// 0x7100b959d0
void Unk_b959d0(void* a0, void* a1, u64 a2, u32 a3) {
    void** self = static_cast<void**>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_239a418_Ref<Unk_b959d0_Local38_0> l0 =
        Unk_b33aa0(static_cast<const Unk_b33500_Self*>(*self), Unk_239a418_Ref<Unk_239a418>(*p1_));
    Unk_b959d0_Local38_0* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b959d0_Local38_0* p1 = l0.m_ptr;
            Unk_23f7e30* p2;
            if (p1 != nullptr) {
                Unk_23f7e30* r0 = Unk_LockAs<Unk_23f7e30>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            if (p2 == nullptr) {
                Unk_ee1910(nullptr, a2, a3);
                return;
            }
            Unk_ee1910(p2, a2, a3);
            reinterpret_cast<Unk_23f7e30_Object_48*>(&p2->field_48)->vf3();
            return;
        }
    }
    Unk_239a418_Ref<void> l1 =
        Unk_b33a30(static_cast<const Unk_b33500_Self*>(*self), Unk_239a418_Ref<Unk_239a418>(*p1_));
    void* p3 = l1.m_ptr;
    Unk_23982a8* p4;
    if (p3 != nullptr) {
        Unk_23982a8* r1 = Unk_LockAs<Unk_23982a8>(p3).Release();
        p4 = r1;
    } else {
        p4 = nullptr;
    }
    if (p4 == nullptr) {
        Unk_ed0960(nullptr, a2, a3);
        return;
    }
    Unk_ed0960(reinterpret_cast<Unk_59b060*>(p4), a2, a3);
    reinterpret_cast<Unk_23982a8_Object_48*>(&p4->field_48)->vf3();
}

// 0x7100b97e40
void Unk_b97e40(void* a0, void* a1, bool a2) {
    void** self = static_cast<void**>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_239a418_Ref<Unk_b97e40_Local28_0> l0 =
        Unk_b33c60(static_cast<const Unk_b33500_Self*>(*self), Unk_239a418_Ref<Unk_239a418>(*p1_));
    Unk_b97e40_Local28_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_b97e40_Local28_0* p1 = l0.m_ptr;
        Unk_23cf990* p2;
        if (p1 != nullptr) {
            Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
            p2 = r0;
        } else {
            p2 = nullptr;
        }
        if (p2 == nullptr) {
            Unk_b46a10_call(nullptr, (a2 & 1) != 0);
        } else {
            Unk_b46a10_call(reinterpret_cast<const Unk_b46a10*>(p2), (a2 & 1) != 0);
            reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
        }
    }
}

// 0x7100ba0130
bool Unk_ba0130(void* a0, void* a1) {
    Unk_ba0130_Self* self = static_cast<Unk_ba0130_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p0 = self->field_0;
    Unk_ba0130_Self_8* p1 = self->field_8;
    u64 v0 = *p1_;
    u64 v1 = *p0;
    void* p2 = p1->field_e0;
    Unk_ba0130_S0* p4;
    if (p2 != nullptr) {
        Unk_ba0130_S0* p3 = Unk_LockWith<Unk_ba0130_S0, Unk_23d1448::Unk_GetType>(p2);
        p4 = p3;
    } else {
        p4 = nullptr;
    }
    Unk_598de0(v0, v1, p4->vf19(), p1->field_2d4);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ba0130_S1*>(&p4->field_48)->vf3();
    }
    *self->field_10 = 1;
    return false;
}

// 0x7100ba0290
bool Unk_ba0290(void* a0, void* a1) {
    Unk_ba0290_Self_0** self = static_cast<Unk_ba0290_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_ba0290_Self_0* p0 = *self;
    u64 v0 = *p1_;
    void* p1 = p0->field_e8;
    u64 v1 = p0->field_f0;
    Unk_ba0290_S0* p3;
    if (p1 != nullptr) {
        Unk_ba0290_S0* p2 = Unk_LockWith<Unk_ba0290_S0, Unk_23d1448::Unk_GetType>(p1);
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    Unk_598de0(v0, v1, p3->vf19(), p0->field_2d4);
    if (p3 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_ba0290_S1*>(&p3->field_48)->vf3();
    return false;
}

// 0x7100ba03c0
bool Unk_ba03c0(void* a0, void* a1) {
    Unk_ba03c0_Self_0** self = static_cast<Unk_ba03c0_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_ba03c0_Self_0* p0 = *self;
    u64 v0 = *p1_;
    void* p1 = p0->field_e8;
    u64 v1 = p0->field_f0;
    Unk_ba03c0_S0* p3;
    if (p1 != nullptr) {
        Unk_ba03c0_S0* p2 = Unk_LockWith<Unk_ba03c0_S0, Unk_23d1448::Unk_GetType>(p1);
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    Unk_598de0(v0, v1, p3->vf19(), p0->field_2d4);
    if (p3 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_ba03c0_S1*>(&p3->field_48)->vf3();
    return false;
}

// 0x7100ba26b0
Unk_23d2d88::Unk_23d2d88(void* a0, void* a1)
    : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    Unk_ba26b0_Self_708** p2_ = static_cast<Unk_ba26b0_Self_708**>(a1);
    new (reinterpret_cast<Unk_23d2ee8*>(field_550)) Unk_23d2ee8();
    field_700 = Unk_e76a20();
    Unk_ba26b0_Self_708* p0 = *p2_;
    field_708 = p0;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ba26b0_Self_708_48*>(&p0->field_48)->vf2();
}

// 0x7100ba2ff0
u64 Unk_ba2ff0(void* a0, void* a1, void* a2, void* a3) {
    Unk_ba2ff0_Self* self = static_cast<Unk_ba2ff0_Self*>(a0);
    Unk_ba2ff0_Self_98** p1_ = static_cast<Unk_ba2ff0_Self_98**>(a1);
    Unk_ba2ff0_Self_a0** p2_ = static_cast<Unk_ba2ff0_Self_a0**>(a2);
    Unk_ba2ff0_Self_a8** p3_ = static_cast<Unk_ba2ff0_Self_a8**>(a3);
    Unk_ba2ff0_Self_98* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_98_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_ba2ff0_Self_98_48*>(&p0->field_48)->vf2();
    }
    Unk_ba2ff0_Self_98* p1 = self->field_98;
    self->field_98 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_98_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_98_48*>(&p0->field_48)->vf3();
    }
    Unk_ba2ff0_Self_a0* p2 = *p2_;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_a0_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_ba2ff0_Self_a0_48*>(&p2->field_48)->vf2();
    }
    Unk_ba2ff0_Self_a0* p3 = self->field_a0;
    self->field_a0 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_a0_48*>(&p3->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_a0_48*>(&p2->field_48)->vf3();
    }
    Unk_ba2ff0_Self_a8* p4 = *p3_;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_a8_48*>(&p4->field_48)->vf2();
        reinterpret_cast<Unk_ba2ff0_Self_a8_48*>(&p4->field_48)->vf2();
    }
    Unk_ba2ff0_Self_a8* p5 = self->field_a8;
    self->field_a8 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_a8_48*>(&p5->field_48)->vf3();
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_a8_48*>(&p4->field_48)->vf3();
    }
    Unk_ba2ff0_Self_8* p6 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p6);
    ++r0->field_80;
    Unk_67be60* r1 = p6->vf2(0x80, 8);
    if (r1 == nullptr) {
        p6->vf23();
    }
    new (r1) Unk_67be60(0x200);
    r1->field_8 = p6;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&r1->field_48)->vf2();
    }
    Unk_67be60* p7 = self->field_60;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&p7->field_48)->vf3();
        self->field_60 = nullptr;
    }
    self->field_60 = r1;
    u32 v1 = Unk_2771620;
    Unk_ba2ff0_Self_8* p8 = self->field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p8);
    ++r2->field_80;
    Unk_67be60* r3 = p8->vf2(0x80, 8);
    if (r3 == nullptr) {
        p8->vf23();
    }
    new (r3) Unk_67be60(0x200);
    r3->field_8 = p8;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&r3->field_48)->vf2();
    }
    Unk_67be60* p9 = self->field_68;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&p9->field_48)->vf3();
        self->field_68 = nullptr;
    }
    self->field_68 = r3;
    u32 v3 = Unk_2771620;
    Unk_ba2ff0_Self_8* p10 = self->field_8;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r4->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v4] = reinterpret_cast<u64>(p10);
    ++r4->field_80;
    Unk_67be60* r5 = p10->vf2(0x80, 8);
    if (r5 == nullptr) {
        p10->vf23();
    }
    new (r5) Unk_67be60(0x80);
    r5->field_8 = p10;
    r5->field_10 = r5;
    r5->field_18 = 0x80;
    r5->field_20 = 8;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&r5->field_48)->vf2();
    }
    Unk_67be60* p11 = self->field_70;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&p11->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = r5;
    u32 v5 = Unk_2771620;
    Unk_ba2ff0_Self_8* p12 = self->field_8;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
    u64 v6 = r6->field_80;
    if (v6 <= 0xf) {
        reinterpret_cast<u64*>(r6)[v6] = reinterpret_cast<u64>(p12);
        ++r6->field_80;
        Unk_67be60* r7 = p12->vf2(0x80, 8);
        if (r7 == nullptr) {
            p12->vf23();
        }
        new (r7) Unk_67be60(0x80);
        r7->field_8 = p12;
        r7->field_10 = r7;
        r7->field_18 = 0x80;
        r7->field_20 = 8;
        --r6->field_80;
        if (r7 != nullptr) {
            reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&r7->field_48)->vf2();
        }
        Unk_67be60* p13 = self->field_78;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&p13->field_48)->vf3();
            self->field_78 = nullptr;
        }
        self->field_78 = r7;
        u32 v7 = Unk_2771620;
        Unk_ba2ff0_Self_8* p14 = self->field_8;
        Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{v7});
        u64 v8 = r8->field_80;
        if (v8 <= 0xf) {
            reinterpret_cast<u64*>(r8)[v8] = reinterpret_cast<u64>(p14);
            ++r8->field_80;
            Unk_67be60* r9 = p14->vf2(0x80, 8);
            if (r9 == nullptr) {
                p14->vf23();
            }
            new (r9) Unk_67be60(0x80);
            r9->field_8 = p14;
            r9->field_10 = r9;
            r9->field_18 = 0x80;
            r9->field_20 = 8;
            --r8->field_80;
            if (r9 != nullptr) {
                reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&r9->field_48)->vf2();
            }
            Unk_67be60* p15 = self->field_80;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&p15->field_48)->vf3();
                self->field_80 = nullptr;
            }
            self->field_80 = r9;
            u32 v9 = Unk_2771620;
            Unk_ba2ff0_Self_8* p16 = self->field_8;
            Unk_17e9010_Result* r10 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
            u64 v10 = r10->field_80;
            if (v10 <= 0xf) {
                reinterpret_cast<u64*>(r10)[v10] = reinterpret_cast<u64>(p16);
                ++r10->field_80;
                Unk_67be60* r11 = p16->vf2(0x80, 8);
                if (r11 == nullptr) {
                    p16->vf23();
                }
                new (r11) Unk_67be60(0x80);
                r11->field_8 = p16;
                r11->field_10 = r11;
                r11->field_18 = 0x80;
                r11->field_20 = 8;
                --r10->field_80;
                if (r11 != nullptr) {
                    reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&r11->field_48)->vf2();
                }
                Unk_67be60* p17 = self->field_88;
                if (p17 != nullptr) {
                    reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&p17->field_48)->vf3();
                    self->field_88 = nullptr;
                }
                self->field_88 = r11;
                u32 v11 = Unk_2771620;
                Unk_ba2ff0_Self_8* p18 = self->field_8;
                Unk_17e9010_Result* r12 = nn::os::GetTlsValue(nn::os::TlsSlot{v11});
                u64 v12 = r12->field_80;
                if (v12 <= 0xf) {
                    reinterpret_cast<u64*>(r12)[v12] = reinterpret_cast<u64>(p18);
                    ++r12->field_80;
                    Unk_67be60* r13 = p18->vf2(0x80, 8);
                    if (r13 == nullptr) {
                        p18->vf23();
                    }
                    new (r13) Unk_67be60(0x80);
                    r13->field_8 = p18;
                    r13->field_10 = r13;
                    r13->field_18 = 0x80;
                    r13->field_20 = 8;
                    --r12->field_80;
                    if (r13 != nullptr) {
                        reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&r13->field_48)->vf2();
                    }
                    Unk_67be60* p19 = self->field_90;
                    u64 v13;
                    if (p19 != nullptr) {
                        u64 r14 = reinterpret_cast<Unk_ba2ff0_Self_60_48*>(&p19->field_48)->vf3();
                        self->field_90 = nullptr;
                        v13 = r14;
                    } else {
                        v13 = 0;
                    }
                    self->field_90 = r13;
                    self->field_b0 = 1;
                    return v13;
                }
            }
        }
    }
    abort();
}

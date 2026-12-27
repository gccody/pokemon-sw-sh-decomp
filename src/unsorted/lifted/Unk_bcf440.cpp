// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_23d4470;
struct Unk_23d9e40;
struct Unk_bd8840;
struct Unk_bd8840_arg1;
struct Unk_bd8850;
struct Unk_bd8850_arg1;
struct Unk_bd8930;
struct Unk_bd8930_arg1;
struct Unk_bd8940;
struct Unk_bd8940_arg1;
struct Unk_bd8a20;
struct Unk_bd8a20_arg1;
struct Unk_bd8a30;
struct Unk_bd8a30_arg1;
struct Unk_ed29e0;
struct Unk_ed34f0;
struct Unk_ed3940;
struct Unk_ed3e40;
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
struct Unk_23d9830_Object_88_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_bcf440_S0 {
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
    virtual void vf13(u32);
};
struct Unk_23d9830_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bcf440_Self_0 {
    u32 _0[0x1f];
    s32 field_7c;
    u8 _80[0x10];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_bcf440_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_bcf440_Self_0, field_90, 0x90);
struct Unk_23d9830_Object_88;
struct Unk_23d9830_Object_90;
struct Unk_23d9830 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    u32 field_80;
    u8 _84[0x4];
    Unk_23d9830_Object_88* field_88;
    Unk_23d9830_Object_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23d9830, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_90, 0x90);
struct Unk_23d9830_Object_90 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23d9830_Object_90, field_50, 0x50);
struct Unk_23d9830_Object_88 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23d9830_Object_88, field_50, 0x50);
struct Unk_23d9690 {
    Unk_23d9690() {}
    Unk_23d9690(const Unk_23d9690&);
};
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_bd8500_Self {
    u64 _0[0x18];
    struct {
        u64 field_c0;
        u64 field_c8;
        u64 field_d0;
        u64 field_d8;
    };
    u8 field_e0[0x160];
    struct {
        u64 field_240;
        u64 field_248;
        u64 field_250;
        u64 field_258;
    };
    u8 field_260[0x60];
    struct {
        u64 field_2c0;
        u64 field_2c8;
        u64 field_2d0;
        u64 field_2d8;
    };
    u8 field_2e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_bd8500_Self, field_2e0, 0x2e0);
struct Unk_bd74d0_Result_50 {
    virtual void* vf0();
};
struct Unk_bf1df0_Self_0 {
    u32 _0[0xd7];
    u8 field_35c;
    u8 field_35d;
    u8 _35e[0x2];
    u64 field_360;
    u64 field_368;
    u32 field_370;
};
PKMN_OFFSET_ASSERT(Unk_bf1df0_Self_0, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_bf1df0_Self_0, field_35d, 0x35d);
PKMN_OFFSET_ASSERT(Unk_bf1df0_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_bf1df0_Self_0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_bf1df0_Self_0, field_370, 0x370);
struct Unk_bf1df0_Local2f0 {
    u64 _0[0x1b];
    u8 field_d8;
    u8 _d9[0x7];
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    u8 field_f4;
    u8 field_f5;
    u8 _f6[0x1ca];
};
PKMN_OFFSET_ASSERT(Unk_bf1df0_Local2f0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_bf1df0_Local2f0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_bf1df0_Local2f0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_bf1df0_Local2f0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_bf1df0_Local2f0, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_bf1df0_Local2f0, field_f5, 0xf5);
struct Unk_bd74d0_Result {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bd74d0_Result, field_50, 0x50);
struct Unk_23f78b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2399bf0;
struct Unk_bf6e20_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399bf0* vf2(u64, u64);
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
struct Unk_bf6e20_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf6e20_Arg2_0;
struct Unk_2399bf0 {
    Unk_2399bf0(u8);
    u64 _0[0x1];
    Unk_bf6e20_Arg1* field_8;
    Unk_2399bf0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x50];
    Unk_bf6e20_Arg2_0* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);
struct Unk_bf6e20_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6e20_Arg2_0, field_48, 0x48);
struct Unk_New {
    Unk_2399bf0* Unk_bf6e20(void*, void*);
};
struct Unk_23d7420_0 {
    virtual ~Unk_23d7420_0();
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
    u8 _8[0x40];
};
struct Unk_23d7420_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23d7420_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d7420 : Unk_23d7420_0, Unk_23d7420_48, Unk_23d7420_50 {
    ~Unk_23d7420();
    Unk_23d7420() {}
};
struct Unk_c18060_Self {
    u64 _0[0xf4];
    u32 field_7a0;
    u8 _7a4[0x4];
    u64 field_7a8;
    u64 field_7b0;
    u64 field_7b8;
    u64 field_7c0;
    u64 field_7c8;
};
PKMN_OFFSET_ASSERT(Unk_c18060_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_c18060_Self, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_c18060_Self, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_c18060_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_c18060_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_c18060_Self, field_7c8, 0x7c8);
struct Unk_ed29e0_Result {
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
    virtual void vf14(u32, u32);
};
struct Unk_c1aa30_Self {
    u64 _0[0x11];
    void* field_88;
    u8 _90[0x74];
    u8 field_104;
    bool field_105;
    bool field_106;
    bool field_107;
    bool field_108;
};
PKMN_OFFSET_ASSERT(Unk_c1aa30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c1aa30_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_c1aa30_Self, field_105, 0x105);
PKMN_OFFSET_ASSERT(Unk_c1aa30_Self, field_106, 0x106);
PKMN_OFFSET_ASSERT(Unk_c1aa30_Self, field_107, 0x107);
PKMN_OFFSET_ASSERT(Unk_c1aa30_Self, field_108, 0x108);
struct Unk_c209f0_Self_10;
struct Unk_c209f0_Self_30;
struct Unk_c209f0_Arg1 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_c209f0_Self_10* field_10;
    u64 field_18;
    const char* field_20;
    u64 field_28;
    Unk_c209f0_Self_30* field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_c209f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c209f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c209f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c209f0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c209f0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c209f0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c209f0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c209f0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c209f0_Arg1, field_40, 0x40);
struct Unk_c209f0_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c209f0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c209f0_Self {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_c209f0_Self_10* field_10;
    u64 field_18;
    const char* field_20;
    u64 field_28;
    Unk_c209f0_Self_30* field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_c209f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c209f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c209f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c209f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c209f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c209f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c209f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c209f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c209f0_Self, field_40, 0x40);
struct Unk_c209f0_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c209f0_Self_30, field_48, 0x48);
struct Unk_c209f0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c209f0_Self_10, field_48, 0x48);
struct Unk_c220b0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c220b0_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c220b0_Self_88, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c220b0_Self_88, field_60, 0x60);
struct Unk_c220b0_Self_a0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c220b0_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c220b0_Self_a0, field_8, 0x8);
struct Unk_c220b0_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c220b0_Local38 {
    Unk_c220b0_Local38() {}
    Unk_c220b0_Local38(const Unk_c220b0_Local38&);
    Unk_c220b0_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c220b0_Local38, field_0, 0x0);
struct Unk_c220b0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c220b0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_c220b0_Self_88* field_88;
    s32 field_90;
    u8 _94[0x8];
    u8 field_9c;
    u8 _9d[0x3];
    Unk_c220b0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_c220b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c220b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c220b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c220b0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_c220b0_Self, field_a0, 0xa0);
struct Unk_c220b0_S0 {
    u64 _0[0xe0];
    void* field_700;
};
PKMN_OFFSET_ASSERT(Unk_c220b0_S0, field_700, 0x700);
struct Unk_c220b0_S1 {
    u64 _0[0xe1];
    void* field_708;
};
PKMN_OFFSET_ASSERT(Unk_c220b0_S1, field_708, 0x708);
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_c220b0_Arg1_60;
struct Unk_c220b0_Arg1 {
    u64 _0[0xc];
    Unk_c220b0_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c220b0_Arg1, field_60, 0x60);
struct Unk_c220b0_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c220b0_Arg1_60, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_bd8750(void*);
void Unk_bd8830_update();
void Unk_bd8840_set(const Unk_bd8840*, Unk_bd8840_arg1*);
void Unk_bd8850_set(const Unk_bd8850*, Unk_bd8850_arg1*);
void Unk_bd8860(void*);
void Unk_bd8920_update();
void Unk_bd8930_set(const Unk_bd8930*, Unk_bd8930_arg1*);
void Unk_bd8940_set(const Unk_bd8940*, Unk_bd8940_arg1*);
void Unk_bd8950(void*);
void Unk_bd8a10_update();
void Unk_bd8a20_set(const Unk_bd8a20*, Unk_bd8a20_arg1*);
void Unk_bd8a30_set(const Unk_bd8a30*, Unk_bd8a30_arg1*);
Unk_bd74d0_Result* Unk_bd74d0(Unk_23d4470*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void* Unk_ed32d0(void*);
void Unk_ed3290(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
class Unk_239a418_Allocator;
class Unk_59e480 {
public:
    Unk_59e480(Unk_239a418_Allocator* allocator, void* model);
};
extern u32 Unk_2771620;
Unk_ed29e0_Result* Unk_ed29e0_get(const Unk_ed29e0*);
void Unk_ed3e60(void*, bool);
void Unk_ed3940_call(const Unk_ed3940*, bool);
void Unk_ed34f0_call(const Unk_ed34f0*, bool);
u64 Unk_ed3e40_set(const Unk_ed3e40*, bool);
Unk_c220b0_Local38 Unk_c22200(void*, void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7100bcf440
void Unk_bcf440(void* a0) {
    Unk_bcf440_Self_0** self = static_cast<Unk_bcf440_Self_0**>(a0);
    Unk_bcf440_Self_0* p0;
    void* p1;
    Unk_23d9830* r0;
    Unk_23d9830* p2;
    u32 v0;
    Unk_bcf440_S0* p3;
    Unk_23d9830_Object_90* p4;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* p5;
    Unk_239a418_Type* p6;
    Unk_23d9830_Object_88_50* p7;
    Unk_23d9830_Object_88* p8;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* r4;
    Unk_239a418_Type* p9;
    Unk_239a418_Type* p10;
    p0 = *self;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90));
        p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(l0.m_ptr) + 0x160)[p0->field_7c];
        if (p1 != nullptr) {
            r0 = Unk_LockAs<Unk_23d9830>(p1).Release();
            if (r0 == nullptr) {
                p2 = nullptr;
            } else {
                p2 = r0;
            }
        } else {
            p2 = nullptr;
        }
    }
    v0 = p2->field_80;
    if (v0 <= 5) {
        if (v0 - 2 >= 4 && v0 != 0) {
            if (v0 != 1) {
                p3 = nullptr;
            label0:;
                p3->vf13(0);
                if (p2 == nullptr) {
                    return;
                }
                reinterpret_cast<Unk_23d9830_Object_48*>(&p2->field_48)->vf3();
                return;
            }
            p4 = p2->field_90;
            r1 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p4->field_50)->vf0();
            r2 = Unk_239bd80::Unk_GetType();
            p5 = r1;
            for (;;) {
                if (p5 == r2) {
                    break;
                }
                p6 = p5->field_0;
                p5 = p6;
            }
            p7 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p4->field_50);
        } else {
            p8 = p2->field_88;
            r3 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p8->field_50)->vf0();
            r4 = Unk_239bd80::Unk_GetType();
            p9 = r3;
            for (;;) {
                if (p9 == r4) {
                    break;
                }
                p10 = p9->field_0;
                p9 = p10;
            }
            p7 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p8->field_50);
        }
        p3 = reinterpret_cast<Unk_bcf440_S0*>(reinterpret_cast<u8*>(p7) - 0x50);
        goto label0;
    }
    reinterpret_cast<Unk_23d9830_Object_48*>(&p2->field_48)->vf3();
}

// 0x7100bd8500
bool Unk_bd8500(void* a0) {
    Unk_bd8500_Self* self = static_cast<Unk_bd8500_Self*>(a0);
    u64 v0 = self->field_c8;
    Unk_bd8500_Self** p0;
    if (v0 != 0) {
        self->field_d0 = 0;
        self->field_d8 = 0;
        self->field_c0 = 0;
        self->field_c8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_bd8500_Self**>(self->field_e0));
        p0 = reinterpret_cast<Unk_bd8500_Self**>(self->field_e0);
    } else {
        p0 = reinterpret_cast<Unk_bd8500_Self**>(self->field_e0);
    }
    *p0 = self;
    self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8750));
    self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8830_update));
    u64 v1 = self->field_248;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8840_set));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8850_set));
    Unk_bd8500_Self** p1;
    if (v1 != 0) {
        self->field_250 = 0;
        self->field_258 = 0;
        self->field_240 = 0;
        self->field_248 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<Unk_bd8500_Self**>(self->field_260));
        p1 = reinterpret_cast<Unk_bd8500_Self**>(self->field_260);
    } else {
        p1 = reinterpret_cast<Unk_bd8500_Self**>(self->field_260);
    }
    *p1 = self;
    self->field_240 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8860));
    self->field_248 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8920_update));
    self->field_250 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8930_set));
    self->field_258 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8940_set));
    u64 v2 = self->field_2c8;
    Unk_bd8500_Self** p2;
    if (v2 != 0) {
        self->field_2d0 = 0;
        self->field_2d8 = 0;
        self->field_2c0 = 0;
        self->field_2c8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<Unk_bd8500_Self**>(self->field_2e0));
        p2 = reinterpret_cast<Unk_bd8500_Self**>(self->field_2e0);
    } else {
        p2 = reinterpret_cast<Unk_bd8500_Self**>(self->field_2e0);
    }
    *p2 = self;
    self->field_2c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8950));
    self->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8a10_update));
    self->field_2d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8a20_set));
    self->field_2d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8a30_set));
    return true;
}

// 0x7100bf1df0
void Unk_bf1df0(void* a0) {
    Unk_bf1df0_Self_0** self = static_cast<Unk_bf1df0_Self_0**>(a0);
    Unk_bf1df0_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_bf1df0_Local2f0 l0;
    memcpy(&l0, static_cast<const void*>(Unk_ed32d0(p2)), 0x2c0);
    u64 v0 = l0.field_e8;
    p0->field_360 = l0.field_e0;
    p0->field_368 = v0;
    p0->field_370 = l0.field_f0;
    l0.field_d8 = 1;
    l0.field_f4 = p0->field_35c;
    l0.field_f5 = p0->field_35d;
    Unk_bd74d0_Result* r2 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p3 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r2->field_50);
    void* r3 = p3->vf0();
    void* p4;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_23f78b8::Unk_GetType())) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<u8*>(p3) - 0x50;
    }
    Unk_ed3290(p4, &l0);
}

// 0x7100bf6e20
Unk_2399bf0* Unk_New::Unk_bf6e20(void* a0, void* a1) {
    Unk_bf6e20_Arg1* p1_ = static_cast<Unk_bf6e20_Arg1*>(a0);
    Unk_bf6e20_Arg2_0** p2_ = static_cast<Unk_bf6e20_Arg2_0**>(a1);
    Unk_17e9010_Result* r0;
    u64 v0;
    Unk_2399bf0* r1;
    Unk_bf6e20_Arg2_0* p0;
    Unk_bf6e20_Arg2_0* p1;
    bool v1;
    Unk_bf6e20_Arg2_0* p2;
    Unk_bf6e20_Arg2_0* p3;
    r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    r1 = p1_->vf2(0x280, 0x10);
    if (r1 != nullptr) {
        p0 = *p2_;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_bf6e20_Arg2_0_48*>(&p0->field_48)->vf2();
            p1 = p0;
            v1 = false;
        label0:;
            new (r1) Unk_2399bf0(1);
            new (r1) Unk_23d7420;
            r1->field_78 = p1;
            if (!v1) {
                reinterpret_cast<Unk_bf6e20_Arg2_0_48*>(&p1->field_48)->vf2();
            }
            new (r1->field_80)
                Unk_59e480(reinterpret_cast<Unk_239a418_Allocator*>(r1->field_8), p1);
            if (p1 != nullptr) {
                reinterpret_cast<Unk_bf6e20_Arg2_0_48*>(&p1->field_48)->vf3();
            }
            r1->field_8 = p1_;
            r1->field_10 = r1;
            r1->field_18 = 0x280;
            r1->field_20 = 0x10;
            --r0->field_80;
            return r1;
        }
        p2 = p0;
    } else {
        p1_->vf23();
        p3 = *p2_;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_bf6e20_Arg2_0_48*>(&p3->field_48)->vf2();
            p1 = p3;
            v1 = false;
            goto label0;
        }
        p2 = p3;
    }
    p1 = p2;
    v1 = true;
    goto label0;
}

// 0x7100c18060
void Unk_c18060(void* a0) {
    Unk_c18060_Self* self = static_cast<Unk_c18060_Self*>(a0);
    u32 v0;
label0:;
    if (self->field_7a8 == 0xcbf29ce484222645 && self->field_7b0 == 0xcbf29ce484222645 &&
        self->field_7b8 == 0xcbf29ce484222645 && self->field_7c0 == 0xcbf29ce484222645 &&
        self->field_7c8 == 0xcbf29ce484222645) {
    label1:;
        v0 = self->field_7a0;
        if (static_cast<s32>(v0) < 0) {
        label2:;
            self->field_7a0 = 0;
            return;
        }
    label3:;
        self->field_7a0 = v0 + 2;
    }
label4:;
}

// 0x7100c1aa30
u64 Unk_c1aa30(void* a0) {
    Unk_c1aa30_Self* self = static_cast<Unk_c1aa30_Self*>(a0);
    void* p0 = self->field_88;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_ed29e0_Result* r0 = Unk_ed29e0_get(static_cast<const Unk_ed29e0*>(p0));
    r0->vf14(self->field_104, 0);
    Unk_ed3e60(self->field_88, self->field_105);
    Unk_ed3940_call(static_cast<const Unk_ed3940*>(self->field_88), self->field_106);
    Unk_ed34f0_call(static_cast<const Unk_ed34f0*>(self->field_88), self->field_107);
    return Unk_ed3e40_set(static_cast<const Unk_ed3e40*>(self->field_88), self->field_108);
}

// 0x7100c209f0
void Unk_c209f0(void* a0, void* a1) {
    Unk_c209f0_Self* self = static_cast<Unk_c209f0_Self*>(a0);
    Unk_c209f0_Arg1* p1_ = static_cast<Unk_c209f0_Arg1*>(a1);
    u64 v0 = self->field_0;
    u32 v1 = self->field_8;
    p1_->field_0 = v0;
    p1_->field_8 = v1;
    p1_->field_10 = nullptr;
    p1_->field_18 = 0xcbf29ce484222645;
    p1_->field_20 = "";
    p1_->field_38 = 0;
    p1_->field_30 = nullptr;
    p1_->field_28 = 0;
    p1_->field_18 = self->field_18;
    p1_->field_20 = self->field_20;
    p1_->field_28 = self->field_28;
    Unk_c209f0_Self_30* p0 = self->field_30;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c209f0_Self_30_48*>(&p0->field_48)->vf2();
    }
    Unk_c209f0_Self_30* p1 = p1_->field_30;
    p1_->field_30 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c209f0_Self_30_48*>(&p1->field_48)->vf3();
    }
    p1_->field_38 = self->field_38;
    if (self->field_28 != 0) {
        Unk_c209f0_Self_10* p2 = self->field_10;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c209f0_Self_10_48*>(&p2->field_48)->vf2();
        }
        Unk_c209f0_Self_10* p3 = p1_->field_10;
        p1_->field_10 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_c209f0_Self_10_48*>(&p3->field_48)->vf3();
        }
    } else {
        p1_->field_10 = self->field_10;
    }
    p1_->field_40 = self->field_40;
}

// 0x7100c220b0
bool Unk_c220b0(void* a0, void* a1) {
    Unk_c220b0_Self* self = static_cast<Unk_c220b0_Self*>(a0);
    Unk_c220b0_Arg1* p1_ = static_cast<Unk_c220b0_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 == 0) {
        Unk_24ba560_Data_0* p0 = Unk_24ba560;
        void* p1 = p0->field_268;
        void* l0;
        l0 = p1;
        Unk_c220b0_Arg1_60* p2 = p1_->field_60;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c220b0_Arg1_60_48*>(&p2->field_48)->vf2();
        }
        Unk_c220b0_Local38 l1 = Unk_c22200(p2, p1, &l0);
        Unk_c220b0_Self_88* p3 = self->field_88;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_c220b0_Self_88_48*>(&p3->field_48)->vf3();
            self->field_88 = nullptr;
        }
        Unk_c220b0_Self_88* p4 = l1.field_0;
        l1.field_0 = nullptr;
        self->field_88 = p4;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c220b0_Arg1_60_48*>(&p2->field_48)->vf3();
        }
        Unk_c220b0_Self_88* p5 = self->field_88;
        void* p6 = p5->field_60;
        bool r0 = Unk_61a530<Unk_23d9e40>(static_cast<Unk_239a498*>(p6));
        Unk_c220b0_S0* p7 =
            r0 ? reinterpret_cast<Unk_c220b0_S0*>(static_cast<u8*>(p6) - 0x50) : nullptr;
        p7->field_700 = &self->field_90;
        Unk_c220b0_Self_88* p8 = self->field_88;
        void* p9 = p8->field_60;
        bool r1 = Unk_61a530<Unk_23d9e40>(static_cast<Unk_239a498*>(p9));
        Unk_c220b0_S1* p10 =
            r1 ? reinterpret_cast<Unk_c220b0_S1*>(static_cast<u8*>(p9) - 0x50) : nullptr;
        p10->field_708 = &self->field_9c;
        self->field_68 = 1;
        return false;
    }
    if (v0 == 1) {
        Unk_c220b0_Self_88* p11 = self->field_88;
        if (p11 != nullptr) {
            u32 v1 = __atomic_load_n(&p11->field_54, __ATOMIC_ACQUIRE);
            if (v1 != 0) {
                return false;
            }
        }
        Unk_c220b0_Self_a0* p12 = self->field_a0;
        if (p12 != nullptr) {
            s32 v2 = self->field_90;
            p12->field_0 = v2;
            Unk_c220b0_Self_a0* p13 = self->field_a0;
            u8 v3 = self->field_9c;
            p13->field_8 = static_cast<u64>(v3);
        }
    }
    return true;
}

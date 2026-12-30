// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23c4ef0_Poke;
struct Unk_59a520;
struct Unk_59b1f0;
struct Unk_59b200;
struct Unk_5a08f0;
struct Unk_5c5490;
struct Unk_5cfaf0_Name;
struct Unk_952930;
struct Unk_b33500_Self;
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
struct Unk_988e80_Local18 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_988e80_Local18, field_0, 0x0);
struct Unk_988e80_Self {
    u64 _0[0xdc];
    void* field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_988e80_Self, field_6e0, 0x6e0);
struct Unk_239a418 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_54, 0x54);
struct Unk_98b5a0_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_98b5a0_Self_3b0;
struct Unk_98b5a0_Self {
    u64 _0[0x76];
    Unk_98b5a0_Self_3b0* field_3b0;
    u8 _3b8[0xf0];
    Unk_239a418* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_98b5a0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_98b5a0_Self, field_4a8, 0x4a8);
struct Unk_98b5a0_Self_3b0_528;
struct Unk_98b5a0_Self_3b0 {
    u64 _0[0xa5];
    Unk_98b5a0_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_98b5a0_Self_3b0, field_528, 0x528);
struct Unk_98b5a0_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_98b5a0_Self_3b0_528, field_48, 0x48);
struct Unk_98cec0_Self {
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
    virtual bool vf50();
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
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    u8 _8[0x4f3];
    u8 field_4fb;
};
PKMN_OFFSET_ASSERT(Unk_98cec0_Self, field_4fb, 0x4fb);
struct Unk_98cec0_Local28_0;
struct Unk_98cec0_Local28 {
    Unk_98cec0_Local28() {}
    Unk_98cec0_Local28(const Unk_98cec0_Local28&);
    Unk_98cec0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_98cec0_Local28, field_0, 0x0);
struct Unk_98cec0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_98cec0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_98cec0_Local28_0, field_48, 0x48);
struct Unk_98d1c0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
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
struct Unk_98d1c0_Local48_0;
struct Unk_98d1c0_Self_3b0 {
    u64 _0[0xa5];
    Unk_98d1c0_Local48_0* field_528;
};
PKMN_OFFSET_ASSERT(Unk_98d1c0_Self_3b0, field_528, 0x528);
struct Unk_98d1c0_Self {
    u64 _0[0x76];
    Unk_98d1c0_Self_3b0* field_3b0;
    u8 _3b8[0xf0];
    Unk_239a418* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_98d1c0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_98d1c0_Self, field_4a8, 0x4a8);
struct Unk_98d1c0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_98d1c0_Local48_0, field_48, 0x48);
struct Unk_98d400_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_98d400_Self_3b0_528;
struct Unk_98d400_Self_3b0 {
    u64 _0[0xa5];
    Unk_98d400_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_98d400_Self_3b0, field_528, 0x528);
struct Unk_98d400_Self {
    u64 _0[0x76];
    Unk_98d400_Self_3b0* field_3b0;
    u8 _3b8[0xf0];
    Unk_239a418* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_98d400_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_98d400_Self, field_4a8, 0x4a8);
struct Unk_98d400_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_98d400_Self_3b0_528, field_48, 0x48);
struct Unk_23c44f8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_23c44f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c44f8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c44f8 : Unk_23c44f8_0, Unk_23c44f8_48, Unk_23c44f8_50 {
    void vf0();
    Unk_23c44f8();
    u8 _58[0x28];
};
struct Unk_990b00_Self_80;
struct Unk_23c3508 : Unk_23c44f8 {
    void vf0();
    Unk_23c3508(void*, f32, f32, u32, u32);
    Unk_990b00_Self_80* field_80;
    u32 field_88;
    f32 field_8c;
    u32 field_90;
    f32 field_94;
    u32 field_98;
    u32 field_9c;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23c3508, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c3508, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c3508, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23c3508, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c3508, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23c3508, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c3508, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23c3508, field_a0, 0xa0);
struct Unk_990b00_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ed32d0_Result {
    u64 _0[0x11];
    u32 field_88;
    u32 field_8c;
    u8 _90[0x130];
    u32 field_1c0;
    u32 field_1c4;
    u32 field_1c8;
    u32 field_1cc;
};
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_1c4, 0x1c4);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_1cc, 0x1cc);
struct Unk_990b00_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_990b00_Self_80, field_48, 0x48);
struct Unk_9919b0_Self_80;
struct Unk_23c3958 : Unk_23c44f8 {
    void vf0();
    Unk_23c3958(void*, f32, f32, f32, f32, u32, u32);
    Unk_9919b0_Self_80* field_80;
    u32 field_88;
    f32 field_8c;
    u32 field_90;
    f32 field_94;
    u32 field_98;
    f32 field_9c;
    u32 field_a0;
    f32 field_a4;
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23c3958, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23c3958, field_b0, 0xb0);
struct Unk_9919b0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_9919b0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9919b0_Self_80, field_48, 0x48);
struct Unk_9a5e90_Self_8;
struct Unk_9a5e90_Self_20;
struct Unk_9a5e90_Self_130;
struct Unk_9a5e90_Self_150;
struct Unk_9a5e90_Self_298;
struct Unk_9a5e90_Self_3a8;
struct Unk_9a5e90_Self_608;
struct Unk_9a5e90_Self {
    u64 _0[0x1];
    Unk_9a5e90_Self_8* field_8;
    u8 _10[0x10];
    Unk_9a5e90_Self_20* field_20;
    u32 field_28;
    u8 _2c[0xd4];
    u8 field_100;
    u8 field_101;
    u8 _102[0x2];
    u32 field_104;
    s32 field_108;
    u8 _10c[0x24];
    Unk_9a5e90_Self_130* field_130;
    u8 _138[0x18];
    Unk_9a5e90_Self_150* field_150;
    u8 _158[0x18];
    u8 field_170;
    u8 _171[0x127];
    Unk_9a5e90_Self_298* field_298;
    u8 _2a0[0x108];
    Unk_9a5e90_Self_3a8* field_3a8;
    u8 _3b0[0x258];
    Unk_9a5e90_Self_608* field_608;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_101, 0x101);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self, field_608, 0x608);
struct Unk_9a5e90_Self_8_548_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_560_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_568_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_570_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_588_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_590_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_598_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_5a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_5a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_8_5b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9a5e90_Self_298 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_298, field_170, 0x170);
struct Unk_9a5e90_Self_3a8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_3a8, field_170, 0x170);
struct Unk_9a5e90_Self_608 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_608, field_170, 0x170);
struct Unk_9a5e90_Self_8_4a8_130;
struct Unk_9a5e90_Self_8_4a8_150;
struct Unk_9a5e90_Self_8_4a8 {
    u32 _0[0x41];
    u32 field_104;
    u8 _108[0x28];
    Unk_9a5e90_Self_8_4a8_130* field_130;
    u8 _138[0x18];
    Unk_9a5e90_Self_8_4a8_150* field_150;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_4a8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_4a8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_4a8, field_150, 0x150);
struct Unk_9a5e90_Self_8_4a8_130_8;
struct Unk_9a5e90_Self_8_4a8_130 {
    u64 _0[0x1];
    Unk_9a5e90_Self_8_4a8_130_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_4a8_130, field_8, 0x8);
struct Unk_9a5e90_Self_8_4a8_130_8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_4a8_130_8, field_170, 0x170);
struct Unk_9a5e90_Self_8_4a8_150_8;
struct Unk_9a5e90_Self_8_4a8_150 {
    u64 _0[0x1];
    Unk_9a5e90_Self_8_4a8_150_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_4a8_150, field_8, 0x8);
struct Unk_9a5e90_Self_130_8;
struct Unk_9a5e90_Self_130 {
    u64 _0[0x1];
    Unk_9a5e90_Self_130_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_130, field_8, 0x8);
struct Unk_9a5e90_Self_130_8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_130_8, field_170, 0x170);
struct Unk_9a5e90_Self_150_8;
struct Unk_9a5e90_Self_150 {
    u64 _0[0x1];
    Unk_9a5e90_Self_150_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_150, field_8, 0x8);
struct Unk_9a5e90_Self_150_8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_150_8, field_170, 0x170);
struct Unk_9a5e90_Self_8_548;
struct Unk_9a5e90_Self_8_550;
struct Unk_9a5e90_Self_8_558;
struct Unk_9a5e90_Self_8_560;
struct Unk_9a5e90_Self_8_568;
struct Unk_9a5e90_Self_8_570;
struct Unk_9a5e90_Self_8_578;
struct Unk_9a5e90_Self_8_580;
struct Unk_9a5e90_Self_8_588;
struct Unk_9a5e90_Self_8_590;
struct Unk_9a5e90_Self_8_598;
struct Unk_9a5e90_Self_8_5a0;
struct Unk_9a5e90_Self_8_5a8;
struct Unk_9a5e90_Self_8_5b0;
struct Unk_9a5e90_Self_8 {
    u64 _0[0x95];
    Unk_9a5e90_Self_8_4a8* field_4a8;
    u8 _4b0[0x98];
    Unk_9a5e90_Self_8_548* field_548;
    Unk_9a5e90_Self_8_550* field_550;
    Unk_9a5e90_Self_8_558* field_558;
    Unk_9a5e90_Self_8_560* field_560;
    Unk_9a5e90_Self_8_568* field_568;
    Unk_9a5e90_Self_8_570* field_570;
    Unk_9a5e90_Self_8_578* field_578;
    Unk_9a5e90_Self_8_580* field_580;
    Unk_9a5e90_Self_8_588* field_588;
    Unk_9a5e90_Self_8_590* field_590;
    Unk_9a5e90_Self_8_598* field_598;
    Unk_9a5e90_Self_8_5a0* field_5a0;
    Unk_9a5e90_Self_8_5a8* field_5a8;
    Unk_9a5e90_Self_8_5b0* field_5b0;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8, field_5b0, 0x5b0);
struct Unk_9a5e90_Self_8_548 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_548, field_48, 0x48);
struct Unk_9a5e90_Self_8_550 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_550, field_48, 0x48);
struct Unk_9a5e90_Self_8_558 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_558, field_48, 0x48);
struct Unk_9a5e90_Self_8_560 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_560, field_48, 0x48);
struct Unk_9a5e90_Self_8_568 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_568, field_48, 0x48);
struct Unk_9a5e90_Self_8_570 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_570, field_48, 0x48);
struct Unk_9a5e90_Self_8_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_578, field_48, 0x48);
struct Unk_9a5e90_Self_8_580 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_580, field_48, 0x48);
struct Unk_9a5e90_Self_8_588 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_588, field_48, 0x48);
struct Unk_9a5e90_Self_8_590 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_590, field_48, 0x48);
struct Unk_9a5e90_Self_8_598 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_598, field_48, 0x48);
struct Unk_9a5e90_Self_8_5a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_5a0, field_48, 0x48);
struct Unk_9a5e90_Self_8_5a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_5a8, field_48, 0x48);
struct Unk_9a5e90_Self_8_5b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_5b0, field_48, 0x48);
struct Unk_9a5e90_Self_8_4a8_150_8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_8_4a8_150_8, field_170, 0x170);
struct Unk_9a5e90_Self_20 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9a5e90_Self_20, field_80, 0x80);
struct Unk_9a7250_Self {
    u64 _0[0x6];
    float32x4_t field_30;
    u8 _40[0x18];
    f32 field_58;
    u8 _5c[0x4];
    float32x4_t field_60;
    u8 _70[0x11];
    u8 field_81;
    u8 _82[0x3f];
    u8 field_c1;
    u8 _c2[0xe];
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_9a7250_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a7250_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9a7250_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_9a7250_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_9a7250_Self, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_9a7250_Self, field_d0, 0xd0);
u64 Unk_59b1f0_call(const Unk_59b1f0*, u64);
u64 Unk_59b200_call(const Unk_59b200*, u64);
bool Unk_b335e0(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_974740(void*, u32);
Unk_98cec0_Local28 Unk_98cf50(void*);
void Unk_59a520_set(Unk_59a520*, bool);
Unk_239a418_Ref<void> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_b96730(void*, void*);
void Unk_b477b0(void*, u64);
void Unk_b46f20(void*, u64, u32);
Unk_ed32d0_Result* Unk_ed32d0(void*);
bool Unk_952930_call(const Unk_952930*);
class Unk_23c45b0;
void Unk_9a8a80(Unk_23c45b0*);
void Unk_981a20(void*, bool);
bool Unk_5a08f0_getField18(const Unk_5a08f0*);
void* Unk_5c5490_getField120Ptr(Unk_5c5490*);
void Unk_9a74c0(void*);
void Unk_9a8200(void*);

// 0x7100988e80
u64 Unk_988e80(Unk_23c4ef0_Poke* a0, const Unk_5cfaf0_Name& a1) {
    Unk_988e80_Self* self = reinterpret_cast<Unk_988e80_Self*>(a0);
    void* p0 = self->field_6e0;
    if (p0 == nullptr) {
        return 0;
    }
    u64 r0 = Unk_59b1f0_call(static_cast<const Unk_59b1f0*>(p0), reinterpret_cast<u64>(&a1));
    Unk_988e80_Local18 l0;
    *reinterpret_cast<u64*>(&l0) = r0;
    if (l0.field_0 != 0) {
        return Unk_59b200_call(static_cast<const Unk_59b200*>(self->field_6e0),
                               reinterpret_cast<u64>(&l0));
    }
    return r0;
}

// 0x710098b5a0
bool Unk_98b5a0(void* a0) {
    Unk_98b5a0_Self* self = static_cast<Unk_98b5a0_Self*>(a0);
    Unk_239a418* p0 = self->field_4a8;
    bool v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_98b5a0_Self_3b0_528* p1 = self->field_3b0->field_528;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_98b5a0_Self_3b0_528_48*>(&p1->field_48)->vf2();
            }
            bool r0 = Unk_b335e0(reinterpret_cast<const Unk_b33500_Self*>(p1),
                                 Unk_239a418_Ref<Unk_239a418>(self->field_4a8));
            if (p1 != nullptr) {
                reinterpret_cast<Unk_98b5a0_Self_3b0_528_48*>(&p1->field_48)->vf3();
                v0 = r0;
            } else {
                v0 = r0;
            }
        } else {
            v0 = true;
        }
    } else {
        v0 = true;
    }
    return v0;
}

// 0x710098cec0
void Unk_98cec0(void* a0, bool a1) {
    Unk_98cec0_Self* self = static_cast<Unk_98cec0_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    Unk_974740(self, a1 & 1);
    self->vf64();
    if (self->field_4fb == 0) {
        return;
    }
    Unk_98cec0_Local28 l0 = Unk_98cf50(self);
    Unk_98cec0_Local28_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_59a520_set(reinterpret_cast<Unk_59a520*>(p0), (a1 & 1) != 0);
    reinterpret_cast<Unk_98cec0_Local28_0_48*>(&p0->field_48)->vf3();
    l0.field_0 = nullptr;
}

// 0x710098d1c0
void Unk_98d1c0(Unk_23c4ef0_Poke* a0, const Unk_5cfaf0_Name& a1, bool a2) {
    Unk_98d1c0_Self* self = reinterpret_cast<Unk_98d1c0_Self*>(a0);
    Unk_98d1c0_Local48_0* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_98d1c0_Local48_0_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p0),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_4a8));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_98d1c0_Local48_0_48*>(&p0->field_48)->vf3();
    }
    if (a2 & 1) {
        Unk_239a418_Ref<Unk_98d1c0_Local48_0> l1((self->field_3b0->field_528));
        Unk_239a418_Ref<Unk_239a418> l2((self->field_4a8));
        Unk_b96730(&l1, &l2);
    }
    void* p1 = l0.m_ptr;
    Unk_23cf990* p2;
    if (p1 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_b477b0(p2, reinterpret_cast<u64>(&a1));
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
}

// 0x710098d400
void Unk_98d400(void* a0, u64 a1, u32 a2) {
    Unk_98d400_Self* self = static_cast<Unk_98d400_Self*>(a0);
    Unk_98d400_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_98d400_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p0),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_4a8));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_98d400_Self_3b0_528_48*>(&p0->field_48)->vf3();
    }
    void* p1 = l0.m_ptr;
    Unk_23cf990* p2;
    if (p1 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    if (p2 == nullptr) {
        Unk_b46f20(nullptr, a1, a2);
        return;
    }
    Unk_b46f20(p2, a1, a2);
    reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
}

// 0x7100990b00
Unk_23c3508::Unk_23c3508(void* a0, f32 a1, f32 a2, u32 a3, u32 a4) : Unk_23c44f8() {
    Unk_990b00_Self_80** p1_ = static_cast<Unk_990b00_Self_80**>(a0);
    Unk_990b00_Self_80* p0 = *p1_;
    field_80 = p0;
    Unk_990b00_Self_80* p2;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_990b00_Self_80_48*>(&p0->field_48)->vf2();
        Unk_990b00_Self_80* p1 = field_80;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    field_8c = a1;
    field_94 = a2;
    field_98 = a4;
    field_9c = 0;
    field_a0 = a3;
    Unk_ed32d0_Result* r0 = Unk_ed32d0(p2);
    u32 v0 = r0->field_88;
    u32 v1 = r0->field_8c;
    field_88 = v0;
    field_90 = v1;
}

// 0x71009919b0
Unk_23c3958::Unk_23c3958(void* a0, f32 a1, f32 a2, f32 a3, f32 a4, u32 a5, u32 a6) : Unk_23c44f8() {
    Unk_9919b0_Self_80** p1_ = static_cast<Unk_9919b0_Self_80**>(a0);
    Unk_9919b0_Self_80* p0 = *p1_;
    field_80 = p0;
    Unk_9919b0_Self_80* p2;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9919b0_Self_80_48*>(&p0->field_48)->vf2();
        Unk_9919b0_Self_80* p1 = field_80;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x98) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xa0) = 0;
    field_a8 = a6;
    field_ac = 0;
    field_b0 = a5;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x88) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x90) = 0;
    Unk_ed32d0_Result* r0 = Unk_ed32d0(p2);
    u32 v0 = r0->field_1c0;
    u32 v1 = r0->field_1c4;
    u32 v2 = r0->field_1c8;
    u32 v3 = r0->field_1cc;
    field_8c = a1;
    field_94 = a2;
    field_88 = v0;
    field_90 = v1;
    field_98 = v2;
    field_9c = a3;
    field_a0 = v3;
    field_a4 = a4;
}

// 0x71009a5e90
void Unk_9a5e90(void* a0) {
    Unk_9a5e90_Self* self = static_cast<Unk_9a5e90_Self*>(a0);
    switch (self->field_104) {
        case 1: {
            s32 v0 = self->field_108;
            self->field_108 = v0 + 1;
            if (v0 < 0x3c) {
                return;
            }
            if (self->field_100 == 0) {
                return;
            }
            break;
        }
        case 2: {
            if (self->field_170 != 0) {
                Unk_9a5e90_Self_298* p0 = self->field_298;
                if (p0 == nullptr) {
                    return;
                }
                if (p0->field_170 == 0) {
                    return;
                }
                Unk_9a5e90_Self_3a8* p1 = self->field_3a8;
                if (p1 == nullptr) {
                    return;
                }
                if (p1->field_170 == 0) {
                    return;
                }
                Unk_9a5e90_Self_608* p2 = self->field_608;
                if (p2 == nullptr) {
                    return;
                }
                if (p2->field_170 == 0) {
                    return;
                }
            }
            u32 v1 = self->field_28;
            Unk_9a5e90_Self_8* p3 = self->field_8;
            bool v2;
            if (v1 != 0) {
                Unk_9a5e90_Self_8_4a8* p4 = p3->field_4a8;
                if (p4->field_104 == 2) {
                    Unk_9a5e90_Self_8_4a8_130_8* p5 = p4->field_130->field_8;
                    if (p5 != nullptr && p5->field_170 != 0) {
                        Unk_9a5e90_Self_8_4a8_150_8* p6 = p4->field_150->field_8;
                        if (p6 != nullptr) {
                            v2 = p6->field_170 != 0;
                        } else {
                            v2 = false;
                        }
                    } else {
                        v2 = false;
                    }
                } else {
                    v2 = true;
                }
            } else {
                v2 = Unk_952930_call(reinterpret_cast<const Unk_952930*>(p3));
            }
            Unk_9a5e90_Self_130_8* p7 = self->field_130->field_8;
            if (p7 == nullptr) {
                return;
            }
            if (p7->field_170 == 0) {
                return;
            }
            Unk_9a5e90_Self_150_8* p8 = self->field_150->field_8;
            if (p8 == nullptr) {
                return;
            }
            if (p8->field_170 == 0) {
                return;
            }
            if (!v2) {
                return;
            }
            Unk_9a8a80(reinterpret_cast<Unk_23c45b0*>(self));
            if (self->field_101 != 0) {
                if (self->field_100 != 0 && self->field_28 == 0) {
                    Unk_9a5e90_Self_8_548* p9 = self->field_8->field_548;
                    if (p9 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_548_48*>(&p9->field_48)->vf2();
                    }
                    Unk_981a20(p9, true);
                    if (p9 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_548_48*>(&p9->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_550* p10 = self->field_8->field_550;
                    if (p10 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_550_48*>(&p10->field_48)->vf2();
                    }
                    Unk_981a20(p10, true);
                    if (p10 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_550_48*>(&p10->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_558* p11 = self->field_8->field_558;
                    if (p11 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_558_48*>(&p11->field_48)->vf2();
                    }
                    Unk_981a20(p11, true);
                    if (p11 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_558_48*>(&p11->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_560* p12 = self->field_8->field_560;
                    if (p12 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_560_48*>(&p12->field_48)->vf2();
                    }
                    Unk_981a20(p12, true);
                    if (p12 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_560_48*>(&p12->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_568* p13 = self->field_8->field_568;
                    if (p13 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_568_48*>(&p13->field_48)->vf2();
                    }
                    Unk_981a20(p13, true);
                    if (p13 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_568_48*>(&p13->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_570* p14 = self->field_8->field_570;
                    if (p14 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_570_48*>(&p14->field_48)->vf2();
                    }
                    Unk_981a20(p14, true);
                    if (p14 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_570_48*>(&p14->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_578* p15 = self->field_8->field_578;
                    if (p15 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_578_48*>(&p15->field_48)->vf2();
                    }
                    Unk_981a20(p15, true);
                    if (p15 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_578_48*>(&p15->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_580* p16 = self->field_8->field_580;
                    if (p16 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_580_48*>(&p16->field_48)->vf2();
                    }
                    Unk_981a20(p16, true);
                    if (p16 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_580_48*>(&p16->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_588* p17 = self->field_8->field_588;
                    if (p17 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_588_48*>(&p17->field_48)->vf2();
                    }
                    Unk_981a20(p17, true);
                    if (p17 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_588_48*>(&p17->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_590* p18 = self->field_8->field_590;
                    if (p18 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_590_48*>(&p18->field_48)->vf2();
                    }
                    Unk_981a20(p18, true);
                    if (p18 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_590_48*>(&p18->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_598* p19 = self->field_8->field_598;
                    if (p19 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_598_48*>(&p19->field_48)->vf2();
                    }
                    Unk_981a20(p19, true);
                    if (p19 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_598_48*>(&p19->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_5a0* p20 = self->field_8->field_5a0;
                    if (p20 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_5a0_48*>(&p20->field_48)->vf2();
                    }
                    Unk_981a20(p20, true);
                    if (p20 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_5a0_48*>(&p20->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_5a8* p21 = self->field_8->field_5a8;
                    if (p21 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_5a8_48*>(&p21->field_48)->vf2();
                    }
                    Unk_981a20(p21, true);
                    if (p21 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_5a8_48*>(&p21->field_48)->vf3();
                    }
                    Unk_9a5e90_Self_8_5b0* p22 = self->field_8->field_5b0;
                    if (p22 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_5b0_48*>(&p22->field_48)->vf2();
                    }
                    Unk_981a20(p22, true);
                    if (p22 != nullptr) {
                        reinterpret_cast<Unk_9a5e90_Self_8_5b0_48*>(&p22->field_48)->vf3();
                    }
                }
                self->field_101 = 0;
            }
            self->field_104 = 3;
            return;
        }
        case 3:
            if (!Unk_5a08f0_getField18(static_cast<const Unk_5a08f0*>(Unk_5c5490_getField120Ptr(
                    reinterpret_cast<Unk_5c5490*>(self->field_20->field_80))))) {
                return;
            }
            Unk_9a74c0(self);
            return;
        case 4:
            if (self->field_28 != 0) {
                return;
            }
            break;
        default:
            return;
    }
    self->field_104 = 2;
    Unk_9a8200(self);
}

// 0x71009a7250
float32x4_t Unk_9a7250(void* a0) {
    Unk_9a7250_Self* self = static_cast<Unk_9a7250_Self*>(a0);
    if (self->field_81 != 0) {
        return self->field_d0;
    }
    float32x4_t v0 = self->field_30 + self->field_60;
    if (self->field_c1 != 0) {
        f32 v1 = self->field_58;
        float32x4_t v2 = v1 > vgetq_lane_f32(v0, 1) ? vsetq_lane_f32(v1, v0, 1) : v0;
        return v2;
    }
    return v0;
}

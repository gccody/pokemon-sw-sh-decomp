// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_239a418;
struct Unk_239a498;
struct Unk_23d2018;
struct Unk_5d1b50;
struct Unk_bc7280;
struct Unk_bfba50;
struct Unk_bfba50_arg1;
struct Unk_bfba60;
struct Unk_bfba60_arg1;
struct Unk_e44e00;
struct Unk_ed30b0;
struct Unk_ed30c0;
struct Unk_ed32f0;
struct Unk_ed3930;
struct Unk_ede1a0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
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
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_239a418_StepRefs {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    u8 _8[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
inline Unk_239a418_StepRefs* Unk_StepOf(void* step) {
    return static_cast<Unk_239a418_StepRefs*>(step);
}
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
struct Unk_1253b10_Manager;
struct Unk_672c10_Step;
struct Unk_c386f0_Pair {
    Unk_c386f0_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c386f0_Pair(const Unk_c386f0_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c386f0(Unk_1253b10_Manager* self, Unk_c386f0_Pair pair);
void Unk_672c10(Unk_1253b10_Manager* self, Unk_239a418_Ref<Unk_672c10_Step> step);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_672c10_Add(Unk_1253b10_Manager* self,
                                                          Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_c386f0_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c386f0(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_672c10(self, static_cast<Unk_239a418_Ref<Unk_672c10_Step>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_bc0a10_Return_0;
struct Unk_672c10_Step;
struct Unk_New {
    Unk_bc0a10_Return_0* Unk_bc6640(void*);
    Unk_672c10_Step* Unk_c22730(void*, void*);
};
struct Unk_bc0a10_Return {
    Unk_bc0a10_Return() {}
    Unk_bc0a10_Return(const Unk_bc0a10_Return&);
    Unk_bc0a10_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bc0a10_Return, field_0, 0x0);
struct Unk_bc0a10_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_bc0a10_Return_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xfc];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_bc0a10_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bc0a10_Return_0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_bc0a10_Return_0, field_158, 0x158);
struct Unk_bc0a10_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x110];
    Unk_bc0a10_Self* field_120;
    Unk_bc0a10_Self* field_128;
};
PKMN_OFFSET_ASSERT(Unk_bc0a10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bc0a10_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_bc0a10_Self, field_128, 0x128);
struct Unk_bcc370_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_bcc370_Return {
    Unk_bcc370_Return() {}
    Unk_bcc370_Return(const Unk_bcc370_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_bcc370_Return, field_0, 0x0);
struct Unk_bcc370_Self_100_0;
struct Unk_bcc370_Self {
    u64 _0[0x20];
    Unk_bcc370_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_bcc370_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bcc370_Self, field_108, 0x108);
struct Unk_bcc370_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_bcc370_S0, field_10, 0x10);
struct Unk_bcc370_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bcc370_Self_100_0, field_50, 0x50);
struct Unk_bcc370_S1 {
    u64 _0[0x9];
    Unk_bcc370_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_bcc370_S1, field_48, 0x48);
struct Unk_23d4470 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23d6a30 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_bcc4e0_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_bcc4e0_Return {
    Unk_bcc4e0_Return() {}
    Unk_bcc4e0_Return(const Unk_bcc4e0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_bcc4e0_Return, field_0, 0x0);
struct Unk_bcc4e0_Self_100_0;
struct Unk_bcc4e0_Self {
    u64 _0[0x20];
    Unk_bcc4e0_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_bcc4e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bcc4e0_Self, field_108, 0x108);
struct Unk_bcc4e0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_bcc4e0_S0, field_10, 0x10);
struct Unk_bcc4e0_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bcc4e0_Self_100_0, field_50, 0x50);
struct Unk_bcc4e0_S1 {
    u64 _0[0x9];
    Unk_bcc4e0_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_bcc4e0_S1, field_48, 0x48);
struct Unk_23d7e00 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_bd74d0_Result_50 {
    virtual void* vf0();
};
struct Unk_bd8750_Self_0 {
    u64 _0[0x69];
    bool field_348;
    bool field_349;
};
PKMN_OFFSET_ASSERT(Unk_bd8750_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bd8750_Self_0, field_349, 0x349);
struct Unk_bd74d0_Result {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bd74d0_Result, field_50, 0x50);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f78b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};
struct Unk_bd8f70_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_bd8f70_Return {
    Unk_bd8f70_Return() {}
    Unk_bd8f70_Return(const Unk_bd8f70_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_bd8f70_Return, field_0, 0x0);
struct Unk_bd8f70_Self_100_0;
struct Unk_bd8f70_Self {
    u64 _0[0x20];
    Unk_bd8f70_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_bd8f70_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bd8f70_Self, field_108, 0x108);
struct Unk_bd8f70_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_bd8f70_S0, field_10, 0x10);
struct Unk_bd8f70_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bd8f70_Self_100_0, field_50, 0x50);
struct Unk_bd8f70_S1 {
    u64 _0[0x9];
    Unk_bd8f70_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_bd8f70_S1, field_48, 0x48);
struct Unk_23d67f0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f7d18 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_48, 0x48);
struct Unk_23f7d18_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bda560_Local58__0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bda560_Local58__0, field_54, 0x54);
struct Unk_bda560_Local58;
struct Unk_d0c0_String {
    Unk_bda560_Local58 Unk_5cfaf0() const;
};
struct Unk_bda560_Local58_18;
struct Unk_bda560_Local58 {
    u64 _0[0x3];
    Unk_bda560_Local58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_bda560_Local58, field_18, 0x18);
struct Unk_bda560_Local58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bda560_Local58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bda560_Local58_18, field_48, 0x48);
struct Unk_bda560_Local28_0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bda560_Local28_0, field_50, 0x50);
struct Unk_bda560_Self_0 {
    u64 _0[0x69];
    u8 field_348[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bda560_Self_0, field_348, 0x348);
struct Unk_bde690_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_bde690_Return {
    Unk_bde690_Return() {}
    Unk_bde690_Return(const Unk_bde690_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_bde690_Return, field_0, 0x0);
struct Unk_bde690_Self_100_0;
struct Unk_bde690_Self {
    u64 _0[0x20];
    Unk_bde690_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_bde690_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bde690_Self, field_108, 0x108);
struct Unk_bde690_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_bde690_S0, field_10, 0x10);
struct Unk_bde690_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bde690_Self_100_0, field_50, 0x50);
struct Unk_bde690_S1 {
    u64 _0[0x9];
    Unk_bde690_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_bde690_S1, field_48, 0x48);
struct Unk_23d87b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_23d9690 {
    u64 _0[0xfa];
    bool field_7d0;
    bool field_7d1;
    bool field_7d2;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_7d1, 0x7d1);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_7d2, 0x7d2);
struct Unk_bdfc20_Self_0 {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_bdfc20_Self_0, field_90, 0x90);
struct Unk_bdfd70_Self_0 {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_bdfd70_Self_0, field_90, 0x90);
struct Unk_be01f0_Self_0 {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_be01f0_Self_0, field_90, 0x90);
struct Unk_be0340_Self_0 {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_be0340_Self_0, field_90, 0x90);
struct Unk_be07c0_Self_0 {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_be07c0_Self_0, field_90, 0x90);
struct Unk_be0940_Self_0 {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_be0940_Self_0, field_90, 0x90);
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
    u8 _8[0x232];
    bool field_23a;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_23a, 0x23a);
struct Unk_27d6160_Data_0_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    u8 _8[0xa7b];
    bool field_a83;
};
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0_100_0, field_a83, 0xa83);
struct Unk_27d6158_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, u64);
    u8 _8[0xa8];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_27d6160_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*, u64, f32);
    u8 _8[0xf8];
    Unk_27d6160_Data_0_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_108, 0x108);
struct Unk_be1860_Self_0;
struct Unk_be1860_Local48 {
    Unk_be1860_Local48() {}
    Unk_be1860_Local48(const Unk_be1860_Local48&);
    Unk_be1860_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_be1860_Local48, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be1860_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2f8];
    bool field_348;
};
PKMN_OFFSET_ASSERT(Unk_be1860_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_be1860_Self_0, field_348, 0x348);
struct Unk_be1860_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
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
struct Unk_be2f70_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_be2f70_Return {
    Unk_be2f70_Return() {}
    Unk_be2f70_Return(const Unk_be2f70_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_be2f70_Return, field_0, 0x0);
struct Unk_be2f70_Self_100_0;
struct Unk_be2f70_Self {
    u64 _0[0x20];
    Unk_be2f70_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_be2f70_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_be2f70_Self, field_108, 0x108);
struct Unk_be2f70_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_be2f70_S0, field_10, 0x10);
struct Unk_be2f70_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_be2f70_Self_100_0, field_50, 0x50);
struct Unk_be2f70_S1 {
    u64 _0[0x9];
    Unk_be2f70_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_be2f70_S1, field_48, 0x48);
struct Unk_23d6eb0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_be30e0_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_be30e0_Return {
    Unk_be30e0_Return() {}
    Unk_be30e0_Return(const Unk_be30e0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_be30e0_Return, field_0, 0x0);
struct Unk_be30e0_Self_100_0;
struct Unk_be30e0_Self {
    u64 _0[0x20];
    Unk_be30e0_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_be30e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_be30e0_Self, field_108, 0x108);
struct Unk_be30e0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_be30e0_S0, field_10, 0x10);
struct Unk_be30e0_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_be30e0_Self_100_0, field_50, 0x50);
struct Unk_be30e0_S1 {
    u64 _0[0x9];
    Unk_be30e0_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_be30e0_S1, field_48, 0x48);
struct Unk_23d6bb0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_be66e0_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_be66e0_Return {
    Unk_be66e0_Return() {}
    Unk_be66e0_Return(const Unk_be66e0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_be66e0_Return, field_0, 0x0);
struct Unk_be66e0_Self_100_0;
struct Unk_be66e0_Self {
    u64 _0[0x20];
    Unk_be66e0_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_be66e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_be66e0_Self, field_108, 0x108);
struct Unk_be66e0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_be66e0_S0, field_10, 0x10);
struct Unk_be66e0_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_be66e0_Self_100_0, field_50, 0x50);
struct Unk_be66e0_S1 {
    u64 _0[0x9];
    Unk_be66e0_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_be66e0_S1, field_48, 0x48);
struct Unk_23d4ff8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_be6d50_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_be6d50_Return {
    Unk_be6d50_Return() {}
    Unk_be6d50_Return(const Unk_be6d50_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_be6d50_Return, field_0, 0x0);
struct Unk_be6d50_Self_100_0;
struct Unk_be6d50_Self {
    u64 _0[0x20];
    Unk_be6d50_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_be6d50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_be6d50_Self, field_108, 0x108);
struct Unk_be6d50_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_be6d50_S0, field_10, 0x10);
struct Unk_be6d50_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_be6d50_Self_100_0, field_50, 0x50);
struct Unk_be6d50_S1 {
    u64 _0[0x9];
    Unk_be6d50_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_be6d50_S1, field_48, 0x48);
struct Unk_23d7778 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_bea510_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_bea510_Return {
    Unk_bea510_Return() {}
    Unk_bea510_Return(const Unk_bea510_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_bea510_Return, field_0, 0x0);
struct Unk_bea510_Self_100_0;
struct Unk_bea510_Self {
    u64 _0[0x20];
    Unk_bea510_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_bea510_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bea510_Self, field_108, 0x108);
struct Unk_bea510_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_bea510_S0, field_10, 0x10);
struct Unk_bea510_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bea510_Self_100_0, field_50, 0x50);
struct Unk_bea510_S1 {
    u64 _0[0x9];
    Unk_bea510_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_bea510_S1, field_48, 0x48);
struct Unk_23d6c70 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_beb180_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x2c8];
    u8 field_348[0x150];
    u8 field_498[0x1];
    u8 field_499[0x1];
    u8 field_49a;
    u8 _49b[0x1];
    u32 field_49c;
    u8 _4a0[0x110];
    u8 field_5b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_beb180_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_beb180_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_beb180_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_beb180_Self, field_499, 0x499);
PKMN_OFFSET_ASSERT(Unk_beb180_Self, field_49a, 0x49a);
PKMN_OFFSET_ASSERT(Unk_beb180_Self, field_49c, 0x49c);
PKMN_OFFSET_ASSERT(Unk_beb180_Self, field_5b0, 0x5b0);
struct Unk_beca10_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_beca10_Return {
    Unk_beca10_Return() {}
    Unk_beca10_Return(const Unk_beca10_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_beca10_Return, field_0, 0x0);
struct Unk_beca10_Self_100_0;
struct Unk_beca10_Self {
    u64 _0[0x20];
    Unk_beca10_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_beca10_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_beca10_Self, field_108, 0x108);
struct Unk_beca10_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_beca10_S0, field_10, 0x10);
struct Unk_beca10_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_beca10_Self_100_0, field_50, 0x50);
struct Unk_beca10_S1 {
    u64 _0[0x9];
    Unk_beca10_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_beca10_S1, field_48, 0x48);
struct Unk_23d83f8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_bf5ad0_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_bf5ad0_Return {
    Unk_bf5ad0_Return() {}
    Unk_bf5ad0_Return(const Unk_bf5ad0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_bf5ad0_Return, field_0, 0x0);
struct Unk_bf5ad0_Self_100_0;
struct Unk_bf5ad0_Self {
    u64 _0[0x20];
    Unk_bf5ad0_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_bf5ad0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bf5ad0_Self, field_108, 0x108);
struct Unk_bf5ad0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_bf5ad0_S0, field_10, 0x10);
struct Unk_bf5ad0_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bf5ad0_Self_100_0, field_50, 0x50);
struct Unk_bf5ad0_S1 {
    u64 _0[0x9];
    Unk_bf5ad0_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf5ad0_S1, field_48, 0x48);
struct Unk_23d4770 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_bfb5f0_Self {
    u64 _0[0x18];
    struct {
        u64 field_c0;
        u64 field_c8;
        u64 field_d0;
        u64 field_d8;
    };
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bfb5f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bfb5f0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bfb5f0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bfb5f0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_bfb5f0_Self, field_e0, 0xe0);
struct Unk_c029c0_Self_100_0_50 {
    virtual void* vf0();
};
struct Unk_c029c0_Return {
    Unk_c029c0_Return() {}
    Unk_c029c0_Return(const Unk_c029c0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_c029c0_Return, field_0, 0x0);
struct Unk_c029c0_Self_100_0;
struct Unk_c029c0_Self {
    u64 _0[0x20];
    Unk_c029c0_Self_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_c029c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c029c0_Self, field_108, 0x108);
struct Unk_c029c0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c029c0_S0, field_10, 0x10);
struct Unk_c029c0_Self_100_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c029c0_Self_100_0, field_50, 0x50);
struct Unk_c029c0_S1 {
    u64 _0[0x9];
    Unk_c029c0_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_c029c0_S1, field_48, 0x48);
struct Unk_23d5b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_c056e0_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x2c8];
    u8 field_348[0x4];
    u8 field_34c[0x4];
    u8 field_350[0x4];
    u8 field_354[0x4];
    u8 field_358[0x4];
    u8 field_35c[0x4];
    u8 field_360[0x4];
    u8 field_364[0x4];
    f64 field_368;
    f32 field_370;
};
PKMN_OFFSET_ASSERT(Unk_c056e0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_c056e0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c056e0_Self, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_c056e0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_c056e0_Self, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_c056e0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_c056e0_Self, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_c056e0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_c056e0_Self, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_c056e0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_c056e0_Self, field_370, 0x370);
struct Unk_c12d80_Self_0 {
    u64 _0[0xf];
    s32 field_78;
    u8 _7c[0x2cc];
    u32 field_348;
    u8 _34c[0x4];
    u8 field_350[0x10];
    u8 field_360[0x10];
    bool field_370;
    bool field_371;
};
PKMN_OFFSET_ASSERT(Unk_c12d80_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c12d80_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c12d80_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_c12d80_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_c12d80_Self_0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_c12d80_Self_0, field_371, 0x371);
struct Unk_c1a1b0_Local40;
struct Unk_5cfad0_Literal {
    Unk_c1a1b0_Local40 Unk_5cfad0() const;
};
struct Unk_c1a1b0_Local40_18;
struct Unk_c1a1b0_Local40 {
    u64 _0[0x3];
    Unk_c1a1b0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c1a1b0_Local40, field_18, 0x18);
struct Unk_c1a1b0_Self {
    u64 _0[0x11];
    void* field_88;
    u8 _90[0x58];
    f32 field_e8;
    f32 field_ec;
    f32 field_f0;
    f32 field_f4;
    f32 field_f8;
    f32 field_fc;
    f32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_c1a1b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c1a1b0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_c1a1b0_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_c1a1b0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c1a1b0_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_c1a1b0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_c1a1b0_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_c1a1b0_Self, field_100, 0x100);
struct Unk_c1a1b0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1a1b0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1a1b0_Local40_18, field_48, 0x48);
struct Unk_23d9910 {
    Unk_23d9910(void*);
    u64 _0[0xae];
    u64 field_570;
    u64 field_578;
};
PKMN_OFFSET_ASSERT(Unk_23d9910, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23d9910, field_578, 0x578);
struct Unk_c1b030_Arg2 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c1b030_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c1b030_Arg2, field_8, 0x8);
struct Unk_c1f910_Self_0;
struct Unk_c1f910_Self_20;
struct Unk_c1f910_Self_48;
struct Unk_c1f910_Self_158;
struct Unk_c1f910_Self_268;
struct Unk_c1f910_Self_378;
struct Unk_c1f910_Self_488;
struct Unk_c1f910_Self_598;
struct Unk_c1f910_Self_6a8;
struct Unk_c1f910_Self_7b8;
struct Unk_c1f910_Self {
    Unk_c1f910_Self_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_c1f910_Self_20* field_20;
    u32 field_28;
    u8 _2c[0x14];
    u8 field_40[0x8];
    Unk_c1f910_Self_48* field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70[0x60];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x60];
    u8 field_150[0x8];
    Unk_c1f910_Self_158* field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u8 field_180[0x60];
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u8 field_200[0x60];
    u8 field_260[0x8];
    Unk_c1f910_Self_268* field_268;
    u64 field_270;
    u64 field_278;
    u64 field_280;
    u64 field_288;
    u8 field_290[0x60];
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
    u8 field_310[0x60];
    u8 field_370[0x8];
    Unk_c1f910_Self_378* field_378;
    u64 field_380;
    u64 field_388;
    u64 field_390;
    u64 field_398;
    u8 field_3a0[0x60];
    u64 field_400;
    u64 field_408;
    u64 field_410;
    u64 field_418;
    u8 field_420[0x60];
    u8 field_480[0x8];
    Unk_c1f910_Self_488* field_488;
    u64 field_490;
    u64 field_498;
    u64 field_4a0;
    u64 field_4a8;
    u8 field_4b0[0x60];
    u64 field_510;
    u64 field_518;
    u64 field_520;
    u64 field_528;
    u8 field_530[0x60];
    u8 field_590[0x8];
    Unk_c1f910_Self_598* field_598;
    u64 field_5a0;
    u64 field_5a8;
    u64 field_5b0;
    u64 field_5b8;
    u8 field_5c0[0x60];
    u64 field_620;
    u64 field_628;
    u64 field_630;
    u64 field_638;
    u8 field_640[0x60];
    u8 field_6a0[0x8];
    Unk_c1f910_Self_6a8* field_6a8;
    u64 field_6b0;
    u64 field_6b8;
    u64 field_6c0;
    u64 field_6c8;
    u8 field_6d0[0x60];
    u64 field_730;
    u64 field_738;
    u64 field_740;
    u64 field_748;
    u8 field_750[0x68];
    Unk_c1f910_Self_7b8* field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self, field_7b8, 0x7b8);
struct Unk_c1f910_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1f910_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1f910_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1f910_Self_378_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1f910_Self_488_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1f910_Self_598_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1f910_Self_6a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1f910_Self_7b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1f910_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1f910_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1f910_Self_48 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_48, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_48, field_170, 0x170);
struct Unk_c1f910_Self_158 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_158, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_158, field_170, 0x170);
struct Unk_c1f910_Self_268 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_268, field_170, 0x170);
struct Unk_c1f910_Self_378 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_378, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_378, field_170, 0x170);
struct Unk_c1f910_Self_488 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_488, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_488, field_170, 0x170);
struct Unk_c1f910_Self_598 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_598, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_598, field_170, 0x170);
struct Unk_c1f910_Self_6a8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_6a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_6a8, field_170, 0x170);
struct Unk_c1f910_Self_7b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_7b8, field_48, 0x48);
struct Unk_c1f910_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_0, field_48, 0x48);
struct Unk_c1f910_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1f910_Self_20, field_48, 0x48);
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
struct Unk_23c4708 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c4708() {}
};
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_c22030_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c22030_Self {
    u64 _0[0x12];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_c22030_Self, field_90, 0x90);
struct Unk_c22030_Arg1_90;
struct Unk_c22030_Arg1 {
    u64 _0[0x12];
    Unk_c22030_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c22030_Arg1, field_90, 0x90);
struct Unk_c22030_Arg1_90_60;
struct Unk_c22030_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c22030_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c22030_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c22030_Arg1_90, field_60, 0x60);
struct Unk_c22030_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_c22030_Arg1_90_60, field_630, 0x630);
struct Unk_672c10_Step {
    Unk_672c10_Step() {}
    Unk_672c10_Step(const Unk_672c10_Step&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_c22310_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c22310_Self {
    u64 _0[0x12];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_c22310_Self, field_90, 0x90);
struct Unk_c22310_Arg1_90;
struct Unk_c22310_Arg1 {
    u64 _0[0x12];
    Unk_c22310_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c22310_Arg1, field_90, 0x90);
struct Unk_c22310_Arg1_90_60;
struct Unk_c22310_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c22310_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c22310_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c22310_Arg1_90, field_60, 0x60);
struct Unk_c22310_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_c22310_Arg1_90_60, field_630, 0x630);
void Unk_5d1b50_set(Unk_5d1b50*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);
Unk_bd74d0_Result* Unk_bd74d0(Unk_23d4470*);
bool Unk_ed30c0_get(const Unk_ed30c0*);
void Unk_ed30b0_set(const Unk_ed30b0*, bool);
Unk_239a418_Ref<Unk_bda560_Local28_0> Unk_be7240(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_239a418_Ref<Unk_bda560_Local58__0> Unk_b8c9e0(void*);
void Unk_ede1a0_call(const Unk_ede1a0*, void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_be1a00(void*, void*);
Unk_be1860_Local48 Unk_e910e0(void*);
bool Unk_e44e00_check(const Unk_e44e00*);
void Unk_e46d00(void*, bool, u32);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_27d6160_Data_0* Unk_27d6160;
extern u8 Unk_1f07ae0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_140bd70(u64, void*, bool);
void Unk_140bd40(void*, void*, u32);
void Unk_140b690(u64, void*, u32);
void Unk_ed32f0_call(const Unk_ed32f0*, bool);
void Unk_bfb8b0(void*) __attribute__((visibility("hidden")));
void Unk_bfba40_update() __attribute__((visibility("hidden")));
void Unk_bfba50_set(const Unk_bfba50*, Unk_bfba50_arg1*) __attribute__((visibility("hidden")));
void Unk_bfba60_set(const Unk_bfba60*, Unk_bfba60_arg1*) __attribute__((visibility("hidden")));
void Unk_140bc80(void*, void*, u32);
void Unk_140bca0(void*, void*, bool);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
extern u64 Unk_24ba638;
f32 Unk_ed3930_call(const Unk_ed3930*, void*);
extern Unk_5cfad0_Literal Unk_23a17f0;
extern Unk_5cfad0_Literal Unk_23a1808;
extern Unk_5cfad0_Literal Unk_23a1820;
extern Unk_5cfad0_Literal Unk_23a1838;
extern Unk_5cfad0_Literal Unk_23a1850;
extern Unk_5cfad0_Literal Unk_23a1868;
extern Unk_5cfad0_Literal Unk_23a1880;
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_14e0350(void*, u32, u32);
void Unk_14e0450(void*, u32, bool);

// 0x7100bc0a10
Unk_bc0a10_Return Unk_bc0a10(void* a0) {
    Unk_bc0a10_Self* self = static_cast<Unk_bc0a10_Self*>(a0);
    Unk_bc0a10_Return result;
    Unk_bc0a10_Return_0* r0 = Unk_New().Unk_bc6640(self->field_8);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r0));
    result.field_0 = r0;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_bc0a10_Return_0_48*>(&r0->field_48)->vf2();
    }
    u64 r1 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r0->field_158, &c0, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = r0->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r0->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r0->field_158, &c1, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = r0->field_14c;
    }
    Unk_bc0a10_Self* p1 = self->field_120;
    Unk_bc0a10_Self* p2 = self->field_128;
    Unk_5d2010(r0, reinterpret_cast<u64>(p1 == nullptr ? self : p1),
               reinterpret_cast<u64>(p2 == nullptr ? self : p2));
    __atomic_exchange_n(&*&r0->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    return result;
}

// 0x7100bcc370
Unk_bcc370_Return Unk_bcc370(void* a0) {
    Unk_bcc370_Self* self = static_cast<Unk_bcc370_Self*>(a0);
    Unk_bcc370_Return result;
    if (self->field_108 != 0) {
        Unk_bcc370_Self_100_0** p0 = self->field_100;
        Unk_bcc370_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_bcc370_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d6a30::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_bcc370_Self_100_0_50* p2 =
            reinterpret_cast<Unk_bcc370_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d6a30::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_bcc370_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100bcc4e0
Unk_bcc4e0_Return Unk_bcc4e0(void* a0) {
    Unk_bcc4e0_Self* self = static_cast<Unk_bcc4e0_Self*>(a0);
    Unk_bcc4e0_Return result;
    if (self->field_108 != 0) {
        Unk_bcc4e0_Self_100_0** p0 = self->field_100;
        Unk_bcc4e0_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_bcc4e0_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d7e00::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_bcc4e0_Self_100_0_50* p2 =
            reinterpret_cast<Unk_bcc4e0_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d7e00::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_bcc4e0_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100bd8750
void Unk_bd8750(void* a0) {
    Unk_bd8750_Self_0** self = static_cast<Unk_bd8750_Self_0**>(a0);
    Unk_bd8750_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    p0->field_349 = Unk_ed30c0_get(static_cast<const Unk_ed30c0*>(p2));
    Unk_ed30b0_set(static_cast<const Unk_ed30b0*>(p2), p0->field_348);
}

// 0x7100bd8f70
Unk_bd8f70_Return Unk_bd8f70(Unk_bc7280* a0) {
    Unk_bd8f70_Self* self = reinterpret_cast<Unk_bd8f70_Self*>(a0);
    Unk_bd8f70_Return result;
    if (self->field_108 != 0) {
        Unk_bd8f70_Self_100_0** p0 = self->field_100;
        Unk_bd8f70_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_bd8f70_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d67f0::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_bd8f70_Self_100_0_50* p2 =
            reinterpret_cast<Unk_bd8f70_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d67f0::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_bd8f70_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100bda560
void Unk_bda560(void* a0) {
    Unk_bda560_Self_0** self = static_cast<Unk_bda560_Self_0**>(a0);
    Unk_bda560_Self_0* p0 = *self;
    Unk_239a418_Ref<Unk_bda560_Local28_0> l0 = Unk_be7240(p0);
    Unk_bda560_Local28_0* p1 = l0.m_ptr;
    if (p1 == nullptr) {
        return;
    }
    if (Unk_61a530<Unk_23d2018>(reinterpret_cast<Unk_239a498*>(p1->field_50))) {
        {
            Unk_239a418_Ref<Unk_bda560_Local58__0> l1 = Unk_b8c9e0(p1);
            Unk_bda560_Local58__0* p2 = l1.m_ptr;
            if (p2 != nullptr) {
                Unk_23f7d18* r0 = Unk_LockAs<Unk_23f7d18>(p2).Release();
                if (r0 != nullptr) {
                    reinterpret_cast<Unk_23f7d18_Object_48*>(&r0->field_48)->vf3();
                }
            }
        }
        Unk_239a418_Ref<Unk_bda560_Local58__0> l2 = Unk_b8c9e0(p1);
        Unk_bda560_Local58__0* p3 = l2.m_ptr;
        if (p3 != nullptr) {
            if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_bda560_Local58__0* p4 = l2.m_ptr;
                Unk_23f7d18* p5;
                if (p4 != nullptr) {
                    Unk_23f7d18* r1 = Unk_LockAs<Unk_23f7d18>(p4).Release();
                    p5 = r1;
                } else {
                    p5 = nullptr;
                }
                Unk_23f7d18* p6;
                if (p5 == nullptr) {
                    p6 = nullptr;
                } else {
                    p6 = p5;
                }
                Unk_bda560_Local58 l3 =
                    reinterpret_cast<Unk_d0c0_String*>(p0->field_348)->Unk_5cfaf0();
                Unk_ede1a0_call(reinterpret_cast<const Unk_ede1a0*>(p6), &l3);
                Unk_bda560_Local58_18* p7 = l3.field_18;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_bda560_Local58_18_48*>(&p7->field_48)->vf3();
                    l3.field_18 = nullptr;
                }
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_23f7d18_Object_48*>(&p6->field_48)->vf3();
                }
            }
        }
    }
}

// 0x7100bde690
Unk_bde690_Return Unk_bde690(void* a0) {
    Unk_bde690_Self* self = static_cast<Unk_bde690_Self*>(a0);
    Unk_bde690_Return result;
    if (self->field_108 != 0) {
        Unk_bde690_Self_100_0** p0 = self->field_100;
        Unk_bde690_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_bde690_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d87b8::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_bde690_Self_100_0_50* p2 =
            reinterpret_cast<Unk_bde690_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d87b8::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_bde690_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100bdfc20
void Unk_bdfc20(void* a0) {
    Unk_bdfc20_Self_0** self = static_cast<Unk_bdfc20_Self_0**>(a0);
    Unk_239a418_Ref<Unk_23d9690> l0 =
        (*self)->field_90 != nullptr
            ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>((*self)->field_90))
            : Unk_239a418_Ref<Unk_23d9690>();
    l0.m_ptr->field_7d0 = false;
}

// 0x7100bdfd70
void Unk_bdfd70(void* a0) {
    Unk_bdfd70_Self_0** self = static_cast<Unk_bdfd70_Self_0**>(a0);
    Unk_239a418_Ref<Unk_23d9690> l0 =
        (*self)->field_90 != nullptr
            ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>((*self)->field_90))
            : Unk_239a418_Ref<Unk_23d9690>();
    l0.m_ptr->field_7d0 = false;
}

// 0x7100be01f0
void Unk_be01f0(void* a0) {
    Unk_be01f0_Self_0** self = static_cast<Unk_be01f0_Self_0**>(a0);
    Unk_239a418_Ref<Unk_23d9690> l0 =
        (*self)->field_90 != nullptr
            ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>((*self)->field_90))
            : Unk_239a418_Ref<Unk_23d9690>();
    l0.m_ptr->field_7d1 = false;
}

// 0x7100be0340
void Unk_be0340(void* a0) {
    Unk_be0340_Self_0** self = static_cast<Unk_be0340_Self_0**>(a0);
    Unk_239a418_Ref<Unk_23d9690> l0 =
        (*self)->field_90 != nullptr
            ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>((*self)->field_90))
            : Unk_239a418_Ref<Unk_23d9690>();
    l0.m_ptr->field_7d1 = false;
}

// 0x7100be07c0
void Unk_be07c0(void* a0) {
    Unk_be07c0_Self_0** self = static_cast<Unk_be07c0_Self_0**>(a0);
    Unk_239a418_Ref<Unk_23d9690> l0 =
        (*self)->field_90 != nullptr
            ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>((*self)->field_90))
            : Unk_239a418_Ref<Unk_23d9690>();
    l0.m_ptr->field_7d2 = false;
}

// 0x7100be0940
void Unk_be0940(void* a0) {
    Unk_be0940_Self_0** self = static_cast<Unk_be0940_Self_0**>(a0);
    Unk_239a418_Ref<Unk_23d9690> l0 =
        (*self)->field_90 != nullptr
            ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>((*self)->field_90))
            : Unk_239a418_Ref<Unk_23d9690>();
    l0.m_ptr->field_7d2 = false;
}

// 0x7100be1860
u64 Unk_be1860(void* a0) {
    Unk_be1860_Self_0** self = static_cast<Unk_be1860_Self_0**>(a0);
    Unk_be1860_Self_0* p0 = *self;
    Unk_27d6158_Data_0* p1 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
    Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
    if (p2 != p3) {
        Unk_27d6158_Data_0_b0_0** p4 = p2;
        do {
            if (!(*p4)->vf17()) {
                (*p4)->field_23a = 1 != 0;
            }
            p4 = p4 + 1;
        } while (p3 != p4);
    }
    Unk_27d6160_Data_0* p5 = Unk_27d6160;
    u64 v0 = p5->field_108;
    Unk_27d6160_Data_0_100_0** p6 = p5->field_100;
    Unk_27d6160_Data_0_100_0** p7 = &p6[v0];
    Unk_27d6160_Data_0_100_0** p8 = p6;
    while (p8 != p7) {
        if (!(*p8)->vf8()) {
            (*p8)->field_a83 = 1 != 0;
        }
        p8 = p8 + 1;
    }
    Unk_27d6158->vf6(&Unk_1f07ae0, 0);
    Unk_27d6160->vf9(&Unk_1f07ae0, 0, 0.0f);
    Unk_27d6158_Data_0* p9 = Unk_27d6158;
    Unk_be1860_Local48 l0;
    l0.field_0 = p0;
    Unk_be1a00(p9, &l0);
    Unk_24ba5a8_Data_0_90* p10 = Unk_24ba5a8->field_90;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p10->field_48)->vf2();
        new (&l0) Unk_be1860_Local48(Unk_e910e0(p10));
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p10->field_48)->vf3();
    } else {
        new (&l0) Unk_be1860_Local48(Unk_e910e0(nullptr));
    }
    if (Unk_e44e00_check(reinterpret_cast<const Unk_e44e00*>(l0.field_0))) {
        Unk_e46d00(l0.field_0, p0->field_348, 0);
    }
    Unk_be1860_Self_0* p11 = l0.field_0;
    if (p11 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_be1860_Self_0_48*>(&p11->field_48)->vf3();
    l0.field_0 = nullptr;
    return r0;
}

// 0x7100be2f70
Unk_be2f70_Return Unk_be2f70(void* a0) {
    Unk_be2f70_Self* self = static_cast<Unk_be2f70_Self*>(a0);
    Unk_be2f70_Return result;
    if (self->field_108 != 0) {
        Unk_be2f70_Self_100_0** p0 = self->field_100;
        Unk_be2f70_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_be2f70_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d6eb0::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_be2f70_Self_100_0_50* p2 =
            reinterpret_cast<Unk_be2f70_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d6eb0::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_be2f70_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100be30e0
Unk_be30e0_Return Unk_be30e0(void* a0) {
    Unk_be30e0_Self* self = static_cast<Unk_be30e0_Self*>(a0);
    Unk_be30e0_Return result;
    if (self->field_108 != 0) {
        Unk_be30e0_Self_100_0** p0 = self->field_100;
        Unk_be30e0_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_be30e0_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d6bb0::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_be30e0_Self_100_0_50* p2 =
            reinterpret_cast<Unk_be30e0_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d6bb0::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_be30e0_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100be66e0
Unk_be66e0_Return Unk_be66e0(void* a0) {
    Unk_be66e0_Self* self = static_cast<Unk_be66e0_Self*>(a0);
    Unk_be66e0_Return result;
    if (self->field_108 != 0) {
        Unk_be66e0_Self_100_0** p0 = self->field_100;
        Unk_be66e0_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_be66e0_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d4ff8::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_be66e0_Self_100_0_50* p2 =
            reinterpret_cast<Unk_be66e0_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d4ff8::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_be66e0_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100be6d50
Unk_be6d50_Return Unk_be6d50(void* a0) {
    Unk_be6d50_Self* self = static_cast<Unk_be6d50_Self*>(a0);
    Unk_be6d50_Return result;
    if (self->field_108 != 0) {
        Unk_be6d50_Self_100_0** p0 = self->field_100;
        Unk_be6d50_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_be6d50_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d7778::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_be6d50_Self_100_0_50* p2 =
            reinterpret_cast<Unk_be6d50_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d7778::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_be6d50_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100bea510
Unk_bea510_Return Unk_bea510(void* a0) {
    Unk_bea510_Self* self = static_cast<Unk_bea510_Self*>(a0);
    Unk_bea510_Return result;
    if (self->field_108 != 0) {
        Unk_bea510_Self_100_0** p0 = self->field_100;
        Unk_bea510_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_bea510_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d6c70::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_bea510_Self_100_0_50* p2 =
            reinterpret_cast<Unk_bea510_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d6c70::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_bea510_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100beb180
void Unk_beb180(void* a0, void* a1) {
    Unk_beb180_Self* self = static_cast<Unk_beb180_Self*>(a0);
    Unk_140bd70(reinterpret_cast<u64>(a1), self->field_348, true);
    Unk_140bd40(a1, self->field_498, 1);
    Unk_140bd40(a1, self->field_499, 1);
    u32 l1;
    u32 l2;
    u8 l0;
    Unk_140bd40(a1, &l0, 1);
    Unk_140b690(reinterpret_cast<u64>(a1), &l1, 1);
    Unk_140b690(reinterpret_cast<u64>(a1), &l2, 1);
    Unk_140bd40(a1, self->field_5b0, 1);
    u32 v0 = l1;
    self->field_7c = v0;
    if ((v0 | 1) == 3 && l0 != 0) {
        self->field_49a = 1;
    }
    self->field_49c = l2;
}

// 0x7100beca10
Unk_beca10_Return Unk_beca10(void* a0) {
    Unk_beca10_Self* self = static_cast<Unk_beca10_Self*>(a0);
    Unk_beca10_Return result;
    if (self->field_108 != 0) {
        Unk_beca10_Self_100_0** p0 = self->field_100;
        Unk_beca10_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_beca10_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d83f8::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_beca10_Self_100_0_50* p2 =
            reinterpret_cast<Unk_beca10_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d83f8::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_beca10_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100bf5ad0
Unk_bf5ad0_Return Unk_bf5ad0(void* a0) {
    Unk_bf5ad0_Self* self = static_cast<Unk_bf5ad0_Self*>(a0);
    Unk_bf5ad0_Return result;
    if (self->field_108 != 0) {
        Unk_bf5ad0_Self_100_0** p0 = self->field_100;
        Unk_bf5ad0_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_bf5ad0_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d4770::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_bf5ad0_Self_100_0_50* p2 =
            reinterpret_cast<Unk_bf5ad0_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d4770::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_bf5ad0_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100bfb5f0
bool Unk_bfb5f0(void* a0) {
    Unk_bfb5f0_Self* self = static_cast<Unk_bfb5f0_Self*>(a0);
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(self));
    Unk_bd74d0_Result_50* p0 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p0->vf0();
    void* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<u8*>(p0) - 0x50;
    }
    Unk_ed32f0_call(static_cast<const Unk_ed32f0*>(p1), true);
    u64 v0 = self->field_c8;
    Unk_bfb5f0_Self** p2;
    if (v0 != 0) {
        self->field_d0 = 0;
        self->field_d8 = 0;
        self->field_c0 = 0;
        self->field_c8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_bfb5f0_Self**>(self->field_e0));
        p2 = reinterpret_cast<Unk_bfb5f0_Self**>(self->field_e0);
    } else {
        p2 = reinterpret_cast<Unk_bfb5f0_Self**>(self->field_e0);
    }
    *p2 = self;
    self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfb8b0));
    self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfba40_update));
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfba50_set));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfba60_set));
    return true;
}

// 0x7100c029c0
Unk_c029c0_Return Unk_c029c0(void* a0) {
    Unk_c029c0_Self* self = static_cast<Unk_c029c0_Self*>(a0);
    Unk_c029c0_Return result;
    if (self->field_108 != 0) {
        Unk_c029c0_Self_100_0** p0 = self->field_100;
        Unk_c029c0_Self_100_0** p1 = p0;
        for (;;) {
            void* r0 = reinterpret_cast<Unk_c029c0_Self_100_0_50*>(&(*p1)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23d5b38::Unk_GetType())) {
                break;
            }
            if (p1 + 1 == &self->field_100[self->field_108]) {
                result.field_0 = 0;
                return result;
            }
            p1 = p1 + 1;
        }
        Unk_c029c0_Self_100_0_50* p2 =
            reinterpret_cast<Unk_c029c0_Self_100_0_50*>(&(*p1)->field_50);
        void* r1 = p2->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23d5b38::Unk_GetType())) {
            result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            reinterpret_cast<void (*)(u64)>(
                reinterpret_cast<Unk_c029c0_S1*>(reinterpret_cast<u8*>(p2) - 0x50)
                    ->field_48->field_10)(reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) +
                                          0x48);
            return result;
        }
    }
    result.field_0 = 0;
    return result;
}

// 0x7100c056e0
void Unk_c056e0(void* a0, void* a1) {
    Unk_c056e0_Self* self = static_cast<Unk_c056e0_Self*>(a0);
    Unk_140bc80(a1, self->field_348, 1);
    Unk_140bc80(a1, self->field_34c, 1);
    Unk_140bc80(a1, self->field_350, 1);
    Unk_140bc80(a1, self->field_354, 1);
    Unk_140bc80(a1, self->field_358, 1);
    Unk_140bc80(a1, self->field_35c, 1);
    Unk_140bc80(a1, self->field_360, 1);
    Unk_140bc80(a1, self->field_364, 1);
    u32 l0;
    Unk_140b690(reinterpret_cast<u64>(a1), &l0, 1);
    float32x4_t l1;
    Unk_140bca0(a1, &l1, true);
    float32x4_t v0 = l1;
    vst1_f32(reinterpret_cast<f32*>(&self->field_368), vget_low_f32(v0));
    self->field_370 = vgetq_lane_f32(v0, 2);
    self->field_7c = l0;
}

// 0x7100c12d80
void Unk_c12d80(void* a0) {
    Unk_c12d80_Self_0** self = static_cast<Unk_c12d80_Self_0**>(a0);
    Unk_c12d80_Self_0* p0 = *self;
    u32 v0 = p0->field_348;
    u64 v1 = Unk_24ba638;
    void* p1 = p0->field_350;
    void* p2 = p0->field_360;
    if (v0 == 2) {
        Unk_c44410(v1, 0, 1, reinterpret_cast<u64>(p1), reinterpret_cast<u64>(p2), 0xc,
                   p0->field_370, p0->field_371);
        return;
    }
    s32 v2 = p0->field_78;
    Unk_c44410(v1, 0, 0, reinterpret_cast<u64>(p1), reinterpret_cast<u64>(p2), v2 / 2,
               p0->field_370, p0->field_371);
}

// 0x7100c1a1b0
void Unk_c1a1b0(void* a0) {
    Unk_c1a1b0_Self* self = static_cast<Unk_c1a1b0_Self*>(a0);
    void* p0 = self->field_88;
    if (p0 == nullptr) {
        return;
    }
    Unk_c1a1b0_Local40 l0;
    new (&l0) Unk_c1a1b0_Local40((&Unk_23a17f0)->Unk_5cfad0());
    self->field_e8 = Unk_ed3930_call(static_cast<const Unk_ed3930*>(p0), &l0);
    Unk_c1a1b0_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c1a1b0_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p2 = self->field_88;
    new (&l0) Unk_c1a1b0_Local40((&Unk_23a1808)->Unk_5cfad0());
    self->field_ec = Unk_ed3930_call(static_cast<const Unk_ed3930*>(p2), &l0);
    Unk_c1a1b0_Local40_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c1a1b0_Local40_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p4 = self->field_88;
    new (&l0) Unk_c1a1b0_Local40((&Unk_23a1820)->Unk_5cfad0());
    self->field_f0 = Unk_ed3930_call(static_cast<const Unk_ed3930*>(p4), &l0);
    Unk_c1a1b0_Local40_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c1a1b0_Local40_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p6 = self->field_88;
    new (&l0) Unk_c1a1b0_Local40((&Unk_23a1838)->Unk_5cfad0());
    self->field_f4 = Unk_ed3930_call(static_cast<const Unk_ed3930*>(p6), &l0);
    Unk_c1a1b0_Local40_18* p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_c1a1b0_Local40_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p8 = self->field_88;
    new (&l0) Unk_c1a1b0_Local40((&Unk_23a1850)->Unk_5cfad0());
    self->field_f8 = Unk_ed3930_call(static_cast<const Unk_ed3930*>(p8), &l0);
    Unk_c1a1b0_Local40_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_c1a1b0_Local40_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p10 = self->field_88;
    new (&l0) Unk_c1a1b0_Local40((&Unk_23a1868)->Unk_5cfad0());
    self->field_fc = Unk_ed3930_call(static_cast<const Unk_ed3930*>(p10), &l0);
    Unk_c1a1b0_Local40_18* p11 = l0.field_18;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_c1a1b0_Local40_18_48*>(&p11->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p12 = self->field_88;
    new (&l0) Unk_c1a1b0_Local40((&Unk_23a1880)->Unk_5cfad0());
    self->field_100 = Unk_ed3930_call(static_cast<const Unk_ed3930*>(p12), &l0);
    Unk_c1a1b0_Local40_18* p13 = l0.field_18;
    if (p13 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c1a1b0_Local40_18_48*>(&p13->field_48)->vf3();
    l0.field_18 = nullptr;
}

// 0x7100c1b030
void Unk_c1b030(void* a0, void* a1, void* a2) {
    Unk_c1b030_Arg2* p2_ = static_cast<Unk_c1b030_Arg2*>(a2);
    new (a0) Unk_23d9910(a1);
    u64 v0 = p2_->field_0;
    static_cast<Unk_23d9910*>(a0)->field_578 = p2_->field_8;
    static_cast<Unk_23d9910*>(a0)->field_570 = v0;
}

// 0x7100c1f910
void Unk_c1f910(void* a0) {
    Unk_c1f910_Self* self = static_cast<Unk_c1f910_Self*>(a0);
    void* p0 = self->field_40;
    Unk_c1f910_Self_48* p1 = self->field_48;
    if (p1 != nullptr && p1->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
        Unk_c1f910_Self_48* p2 = self->field_48;
        self->field_48 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_48_48*>(&p2->field_48)->vf3();
        }
    }
    Unk_c1f910_Self_158* p3 = self->field_158;
    void* p4 = self->field_150;
    if (p3 != nullptr && p3->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), p4);
        Unk_c1f910_Self_158* p5 = self->field_158;
        self->field_158 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_158_48*>(&p5->field_48)->vf3();
        }
    }
    Unk_c1f910_Self_268* p6 = self->field_268;
    void* p7 = self->field_260;
    if (p6 != nullptr && p6->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), p7);
        Unk_c1f910_Self_268* p8 = self->field_268;
        self->field_268 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_268_48*>(&p8->field_48)->vf3();
        }
    }
    Unk_c1f910_Self_378* p9 = self->field_378;
    void* p10 = self->field_370;
    if (p9 != nullptr && p9->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p9), p10);
        Unk_c1f910_Self_378* p11 = self->field_378;
        self->field_378 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_378_48*>(&p11->field_48)->vf3();
        }
    }
    Unk_c1f910_Self_488* p12 = self->field_488;
    void* p13 = self->field_480;
    if (p12 != nullptr && p12->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p12), p13);
        Unk_c1f910_Self_488* p14 = self->field_488;
        self->field_488 = nullptr;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_488_48*>(&p14->field_48)->vf3();
        }
    }
    Unk_c1f910_Self_598* p15 = self->field_598;
    void* p16 = self->field_590;
    if (p15 != nullptr && p15->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p15), p16);
        Unk_c1f910_Self_598* p17 = self->field_598;
        self->field_598 = nullptr;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_598_48*>(&p17->field_48)->vf3();
        }
    }
    Unk_c1f910_Self_6a8* p18 = self->field_6a8;
    void* p19 = self->field_6a0;
    if (p18 != nullptr && p18->field_170 != 0) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p18), p19);
        Unk_c1f910_Self_6a8* p20 = self->field_6a8;
        self->field_6a8 = nullptr;
        if (p20 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_6a8_48*>(&p20->field_48)->vf3();
        }
    }
    Unk_c1f910_Self_7b8* p21 = self->field_7b8;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_c1f910_Self_7b8_48*>(&p21->field_48)->vf3();
        self->field_7b8 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x6a0) Unk_236d3d8;
    Unk_c1f910_Self_6a8* p22 = self->field_6a8;
    if (p22 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p22), p19);
        Unk_c1f910_Self_6a8* p23 = self->field_6a8;
        self->field_6a8 = nullptr;
        if (p23 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_6a8_48*>(&p23->field_48)->vf3();
        }
    } else {
        self->field_6a8 = nullptr;
    }
    u64 v0 = self->field_738;
    if (v0 != 0) {
        void* p24 = self->field_750;
        self->field_748 = 0;
        self->field_740 = 0;
        self->field_738 = 0;
        self->field_730 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p24);
    }
    u64 v1 = self->field_6b8;
    if (v1 != 0) {
        void* p25 = self->field_6d0;
        self->field_6c8 = 0;
        self->field_6c0 = 0;
        self->field_6b8 = 0;
        self->field_6b0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p25);
    }
    Unk_c1f910_Self_6a8* p26 = self->field_6a8;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_c1f910_Self_6a8_48*>(&p26->field_48)->vf3();
        self->field_6a8 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x590) Unk_236d1d8;
    Unk_c1f910_Self_598* p27 = self->field_598;
    if (p27 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p27), p16);
        Unk_c1f910_Self_598* p28 = self->field_598;
        self->field_598 = nullptr;
        if (p28 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_598_48*>(&p28->field_48)->vf3();
        }
    } else {
        self->field_598 = nullptr;
    }
    u64 v2 = self->field_628;
    if (v2 != 0) {
        void* p29 = self->field_640;
        self->field_638 = 0;
        self->field_630 = 0;
        self->field_628 = 0;
        self->field_620 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p29);
    }
    u64 v3 = self->field_5a8;
    if (v3 != 0) {
        void* p30 = self->field_5c0;
        self->field_5b8 = 0;
        self->field_5b0 = 0;
        self->field_5a8 = 0;
        self->field_5a0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p30);
    }
    Unk_c1f910_Self_598* p31 = self->field_598;
    if (p31 != nullptr) {
        reinterpret_cast<Unk_c1f910_Self_598_48*>(&p31->field_48)->vf3();
        self->field_598 = nullptr;
    }
    Unk_c1f910_Self_488* p32 = self->field_488;
    new (reinterpret_cast<u8*>(self) + 0x480) Unk_236d3d8;
    if (p32 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p32), p13);
        Unk_c1f910_Self_488* p33 = self->field_488;
        self->field_488 = nullptr;
        if (p33 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_488_48*>(&p33->field_48)->vf3();
        }
    } else {
        self->field_488 = nullptr;
    }
    u64 v4 = self->field_518;
    if (v4 != 0) {
        void* p34 = self->field_530;
        self->field_528 = 0;
        self->field_520 = 0;
        self->field_518 = 0;
        self->field_510 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p34);
    }
    u64 v5 = self->field_498;
    if (v5 != 0) {
        void* p35 = self->field_4b0;
        self->field_4a8 = 0;
        self->field_4a0 = 0;
        self->field_498 = 0;
        self->field_490 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p35);
    }
    Unk_c1f910_Self_488* p36 = self->field_488;
    if (p36 != nullptr) {
        reinterpret_cast<Unk_c1f910_Self_488_48*>(&p36->field_48)->vf3();
        self->field_488 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x370) Unk_23c4708;
    Unk_c1f910_Self_378* p37 = self->field_378;
    if (p37 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p37), p10);
        Unk_c1f910_Self_378* p38 = self->field_378;
        self->field_378 = nullptr;
        if (p38 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_378_48*>(&p38->field_48)->vf3();
        }
    } else {
        self->field_378 = nullptr;
    }
    u64 v6 = self->field_408;
    if (v6 != 0) {
        void* p39 = self->field_420;
        self->field_418 = 0;
        self->field_410 = 0;
        self->field_408 = 0;
        self->field_400 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p39);
    }
    u64 v7 = self->field_388;
    if (v7 != 0) {
        void* p40 = self->field_3a0;
        self->field_398 = 0;
        self->field_390 = 0;
        self->field_388 = 0;
        self->field_380 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p40);
    }
    Unk_c1f910_Self_378* p41 = self->field_378;
    if (p41 != nullptr) {
        reinterpret_cast<Unk_c1f910_Self_378_48*>(&p41->field_48)->vf3();
        self->field_378 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x260) Unk_23c14c0;
    Unk_c1f910_Self_268* p42 = self->field_268;
    if (p42 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p42), p7);
        Unk_c1f910_Self_268* p43 = self->field_268;
        self->field_268 = nullptr;
        if (p43 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_268_48*>(&p43->field_48)->vf3();
        }
    } else {
        self->field_268 = nullptr;
    }
    u64 v8 = self->field_2f8;
    if (v8 != 0) {
        void* p44 = self->field_310;
        self->field_308 = 0;
        self->field_300 = 0;
        self->field_2f8 = 0;
        self->field_2f0 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p44);
    }
    u64 v9 = self->field_278;
    if (v9 != 0) {
        void* p45 = self->field_290;
        self->field_288 = 0;
        self->field_280 = 0;
        self->field_278 = 0;
        self->field_270 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(p45);
    }
    Unk_c1f910_Self_268* p46 = self->field_268;
    if (p46 != nullptr) {
        reinterpret_cast<Unk_c1f910_Self_268_48*>(&p46->field_48)->vf3();
        self->field_268 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x150) Unk_23c1f90;
    Unk_c1f910_Self_158* p47 = self->field_158;
    if (p47 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p47), p4);
        Unk_c1f910_Self_158* p48 = self->field_158;
        self->field_158 = nullptr;
        if (p48 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_158_48*>(&p48->field_48)->vf3();
        }
    } else {
        self->field_158 = nullptr;
    }
    u64 v10 = self->field_1e8;
    if (v10 != 0) {
        void* p49 = self->field_200;
        self->field_1f0 = 0;
        self->field_1f8 = 0;
        self->field_1e0 = 0;
        self->field_1e8 = 0;
        reinterpret_cast<void (*)(void*)>(v10)(p49);
    }
    u64 v11 = self->field_168;
    if (v11 != 0) {
        void* p50 = self->field_180;
        self->field_170 = 0;
        self->field_178 = 0;
        self->field_160 = 0;
        self->field_168 = 0;
        reinterpret_cast<void (*)(void*)>(v11)(p50);
    }
    Unk_c1f910_Self_158* p51 = self->field_158;
    if (p51 != nullptr) {
        reinterpret_cast<Unk_c1f910_Self_158_48*>(&p51->field_48)->vf3();
        self->field_158 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x40) Unk_23c1460;
    Unk_c1f910_Self_48* p52 = self->field_48;
    if (p52 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p52), p0);
        Unk_c1f910_Self_48* p53 = self->field_48;
        self->field_48 = nullptr;
        if (p53 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_48_48*>(&p53->field_48)->vf3();
        }
    } else {
        self->field_48 = nullptr;
    }
    u64 v12 = self->field_d8;
    if (v12 != 0) {
        void* p54 = self->field_f0;
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v12)(p54);
    }
    u64 v13 = self->field_58;
    if (v13 != 0) {
        void* p55 = self->field_70;
        self->field_60 = 0;
        self->field_68 = 0;
        self->field_50 = 0;
        self->field_58 = 0;
        reinterpret_cast<void (*)(void*)>(v13)(p55);
    }
    Unk_c1f910_Self_48* p56 = self->field_48;
    if (p56 != nullptr) {
        reinterpret_cast<Unk_c1f910_Self_48_48*>(&p56->field_48)->vf3();
        self->field_48 = nullptr;
    }
    if (self->field_18 != 0) {
        Unk_c1f910_Self_0* p57 = self->field_0;
        if (p57 != nullptr) {
            reinterpret_cast<Unk_c1f910_Self_0_48*>(&p57->field_48)->vf3();
            self->field_0 = nullptr;
        }
    }
    Unk_c1f910_Self_20* p58 = self->field_20;
    self->field_0 = nullptr;
    self->field_8 = 0xcbf29ce484222645;
    self->field_10 = "";
    self->field_18 = 0;
    if (p58 != nullptr) {
        reinterpret_cast<Unk_c1f910_Self_20_48*>(&p58->field_48)->vf3();
        self->field_20 = nullptr;
    }
    self->field_20 = nullptr;
    self->field_28 = 0;
}

// 0x7100c22030
void Unk_c22030(void* a0, void* a1) {
    Unk_c22030_Self* self = static_cast<Unk_c22030_Self*>(a0);
    Unk_c22030_Arg1* p1_ = static_cast<Unk_c22030_Arg1*>(a1);
    if (self->field_90 != 1) {
        return;
    }
    Unk_c22030_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c22030_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_c22030_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c22030_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_14e0350(p1->field_630, 0, 0);
}

// 0x7100c22200
Unk_239a418_Ref<Unk_239a418_Handle> Unk_c22200(void* a0, void* a1, void* a2) {
    Unk_672c10_Step* r0 = Unk_New().Unk_c22730(a1, a2);
    return Unk_672c10_Add(static_cast<Unk_1253b10_Manager*>(a0),
                          Unk_239a418_Ref<Unk_672c10_Step>(r0));
}

// 0x7100c22310
void Unk_c22310(void* a0, void* a1) {
    Unk_c22310_Self* self = static_cast<Unk_c22310_Self*>(a0);
    Unk_c22310_Arg1* p1_ = static_cast<Unk_c22310_Arg1*>(a1);
    if (self->field_90 != 1) {
        return;
    }
    Unk_c22310_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c22310_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_c22310_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c22310_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_14e0450(p1->field_630, 0, false);
}

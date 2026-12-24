// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_239c568;
struct Unk_6888a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c568* vf2(u64, u64);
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
struct Unk_239c490;
struct Unk_6888a0_Self_60_f0;
struct Unk_239c568 {
    Unk_239c568(u64);
    u64 _0[0x1];
    Unk_6888a0_Arg1* field_8;
    Unk_239c568* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x98];
    Unk_239c490* field_e8;
    Unk_6888a0_Self_60_f0* field_f0;
    u32 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_239c568, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c568, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c568, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239c568, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239c568, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239c568, field_f8, 0xf8);
struct Unk_6888a0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6888a0_Local70 {
    u64 field_0;
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u32 field_18;
    bool field_1c;
    u8 _1d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_1c, 0x1c);
struct Unk_6888a0_Self_60_e8_98;
struct Unk_239c490 {
    Unk_239c490(void*, u32, u32, bool, void*);
    u64 _0[0x1];
    Unk_6888a0_Arg1* field_8;
    Unk_239c490* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x48];
    Unk_6888a0_Self_60_e8_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_239c490, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c490, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c490, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c490, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239c490, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239c490, field_98, 0x98);
struct Unk_6888a0_Self_60_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6888a0_Self_60_f0 {
    u64 _0[0x1];
    Unk_6888a0_Arg1* field_8;
    Unk_6888a0_Self_60_f0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_58, 0x58);
struct Unk_6888a0_Self_60_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f7110_Result {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_8, 0x8);
struct Unk_6888a0_S0 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6888a0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6888a0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6888a0_S0, field_10, 0x10);
struct Unk_6888a0_S1 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6888a0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6888a0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6888a0_S1, field_10, 0x10);
struct Unk_6888a0_S2 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6888a0_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6888a0_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6888a0_S2, field_10, 0x10);
struct Unk_6888a0_Localb0 {
    u32 _0[0x1];
    union {
        u16 field_4;
        struct {
            u16 field_4_0 : 2, : 14;
        };
    };
    u8 _6[0x3a];
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Localb0, field_4, 0x4);
struct Unk_6888a0_Localf0 {
    u8 _0[0x2];
    bool field_2;
    u8 _3[0x1];
    u16 field_4;
    u8 _6[0x3a];
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Localf0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_6888a0_Localf0, field_4, 0x4);
struct Unk_2773ff0_Data_0 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_10, 0x10);
struct Unk_6888a0_Self_60_e8_98_58;
struct Unk_6888a0_Self_60_e8_98 {
    u64 _0[0xb];
    Unk_6888a0_Self_60_e8_98_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_e8_98, field_58, 0x58);
struct Unk_6888a0_Self_60_e8_98_58 {
    u64 _0[0xd];
    s32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_e8_98_58, field_68, 0x68);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

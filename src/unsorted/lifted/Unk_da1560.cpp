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
struct Unk_da1560_Result;
struct Unk_da1560_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_da1560_Result* vf2(u64, u64);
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
struct Unk_da1560_Result {
    u64 _0[0x1];
    Unk_da1560_Arg1* field_8;
    Unk_da1560_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x60];
    u64 field_88;
    u8 _90[0x60];
    u64 field_f0;
    u8 field_f8[0xd0];
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u8 _1e8[0x28];
    bool field_210;
    u8 _211[0xb];
    u32 field_21c;
    u64 field_220;
    u64 field_228;
    u32 field_230;
    u8 _234[0x4];
    const char* field_238;
    u64 field_240;
    const char* field_248;
    u64 field_250;
    u64 field_258;
    u64 field_260;
    const char* field_268;
    u64 field_270;
    u64 field_278;
    u64 field_280;
    const char* field_288;
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    const char* field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    const char* field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    const char* field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    const char* field_308;
    u64 field_310;
    u64 field_318;
};
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_da1560_Result, field_318, 0x318);
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_New {
    Unk_da1560_Result* Unk_da1560(void*);
};
struct Unk_23eea20 : Unk_23f4e40 {
    ~Unk_23eea20();
    Unk_23eea20();
    u64 field_88;
    u8 _90[0x60];
    u64 field_f0;
    u8 field_f8[0xd0];
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u8 _1e8[0x28];
    bool field_210;
    u8 _211[0xb];
    u32 field_21c;
    u64 field_220;
    u64 field_228;
    u32 field_230;
    u8 _234[0x4];
    const char* field_238;
    u64 field_240;
    const char* field_248;
    u64 field_250;
    u64 field_258;
    u64 field_260;
    const char* field_268;
    u64 field_270;
    u64 field_278;
    u64 field_280;
    const char* field_288;
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    const char* field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    const char* field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    const char* field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    const char* field_308;
    u64 field_310;
    u64 field_318;
};
PKMN_OFFSET_ASSERT(Unk_23eea20, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23eea20, field_318, 0x318);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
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
inline Unk_23eea20::Unk_23eea20() : Unk_23f4e40() {
    field_88 = 0;
    field_f0 = 0;
    memset(field_f8, 0, 0xd0);
    field_1c8 = 0;
    field_1d0 = 0;
    field_1d8 = 0;
    field_1e0 = 0;
    field_210 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_da1560_Result*>(this)) +
                            0x214) = 0;
    field_21c = 0;
    field_220 = 0x200000001;
    field_228 = 0x400000003;
    field_230 = 3;
    field_238 = "unit_obj_monsterball01_ball";
    field_240 = 0xd57adf097a841d8a;
    field_248 = "pc_ballput_trigger";
    field_250 = 0x12;
    field_258 = 0;
    field_260 = 0xd887185475906569;
    field_268 = "pc_recovery_trigger";
    field_270 = 0x13;
    field_278 = 0;
    field_280 = 0x8fd4830a6764651a;
    field_288 = "pc_ballwait_trigger";
    field_290 = 0x13;
    field_298 = 0;
    field_2a0 = 0x5c5fca891eab236e;
    field_2a8 = "pc_recovery_ring_bool";
    field_2b0 = 0x15;
    field_2b8 = 0;
    field_2c0 = 0x3135ecaef619ad5b;
    field_2c8 = "pc_recovery_ballflash_trigger";
    field_2d0 = 0x1d;
    field_2d8 = 0;
    field_2e0 = 0x4e83306ecf7dd055;
    field_2e8 = "pc_recovery_text_bool";
    field_2f0 = 0x15;
    field_2f8 = 0;
    field_300 = 0x67044c3438c0f190;
    field_308 = "pc_recovery_text_uv_int";
    field_310 = 0x17;
    field_318 = 0;
}

inline void Unk_da1560_Make(Unk_da1560_Result* r0) {
    memset(r0, 0, 0x320);
    new (r0) Unk_23eea20();
}

// 0x7100da1560
Unk_da1560_Result* Unk_New::Unk_da1560(void* a0) {
    Unk_da1560_Arg1* p1_ = static_cast<Unk_da1560_Arg1*>(a0);
    Unk_da1560_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x320, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_da1560_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x320;
        r0->field_20 = 0x10;
    }
    return r0;
}

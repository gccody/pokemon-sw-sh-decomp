// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_2399590;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_5d1b50;
struct Unk_ee9b80_Bound;
struct Unk_ee9bb0;
struct Unk_ee9bd0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_ee92b0_Arg1;
struct Unk_ee92b0_Self_18;
struct Unk_23f7ae0;
struct Unk_239e3c0;
struct Unk_ee92b0_Self_38;
struct Unk_23f8458_Base {
    virtual ~Unk_23f8458_Base();
    Unk_23f8458_Base();
    Unk_ee92b0_Arg1* field_8;
    bool field_10;
    u8 _11[0x3];
    u8 field_14[0x4];
    Unk_ee92b0_Self_18* field_18;
    Unk_23f7ae0* field_20;
    Unk_239e3c0* field_28;
    u32 field_30;
    u32 field_34;
    Unk_ee92b0_Self_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_23f8458_Base, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f8458_Base, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f8458_Base, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_23f8458_Base, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f8458_Base, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f8458_Base, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23f8458_Base, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23f8458_Base, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_23f8458_Base, field_38, 0x38);
struct Unk_23f8458 : Unk_23f8458_Base {
    ~Unk_23f8458();
    Unk_23f8458(u64, void*, void*, void*, void*);
};
struct Unk_ee92b0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee92b0_Self_18_b0;
struct Unk_ee92b0_Self_18_130;
struct Unk_ee92b0_Self_18 {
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
    virtual void vf15(void*);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x60];
    Unk_ee92b0_Self_18_b0* field_b0;
    u8 _b8[0x78];
    Unk_ee92b0_Self_18_130* field_130;
    u8 _138[0x70];
    u32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_18, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_18, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_18, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_18, field_1a8, 0x1a8);
struct Unk_ee92b0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f7ae0* vf2(u64, u64);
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
struct Unk_23f7ae0 {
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
    Unk_23f7ae0(Unk_239a418_Allocator*);
    void Unk_ed9880(const Unk_239a418_Ref<Unk_239a418>&);
    Unk_ee92b0_Arg2* field_8;
    Unk_23f7ae0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x158];
    u32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_23f7ae0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f7ae0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f7ae0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f7ae0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f7ae0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f7ae0, field_1a8, 0x1a8);
struct Unk_ee92b0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee92b0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239e3c0 {
    Unk_239e3c0(void*);
    u64 _0[0x1];
    Unk_ee92b0_Arg2* field_8;
    Unk_239e3c0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x60];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_b0, 0xb0);
struct Unk_ee92b0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee92b0_Local250 {
    u32 field_0;
    u8 _4[0x1f4];
};
PKMN_OFFSET_ASSERT(Unk_ee92b0_Local250, field_0, 0x0);
struct Unk_ee92b0_Self_38 {
    u64 _0[0x1];
    Unk_ee92b0_Arg2* field_8;
    Unk_ee92b0_Self_38* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xfc];
    u8 field_14c[0xc];
    u64 field_158;
    u8 _160[0x138];
    u32 field_298;
    u8 _29c[0x4];
    struct {
        u64 field_2a0;
        u64 field_2a8;
        u64 field_2b0;
        u64 field_2b8;
    };
    u8 field_2c0[0x8];
    u64 field_2c8;
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_38, field_2d0, 0x2d0);
struct Unk_ee92b0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba728_Data_0 {
    u64 _0[0x2d];
    Unk_ee92b0_Self_18_b0* field_168;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_168, 0x168);
struct Unk_ee92b0_Arg1 {
    u64 _0[0xe];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_ee92b0_Arg1, field_70, 0x70);
struct Unk_ee92b0_Self_18_b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x58];
    Unk_ee92b0_Self_18_130* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_18_b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_18_b0, field_a8, 0xa8);
struct Unk_ee92b0_Self_18_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee92b0_Self_18_130, field_48, 0x48);
struct Unk_ee92b0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee92b0_Arg3_0, field_48, 0x48);
struct Unk_ef3510_Self_5d0;
struct Unk_ef3510_Self_5f0;
struct Unk_ef3510_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    u64 field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_ef3510_Self_5d0* field_5d0;
    u32 field_5d8;
    s32 field_5dc;
    u32 field_5e0;
    u8 _5e4[0xc];
    Unk_ef3510_Self_5f0* field_5f0;
    u8 _5f8[0x98];
    u8 field_690;
};
PKMN_OFFSET_ASSERT(Unk_ef3510_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ef3510_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ef3510_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ef3510_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef3510_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_ef3510_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_ef3510_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_ef3510_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_ef3510_Self, field_690, 0x690);
struct Unk_ef3510_Self_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef3510_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef0170_Result {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ef0170_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef0170_Result, field_18, 0x18);
struct Unk_ef3510_Self_5f0 {
    u64 _0[0x1d];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_ef3510_Self_5f0, field_e8, 0xe8);
struct Unk_ef3510_Self_5d0 {
    u64 _0[0x3f];
    Unk_ef3510_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef3510_Self_5d0, field_1f8, 0x1f8);
extern u32 Unk_2771620;
Unk_ee92b0_Self_18* Unk_ee9a60(u64, void*, void*);
void Unk_602710(void*, void*);
Unk_ee92b0_Local250 Unk_6829a0(u64);
u32 Unk_63d6d0(void*, void*);
void Unk_682dd0(void*);
class Unk_239e4b0;
class Unk_236d2e8;
u32 Unk_63a9a0(Unk_239e4b0*, const Unk_236d2e8&, const u32&);
inline u32 Unk_63a9a0(void* a0, void* a1, void* a2) {
    return Unk_63a9a0(static_cast<Unk_239e4b0*>(a0), *static_cast<const Unk_236d2e8*>(a1),
                      *static_cast<const u32*>(a2));
}
void Unk_5d76c0(void*, u64);
void Unk_5d1b50_set(Unk_5d1b50*);
void Unk_ee9800(void*);
void Unk_ee9b80_call(Unk_ee9b80_Bound*);
void Unk_ee9ba0_update();
void Unk_ee9bb0_set(const Unk_ee9bb0*, Unk_ee9bb0*);
void Unk_ee9bd0_set(const Unk_ee9bd0*, Unk_ee9bd0*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba728_Data_0* Unk_24ba728;
Unk_ef0170_Result* Unk_ef0170(s32, u8);
bool Unk_14ab2b0(u64, u64);
void Unk_ef3640(void*, u32);
u64 Unk_e843d0(void*, void*);
void Unk_14e1a30(u64, bool);
void Unk_1500c40(u64);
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
inline Unk_23f8458_Base::Unk_23f8458_Base() {
    field_10 = false;
    field_38 = nullptr;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_23f8458*>(this)) + 0x2c) = 0;
}

// 0x7100ee92b0
Unk_23f8458::Unk_23f8458(u64 a0, void* a1, void* a2, void*, void* a4) : Unk_23f8458_Base() {
    Unk_ee92b0_Arg2* p2_ = static_cast<Unk_ee92b0_Arg2*>(a1);
    Unk_ee92b0_Arg3_0** p3_ = static_cast<Unk_ee92b0_Arg3_0**>(a2);
    field_8 = reinterpret_cast<Unk_ee92b0_Arg1*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x24) = 0;
    memset(field_14, 0, 0x10);
    Unk_ee92b0_Arg3_0* l1;
    Unk_ee92b0_Local250 l0;
    Unk_ee92b0_Self_18* r0 =
        Unk_ee9a60(reinterpret_cast<u64>(&l0), p2_, const_cast<char*>("FinalizeRenderPath"));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ee92b0_Self_18_48*>(&r0->field_48)->vf2();
    }
    Unk_ee92b0_Self_18* p0 = field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee92b0_Self_18_48*>(&p0->field_48)->vf3();
        field_18 = nullptr;
    }
    field_18 = r0;
    Unk_Assign(r0->field_b0, Unk_239a418_Ref<Unk_ee92b0_Self_18_b0>(
                                 reinterpret_cast<const Unk_239a418_Ref<Unk_ee92b0_Self_18_b0>&>(
                                     Unk_24ba728->field_168)));
    Unk_ee92b0_Self_18_b0* p3 = Unk_24ba728->field_168;
    Unk_ee92b0_Self_18* p4 = field_18;
    Unk_Assign(p4->field_130,
               Unk_239a418_Ref<Unk_ee92b0_Self_18_130>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_ee92b0_Self_18_130>&>(p3->field_a8)));
    Unk_602710(field_8, field_18);
    Unk_23f7ae0* r1;
    {
        Unk_2771620_Scope s0(p2_);
        r1 = p2_->vf2(0x288, 8);
        if (r1 == nullptr) {
            p2_->vf23();
        }
        new (r1) Unk_23f7ae0(reinterpret_cast<Unk_239a418_Allocator*>(p2_));
        r1->field_8 = p2_;
        r1->field_10 = r1;
        r1->field_18 = 0x288;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ee92b0_Self_20_48*>(&r1->field_48)->vf2();
    }
    Unk_23f7ae0* p7 = field_20;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ee92b0_Self_20_48*>(&p7->field_48)->vf3();
        field_20 = nullptr;
    }
    field_20 = r1;
    Unk_ee92b0_Arg3_0* p8 = *p3_;
    l1 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ee92b0_Arg3_0_48*>(&p8->field_48)->vf2();
    }
    r1->Unk_ed9880(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_ee92b0_Arg3_0* p9 = l1;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ee92b0_Arg3_0_48*>(&p9->field_48)->vf3();
        l1 = nullptr;
    }
    field_20->vf14(0, 0);
    Unk_602710(field_8, field_20);
    Unk_239e3c0* r2;
    {
        Unk_2771620_Scope s1(p2_);
        r2 = reinterpret_cast<Unk_239e3c0*>(p2_->vf2(0x180, 0x10));
        if (r2 == nullptr) {
            p2_->vf23();
        }
        new (r2) Unk_239e3c0(p2_);
        r2->field_8 = p2_;
        r2->field_10 = r2;
        r2->field_18 = 0x180;
        r2->field_20 = 0x10;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_ee92b0_Self_28_48*>(&r2->field_48)->vf2();
    }
    Unk_239e3c0* p10 = field_28;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ee92b0_Self_28_48*>(&p10->field_48)->vf3();
        field_28 = nullptr;
    }
    field_28 = r2;
    new (&l0) Unk_ee92b0_Local250(Unk_6829a0(reinterpret_cast<u64>(*p3_)));
    field_30 = Unk_63d6d0(r2->field_b0, &l0);
    Unk_682dd0(&l0);
    Unk_239e3c0* p11 = field_28;
    l0.field_0 = 1;
    field_34 = Unk_63a9a0(p11->field_b0, a4, &l0);
    field_18->vf15(field_28);
    field_18->field_1a8 = 0;
    field_20->field_1a8 = 1;
    Unk_ee92b0_Self_38* r3;
    {
        Unk_2771620_Scope s2(p2_);
        r3 = reinterpret_cast<Unk_ee92b0_Self_38*>(p2_->vf2(0x320, 0x10));
        if (r3 == nullptr) {
            p2_->vf23();
        }
        Unk_5d76c0(r3, 0);
        r3->field_8 = p2_;
        r3->field_10 = r3;
        r3->field_18 = 0x320;
        r3->field_20 = 0x10;
    }
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r3));
    if (r3 != nullptr) {
        reinterpret_cast<Unk_ee92b0_Self_38_48*>(&r3->field_48)->vf2();
    }
    r3->field_298 = 0;
    reinterpret_cast<Unk_Callable*>(&r3->field_2a0)->~Unk_Callable();
    *reinterpret_cast<Unk_23f8458**>(r3->field_2c0) = this;
    r3->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ee9800));
    r3->field_2d0 = 0;
    r3->field_2a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ee9b80_call));
    r3->field_2a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ee9ba0_update));
    r3->field_2b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ee9bb0_set));
    r3->field_2b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ee9bd0_set));
    reinterpret_cast<Unk_ee92b0_Self_38_48*>(
        reinterpret_cast<void*>(reinterpret_cast<u64>(r3) + 0x48))
        ->vf2();
    Unk_ee92b0_Self_38* p13 = field_38;
    field_38 = r3;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ee92b0_Self_38_48*>(&p13->field_48)->vf3();
    }
    Unk_ee92b0_Self_38* p14 = field_38;
    u64 r4 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p14->field_158, &c0, r4, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p14->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p14->field_158, &c1, r4, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p14), nullptr,
               static_cast<Unk_2399590*>(field_8->field_70));
    __atomic_exchange_n(&*&p14->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p14->field_14c));
    if (r3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ee92b0_Self_38_48*>(&r3->field_48)->vf3();
}

// 0x7100ef3510
void Unk_ef3510(void* a0) {
    Unk_ef3510_Self* self = static_cast<Unk_ef3510_Self*>(a0);
    u32 v0 = self->field_5d8;
    u64 l0;
    if (v0 != 2) {
        return;
    }
    l0 = Unk_ef0170(self->field_5dc, self->field_5d0->field_1f8->field_58)->field_18;
    u64 v1 = self->field_2b0;
    if (v1 != 0 && !Unk_14ab2b0(v1, reinterpret_cast<u64>(&l0))) {
        return;
    }
    Unk_ef3510_Self_5d0* p0 = self->field_5d0;
    l0 = Unk_ef0170(self->field_5e0, p0->field_1f8->field_58)->field_10;
    u64 v2 = self->field_2b0;
    if (v2 != 0 && !Unk_14ab2b0(v2, reinterpret_cast<u64>(&l0))) {
        return;
    }
    Unk_ef3640(self, self->field_5e0);
    u64 v3;
    bool v4;
    if (self->field_5f0->field_e8 != 0) {
        if (self->field_690 == 0 || self->field_5dc != 1) {
            void* p1 = self->field_100;
            l0 = 0xde84e9d037549cec;
            u64 r0 = Unk_e843d0(p1, &l0);
            v3 = r0;
            v4 = true;
            Unk_14e1a30(v3, v4);
            u64 v5 = self->field_4c0;
            if (v5 != 0) {
                Unk_1500c40(v5);
            }
            self->field_5d8 = 1;
            return;
        }
    }
    void* p2 = self->field_100;
    l0 = 0xde84e9d037549cec;
    u64 r1 = Unk_e843d0(p2, &l0);
    v3 = r1;
    v4 = false;
    Unk_14e1a30(v3, v4);
    u64 v6 = self->field_4c0;
    if (v6 == 0) {
        self->field_5d8 = 1;
        return;
    }
    Unk_1500c40(v6);
    self->field_5d8 = 1;
}

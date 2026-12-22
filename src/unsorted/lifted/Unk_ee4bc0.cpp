// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_239a418;
struct Unk_672c10_Step;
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
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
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
inline void Unk_1253b10_Add_Link(Unk_1253b10_Manager* self, Unk_672c10_Step* step) {
    Unk_c386f0_Pair pair(Unk_StepOf(step)->field_70, Unk_StepOf(step)->field_78);
    Unk_c386f0(self, pair);
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Add(Unk_1253b10_Manager* self,
                                                           Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_1253b10_Add_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->vf2());
    Unk_672c10(self, static_cast<Unk_239a418_Ref<Unk_672c10_Step>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f81c0;
struct Unk_ee4bc0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f81c0* vf2(u64, u64);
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
struct Unk_23f81c0 {
    Unk_23f81c0(void*);
    u64 _0[0x1];
    Unk_ee4bc0_Self* field_8;
    Unk_23f81c0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_20, 0x20);
struct Unk_ee4bc0_Return {
    Unk_ee4bc0_Return() {}
    Unk_ee4bc0_Return(const Unk_ee4bc0_Return&);
    Unk_23f81c0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ee4bc0_Return, field_0, 0x0);
struct Unk_23f8880;
struct Unk_eed170_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f8880* vf2(u64, u64);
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
struct Unk_23f8880 {
    Unk_23f8880(void*, u32);
    u64 _0[0x1];
    Unk_eed170_Arg1* field_8;
    Unk_23f8880* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f8880, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f8880, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f8880, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f8880, field_20, 0x20);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_eeef50_Local50;
struct Unk_5cfad0_Literal {
    Unk_eeef50_Local50 Unk_5cfad0() const;
};
struct Unk_eeef50_Local50_18;
struct Unk_eeef50_Local50 {
    u64 _0[0x3];
    Unk_eeef50_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_eeef50_Local50, field_18, 0x18);
struct Unk_eeef50_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eeef50_Self_60;
struct Unk_eeef50_Self {
    u64 _0[0xc];
    Unk_eeef50_Self_60* field_60;
    u8 _68[0x564];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_eeef50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eeef50_Self, field_5cc, 0x5cc);
struct Unk_eeef50_Self_60 {
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_eeef50_Self_60, field_b0, 0xb0);
struct Unk_eeef50_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eeef50_Local50_18, field_48, 0x48);
struct Unk_eef740_Self_5d0;
struct Unk_eef740_Self {
    u64 _0[0xba];
    Unk_eef740_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_eef740_Self, field_5d0, 0x5d0);
struct Unk_eef740_Self_5d0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_eef740_Self_5d0, field_58, 0x58);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_e9fa00(void*, Unk_239a418_Ref<Unk_239a418>);
extern void* Unk_24ba5a8;
extern u32 Unk_2771620;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_e7e890(void*, void*, u32);
u32 Unk_e7eb40(void*, void*, u32);
bool Unk_e7ea20(void*);
extern Unk_5cfad0_Literal Unk_23f8c08 __attribute__((visibility("hidden")));

// 0x7100ee4bc0
Unk_ee4bc0_Return Unk_ee4bc0(void* a0) {
    Unk_ee4bc0_Self* self = static_cast<Unk_ee4bc0_Self*>(a0);
    Unk_ee4bc0_Return result;
    void* p0 = Unk_24ba5a8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(self);
    ++r0->field_80;
    Unk_23f81c0* r1 = self->vf2(0x168, 8);
    if (r1 == nullptr) {
        self->vf23();
    }
    new (r1) Unk_23f81c0(self);
    r1->field_8 = self;
    r1->field_10 = r1;
    r1->field_18 = 0x168;
    r1->field_20 = 8;
    --r0->field_80;
    Unk_Retain(result.field_0, r1);
    Unk_e9fa00(p0, Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(r1)));
    return result;
}

// 0x7100eed170
Unk_239a418_Ref<Unk_239a418_Handle> Unk_eed170(void* a0, void* a1, void* a2, void* a3) {
    Unk_eed170_Arg1* p1_ = static_cast<Unk_eed170_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f8880* r1 = p1_->vf2(0x710, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f8880(*p2_, *p3_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x710;
    r1->field_20 = 0x10;
    --r0->field_80;
    return Unk_1253b10_Add(
        static_cast<Unk_1253b10_Manager*>(a0),
        Unk_239a418_Ref<Unk_672c10_Step>(reinterpret_cast<Unk_672c10_Step*>(r1)));
}

// 0x7100eeef50
bool Unk_eeef50(void* a0) {
    Unk_eeef50_Self* self = static_cast<Unk_eeef50_Self*>(a0);
    void* p0 = self->field_60->field_b0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (self->field_5cc == static_cast<u32>(-1)) {
        Unk_eeef50_Local50 l0;
        new (&l0) Unk_eeef50_Local50((&Unk_23f8c08)->Unk_5cfad0());
        bool r0 = Unk_e7e890(p0, &l0, 0xa);
        Unk_eeef50_Local50_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_eeef50_Local50_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        if (!r0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        new (&l0) Unk_eeef50_Local50((&Unk_23f8c08)->Unk_5cfad0());
        self->field_5cc = Unk_e7eb40(p0, &l0, 0xa);
        Unk_eeef50_Local50_18* p2 = l0.field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_eeef50_Local50_18_48*>(&p2->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    return Unk_e7ea20(p0);
}

// 0x7100eef740
bool Unk_eef740(void* a0) {
    Unk_eef740_Self* self = static_cast<Unk_eef740_Self*>(a0);
    Unk_eef740_Self_5d0* p0 = self->field_5d0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    return (p0->field_58 & 1) != 0;
}

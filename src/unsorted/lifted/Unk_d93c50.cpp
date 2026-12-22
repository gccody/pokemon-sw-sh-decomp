// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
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
struct Unk_d93c50_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d93c50_Arg1_90;
struct Unk_d93c50_Arg1 {
    u64 _0[0x12];
    Unk_d93c50_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_d93c50_Arg1, field_90, 0x90);
struct Unk_d93c50_Arg1_90_60;
struct Unk_d93c50_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d93c50_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d93c50_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d93c50_Arg1_90, field_60, 0x60);
struct Unk_d93c50_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_d93c50_Arg1_90_60, field_630, 0x630);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f25c8;
struct Unk_d93cd0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f25c8* vf2(u64, u64);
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
struct Unk_23f25c8 {
    Unk_23f25c8(void*);
    u64 _0[0x1];
    Unk_d93cd0_Arg1* field_8;
    Unk_23f25c8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_20, 0x20);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
bool Unk_14e0550(u64, u32);
void Unk_14e0450(void*, u32, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100d93c50
void Unk_d93c50(void* a0, void* a1) {
    Unk_d93c50_Arg1* p1_ = static_cast<Unk_d93c50_Arg1*>(a1);
    Unk_d93c50_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d93c50_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_d93c50_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d93c50_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    if (!Unk_14e0550(reinterpret_cast<u64>(p1->field_630), 0)) {
        return;
    }
    Unk_14e0450(p1->field_630, 0, false);
}

// 0x7100d93cd0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d93cd0(void* a0, void* a1, void* a2) {
    Unk_d93cd0_Arg1* p1_ = static_cast<Unk_d93cd0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f25c8* r1 = p1_->vf2(0x970, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f25c8(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x970;
    r1->field_20 = 0x10;
    --r0->field_80;
    return Unk_1253b10_Add(
        static_cast<Unk_1253b10_Manager*>(a0),
        Unk_239a418_Ref<Unk_672c10_Step>(reinterpret_cast<Unk_672c10_Step*>(r1)));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_672c10_Step;
struct Unk_ea3d10;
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f3cc0;
struct Unk_e74040_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f3cc0* vf2(u64, u64);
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
struct Unk_23f3cc0 {
    Unk_23f3cc0(void*);
    u64 _0[0x1];
    Unk_e74040_Arg1* field_8;
    Unk_23f3cc0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f3cc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f3cc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f3cc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f3cc0, field_20, 0x20);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_e75b10_Self_78;
struct Unk_e75b10_Self {
    u64 _0[0xf];
    Unk_e75b10_Self_78* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_e75b10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e75b10_Self, field_80, 0x80);
struct Unk_e75b10_Local30 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e75b10_Local30, field_0, 0x0);
struct Unk_e75b10_Local30_ {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_e75b10_Local30_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e75b10_Local30_, field_8, 0x8);
struct Unk_e75b10_Self_78 {
    u64 _0[0x56];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_e75b10_Self_78, field_2b0, 0x2b0);
struct Unk_e76070_Local50;
struct Unk_5cfad0_Literal {
    Unk_e76070_Local50 Unk_5cfad0() const;
};
struct Unk_e76070_Local50_18;
struct Unk_e76070_Local50 {
    u64 _0[0x3];
    Unk_e76070_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e76070_Local50, field_18, 0x18);
struct Unk_e76070_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e76070_Self_60;
struct Unk_e76070_Self {
    u64 _0[0xc];
    Unk_e76070_Self_60* field_60;
    u8 _68[0x564];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_e76070_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e76070_Self, field_5cc, 0x5cc);
struct Unk_e76070_Self_60 {
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_e76070_Self_60, field_b0, 0xb0);
struct Unk_e76070_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e76070_Local50_18, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_e76290(void*);
bool Unk_14ab2b0(u64, u64);
void Unk_c43ed0(u64, u32, u32, u32);
bool Unk_c44310(u64, u32);
bool Unk_ea4760(const void*, u64);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
extern u64 Unk_24ba638;
extern void* Unk_24ba608;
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
extern Unk_5cfad0_Literal Unk_23f4048 __attribute__((visibility("hidden")));

// 0x7100e74040
Unk_239a418_Ref<Unk_239a418_Handle> Unk_e74040(void* a0, void* a1, void* a2) {
    Unk_e74040_Arg1* p1_ = static_cast<Unk_e74040_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f3cc0* r1 = p1_->vf2(0x710, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f3cc0(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x710;
    r1->field_20 = 0x10;
    --r0->field_80;
    return Unk_1253b10_Add(
        static_cast<Unk_1253b10_Manager*>(a0),
        Unk_239a418_Ref<Unk_672c10_Step>(reinterpret_cast<Unk_672c10_Step*>(r1)));
}

// 0x7100e75b10
bool Unk_e75b10(void* a0) {
    Unk_e75b10_Self* self = static_cast<Unk_e75b10_Self*>(a0);
    u32 v0 = self->field_80;
    u32 v1;
    switch (v0) {
        case 0: {
            Unk_e76290(self->field_78);
            v1 = 1;
            self->field_80 = v1;
            break;
        }
        case 1: {
            Unk_e75b10_Self_78* p0 = self->field_78;
            Unk_e75b10_Local30 l0;
            l0.field_0 = 0x8e89686f5660e8f;
            u64 v2 = p0->field_2b0;
            if (v2 != 0 && !Unk_14ab2b0(v2, reinterpret_cast<u64>(&l0))) {
                break;
            }
            v1 = 2;
            self->field_80 = v1;
            break;
        }
        case 2:
            Unk_c43ed0(Unk_24ba638, 0, 0, 3);
            self->field_80 = 3;
            break;
        case 3: {
            if (!Unk_c44310(Unk_24ba638, 0)) {
                break;
            }
            v1 = 4;
            self->field_80 = v1;
            break;
        }
        case 4: {
            if (!Unk_ea4760(static_cast<const void*>(
                                Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608))),
                            0x1000000000000)) {
                break;
            }
            v1 = 5;
            self->field_80 = v1;
            break;
        }
        case 6: {
            if (!Unk_c44310(Unk_24ba638, 0)) {
                break;
            }
            v1 = 7;
            self->field_80 = v1;
            break;
        }
        case 5: {
            Unk_e75b10_Local30_ l1;
            l1.field_0 = 0;
            l1.field_8 = 0;
            float32x4_t l2;
            l2 = float32x4_t{0.0f, 0.0f, 0.0f, 255.0f};
            Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&l1), reinterpret_cast<u64>(&l2), 7,
                       false, true);
            v1 = 6;
            self->field_80 = v1;
            break;
        }
        case 7:
            return true;
    }
    return false;
}

// 0x7100e76070
bool Unk_e76070(void* a0) {
    Unk_e76070_Self* self = static_cast<Unk_e76070_Self*>(a0);
    void* p0 = self->field_60->field_b0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (self->field_5cc == static_cast<u32>(-1)) {
        Unk_e76070_Local50 l0;
        new (&l0) Unk_e76070_Local50((&Unk_23f4048)->Unk_5cfad0());
        bool r0 = Unk_e7e890(p0, &l0, 0xa);
        Unk_e76070_Local50_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e76070_Local50_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        if (!r0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        new (&l0) Unk_e76070_Local50((&Unk_23f4048)->Unk_5cfad0());
        self->field_5cc = Unk_e7eb40(p0, &l0, 0xa);
        Unk_e76070_Local50_18* p2 = l0.field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_e76070_Local50_18_48*>(&p2->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    return Unk_e7ea20(p0);
}

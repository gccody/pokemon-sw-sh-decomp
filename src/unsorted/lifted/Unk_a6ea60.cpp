// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23f4e40;
struct Unk_8e1ef0_Manager;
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
struct Unk_8e1ef0_Manager;
struct Unk_23f4e40;
struct Unk_c38350_Pair {
    Unk_c38350_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c38350_Pair(const Unk_c38350_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c38350(Unk_8e1ef0_Manager* self, Unk_c38350_Pair pair);
void Unk_e9db40(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0_Add(Unk_8e1ef0_Manager* self,
                                                          Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_c38350_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c38350(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_a6ea60_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_a6ea60_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
struct Unk_23c5cf8 {
    Unk_23c5cf8();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23c5e18_0 {
    virtual ~Unk_23c5e18_0();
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
struct Unk_23c5e18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c5e18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c5e18 : Unk_23c5e18_0, Unk_23c5e18_48, Unk_23c5e18_50 {
    ~Unk_23c5e18();
    Unk_23c5e18() {}
};
struct Unk_a6f930_Self_80;
struct Unk_a6f930_Return {
    Unk_a6f930_Return() {}
    Unk_a6f930_Return(const Unk_a6f930_Return&);
    Unk_a6f930_Self_80* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a6f930_Return, field_0, 0x0);
struct Unk_a6f930_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_a6f930_Self {
    u64 _0[0x10];
    Unk_a6f930_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_a6f930_Self, field_80, 0x80);
struct Unk_a6f930_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6f930_Self_80, field_48, 0x48);
struct Unk_23c6218;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c6218* vf2(u64, u64);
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
struct Unk_23c6218 {
    Unk_23c6218(void*);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_23c6218* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c6218, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_a74c20_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a74c20_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a74c20_Arg1_90;
struct Unk_a74c20_Arg1 {
    u64 _0[0x12];
    Unk_a74c20_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_a74c20_Arg1, field_90, 0x90);
struct Unk_a74c20_Arg1_90_60;
struct Unk_a74c20_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_a74c20_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a74c20_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a74c20_Arg1_90, field_60, 0x60);
struct Unk_a74c20_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_a74c20_Arg1_90_60, field_630, 0x630);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_a74c20_Self_348;
struct Unk_a74c20_Self {
    u64 _0[0x69];
    Unk_a74c20_Self_348* field_348;
    u8 _350[0x58];
    u8 field_3a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a74c20_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_a74c20_Self, field_3a8, 0x3a8);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_a74c20_Self_348 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a74c20_Self_348, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_14e0750(void*, void*);
void Unk_1351670(void*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100a6ea60
template <>
Unk_23c5e18* Unk_New::Create<Unk_23c5e18, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_a6ea60_Arg1* p1_ = reinterpret_cast<Unk_a6ea60_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x700, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_23c5e18;
    new (reinterpret_cast<Unk_23c5cf8*>(r1->field_550)) Unk_23c5cf8();
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x700;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_23c5e18*>(r1);
}

// 0x7100a6f930
Unk_a6f930_Return Unk_a6f930(void* a0, void* a1, void* a2) {
    Unk_a6f930_Self* self = static_cast<Unk_a6f930_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_a6f930_Return result;
    Unk_67d450(static_cast<Unk_239a418*>(*p1_), static_cast<u64*>(a2),
               reinterpret_cast<Unk_239a418*>(self->field_80));
    Unk_a6f930_Self_80* p0 = self->field_80;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_a6f930_Self_80_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100a74490
Unk_239a418_Ref<Unk_239a418_Handle> Unk_a74490(void* a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    Unk_24ba560_Data_0_68* p0 = Unk_24ba560->field_68;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23c6218* r1 = p0->vf2(0x3b0, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23c6218(*p1_);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x3b0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                          Unk_239a418_Ref<Unk_23f4e40>(reinterpret_cast<Unk_23f4e40*>(r1)));
}

// 0x7100a74c20
u64 Unk_a74c20(void* a0, void* a1) {
    Unk_a74c20_Self* self = static_cast<Unk_a74c20_Self*>(a0);
    Unk_a74c20_Arg1* p1_ = static_cast<Unk_a74c20_Arg1*>(a1);
    Unk_a74c20_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a74c20_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_a74c20_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a74c20_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 != nullptr) {
        Unk_14e0750(p1->field_630, self->field_3a8);
    }
    Unk_a74c20_Arg1_90* p2 = p1_->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a74c20_Arg1_90_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_220* p3 = Unk_24ba4e0->field_220;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p3->field_48)->vf2();
    }
    Unk_a74c20_Self_348* p4 = self->field_348;
    Unk_a74c20_Self_348* l0;
    l0 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_a74c20_Self_348_48*>(&p4->field_48)->vf2();
    }
    Unk_1351670(p3, &l0);
    Unk_a74c20_Self_348* p5 = l0;
    u64 v0;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_a74c20_Self_348_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    u64 v1;
    if (p3 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p3->field_48)->vf3();
        v1 = r1;
    } else {
        v1 = v0;
    }
    if (p2 == nullptr) {
        return v1;
    }
    return reinterpret_cast<Unk_a74c20_Arg1_90_48*>(&p2->field_48)->vf3();
}

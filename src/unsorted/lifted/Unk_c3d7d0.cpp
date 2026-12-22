// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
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
struct Unk_23f4e40;
struct Unk_New {
    Unk_23f4e40* Unk_c3e810(void*, u64);
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_23f4e40 {
    Unk_23f4e40() {}
    Unk_23f4e40(const Unk_23f4e40&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_c3de20_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3de20_Arg1_90_60_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3de20_Arg1_90_60_100 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3de20_Arg1_90_60_100, field_48, 0x48);
struct Unk_c3de20_Arg1_90;
struct Unk_c3de20_Arg1 {
    u64 _0[0x12];
    Unk_c3de20_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c3de20_Arg1, field_90, 0x90);
struct Unk_c3de20_Arg1_90_60;
struct Unk_c3de20_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c3de20_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c3de20_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c3de20_Arg1_90, field_60, 0x60);
struct Unk_c3de20_Self {
    u8 _0[0xf2];
    u8 field_f2;
    u8 field_f3;
};
PKMN_OFFSET_ASSERT(Unk_c3de20_Self, field_f2, 0xf2);
PKMN_OFFSET_ASSERT(Unk_c3de20_Self, field_f3, 0xf3);
struct Unk_c3de20_Arg1_90_60 {
    u64 _0[0x20];
    Unk_c3de20_Arg1_90_60_100* field_100;
    u8 _108[0x528];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_c3de20_Arg1_90_60, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c3de20_Arg1_90_60, field_630, 0x630);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_c3e920_Arg1 {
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
    Unk_c3e920_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1d0];
    u64 field_720;
    u64 field_728;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_728, 0x728);
struct Unk_23db0d8 {
    Unk_23db0d8();
};
struct Unk_23db268_0 {
    virtual ~Unk_23db268_0();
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
struct Unk_23db268_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23db268_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23db268 : Unk_23db268_0, Unk_23db268_48, Unk_23db268_50 {
    ~Unk_23db268();
    Unk_23db268() {}
};
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_14e0350(void*, u32, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100c3d7d0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_c3d7d0(void* a0, void* a1) {
    Unk_23f4e40* r0 = Unk_New().Unk_c3e810(Unk_24ba560->field_68, reinterpret_cast<u64>(a1));
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0), Unk_239a418_Ref<Unk_23f4e40>(r0));
}

// 0x7100c3de20
void Unk_c3de20(void* a0, void* a1) {
    Unk_c3de20_Self* self = static_cast<Unk_c3de20_Self*>(a0);
    Unk_c3de20_Arg1* p1_ = static_cast<Unk_c3de20_Arg1*>(a1);
    Unk_c3de20_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c3de20_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_c3de20_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c3de20_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    if (self->field_f2 != 0) {
        Unk_14e0350(p1->field_630, 0, 0);
        return;
    }
    if (self->field_f3 == 0) {
        return;
    }
    Unk_c3de20_Arg1_90_60_100* p2 = p1->field_100;
    if (p2 == nullptr) {
        __builtin_trap();
    }
    reinterpret_cast<Unk_c3de20_Arg1_90_60_100_48*>(&p2->field_48)->vf2();
    p2->vf14(1, 0);
    reinterpret_cast<Unk_c3de20_Arg1_90_60_100_48*>(&p2->field_48)->vf3();
}

// 0x7100c3e920
template <>
Unk_23db268* Unk_New::Create<Unk_23db268, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_c3e920_Arg1* p1_ = reinterpret_cast<Unk_c3e920_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x730, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_23db268;
    new (reinterpret_cast<Unk_23db0d8*>(r1->field_550)) Unk_23db0d8();
    r1->field_728 = 0;
    r1->field_720 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x730;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_23db268*>(r1);
}

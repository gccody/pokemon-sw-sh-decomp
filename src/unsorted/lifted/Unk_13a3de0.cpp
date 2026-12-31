// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
struct Unk_66efd0;
struct Unk_672c10_Step;
struct Unk_c1b030;
struct Unk_c1bcb0;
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
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_672c10_Add(Unk_1253b10_Manager* self,
                                                          Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_c386f0_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c386f0(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_672c10(self, static_cast<Unk_239a418_Ref<Unk_672c10_Step>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_13a3de0_Local58_0;
struct Unk_New {
    Unk_13a3de0_Local58_0* Unk_13a6a10(void*);
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_13a3de0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a3de0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u64 field_58;
    u32 field_60;
    u32 field_64;
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_13a3de0_Local58_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13a3de0_Local58_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_13a3de0_Local58_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_13a3de0_Local58_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13a3de0_Local58_0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_13a3de0_Local58_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13a3de0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13a3de0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a3de0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a3de0_Arg1, field_18, 0x18);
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
struct Unk_13a3de0_Self;
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4e40;
struct Unk_13a5650_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4e40* vf2(u64, u64);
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
struct Unk_23f4e40 {
    Unk_23f4e40();
    u64 _0[0x1];
    Unk_13a5650_Arg1* field_8;
    Unk_23f4e40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x60];
    u8 field_88[0x438];
    u64 field_4c0;
    u64 field_4c8;
    u32 field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_4d0, 0x4d0);
struct Unk_2433de0_0 {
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
    u8 _8[0x40];
};
struct Unk_2433de0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2433de0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2433de0 : Unk_2433de0_0, Unk_2433de0_48, Unk_2433de0_50 {
    void vf0();
    Unk_2433de0() {}
};
struct Unk_13a5890_Self_4c8;
struct Unk_13a5890_Self {
    u64 _0[0x98];
    u32* field_4c0;
    Unk_13a5890_Self_4c8* field_4c8;
    u32 field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_13a5890_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_13a5890_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_13a5890_Self, field_4d0, 0x4d0);
struct Unk_13a5890_Self_4c8_508 {
    u64 _0[0x64];
    u32 field_320;
};
PKMN_OFFSET_ASSERT(Unk_13a5890_Self_4c8_508, field_320, 0x320);
struct Unk_13a5890_Self_4c8 {
    u64 _0[0xa1];
    Unk_13a5890_Self_4c8_508* field_508;
};
PKMN_OFFSET_ASSERT(Unk_13a5890_Self_4c8, field_508, 0x508);
struct Unk_23fea68;
struct Unk_13a6600_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23fea68* vf2(u64, u64);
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
struct Unk_23fea68 {
    Unk_23fea68(void*, void*);
    u64 _0[0x1];
    Unk_13a6600_Arg1* field_8;
    Unk_23fea68* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23fea68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23fea68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23fea68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23fea68, field_20, 0x20);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
u8 Unk_e921d0(Unk_239a418*);
void Unk_d6c410(void*, void*, u64);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba560_Data_0* Unk_24ba560;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_13a4f20 {
    Unk_13a4f20();
    u64 _0[0x87];
};
extern u32 Unk_2771620;
bool Unk_c1b2c0(Unk_c1b030*);
void Unk_c1bcb0_call(Unk_c1bcb0*);
bool Unk_c1bce0(u64);
bool Unk_c1bd10(Unk_c1b030*);
inline void Unk_13a5650_Make(Unk_23f4e40* r1) {
    new (r1) Unk_23f4e40();
    new (r1) Unk_2433de0;
    ::new (static_cast<void*>(r1->field_88)) Unk_13a4f20();
    r1->field_4d0 = 0;
    r1->field_4c8 = 0;
    r1->field_4c0 = 0;
}

// 0x71013a3de0
bool Unk_13a3de0(void* a0, void* a1) {
    Unk_13a3de0_Self* self = static_cast<Unk_13a3de0_Self*>(a0);
    Unk_13a3de0_Arg1* p1_ = static_cast<Unk_13a3de0_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    u32 v2 = p1_->field_18;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x84) + 0x2c0;
    Unk_13a3de0_Local58_0* r0 = Unk_New().Unk_13a6a10(Unk_24ba560->field_68);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_13a3de0_Local58_0_48*>(&r0->field_48)->vf2();
    }
    r0->field_54 = 0;
    r0->field_58 = v0;
    r0->field_60 = v1;
    r0->field_64 = v2;
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    r0->field_68 = Unk_e921d0(reinterpret_cast<Unk_239a418*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    {
        Unk_239a418_Ref<Unk_13a3de0_Local58_0> l0((r0));
        Unk_d6c410(p0, &l0, v3);
    }
    amx_RaiseError(reinterpret_cast<Unk_66efd0*>(self), 0xc);
    reinterpret_cast<Unk_13a3de0_Local58_0_48*>(&r0->field_48)->vf3();
    return true;
}

// 0x71013a5650
template <>
Unk_2433de0* Unk_New::Create<Unk_2433de0>(Unk_239a418_Allocator* a0) {
    Unk_13a5650_Arg1* p1_ = reinterpret_cast<Unk_13a5650_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4e40* r1 = p1_->vf2(0x4d8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_13a5650_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x4d8;
    r1->field_20 = 8;
    --r0->field_80;
    return reinterpret_cast<Unk_2433de0*>(r1);
}

// 0x71013a5890
bool Unk_13a5890(void* a0) {
    Unk_13a5890_Self* self = static_cast<Unk_13a5890_Self*>(a0);
    u32 v0 = self->field_4d0;
    switch (v0) {
        case 0:
            if (!Unk_c1b2c0(reinterpret_cast<Unk_c1b030*>(self->field_4c8))) {
                break;
            }
            ++self->field_4d0;
            break;
        case 1:
            Unk_c1bcb0_call(reinterpret_cast<Unk_c1bcb0*>(self->field_4c8));
            ++self->field_4d0;
            break;
        case 2: {
            if (!Unk_c1bce0(reinterpret_cast<u64>(self->field_4c8))) {
                break;
            }
            u32* p0 = self->field_4c0;
            if (p0 != nullptr) {
                *p0 = self->field_4c8->field_508->field_320;
            }
            ++self->field_4d0;
            break;
        }
        case 3:
            if (Unk_c1bd10(reinterpret_cast<Unk_c1b030*>(self->field_4c8))) {
                return true;
            }
            break;
    }
    return false;
}

// 0x71013a6600
Unk_239a418_Ref<Unk_239a418_Handle> Unk_13a6600(void* a0, void* a1, void* a2, void* a3) {
    Unk_13a6600_Arg1* p1_ = static_cast<Unk_13a6600_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23fea68* r1 = p1_->vf2(0xa8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23fea68(*p2_, a3);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa8;
    r1->field_20 = 8;
    --r0->field_80;
    return Unk_672c10_Add(static_cast<Unk_1253b10_Manager*>(a0),
                          Unk_239a418_Ref<Unk_672c10_Step>(reinterpret_cast<Unk_672c10_Step*>(r1)));
}

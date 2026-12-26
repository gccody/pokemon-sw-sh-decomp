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
struct Unk_e807f0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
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
void Unk_e9da70(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_e9da70_Add(Unk_8e1ef0_Manager* self,
                                                          Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_c38350_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c38350(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_e9da70(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432458 {
    void* Unk_1366a40(s32, u32*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432458, field_48, 0x48);
struct Unk_7ae820_Self_88;
struct Unk_7ae820_Self {
    u64 _0[0x11];
    Unk_7ae820_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7ae820_Self, field_88, 0x88);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_2432458* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_23a9318_Data {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
    u8 _14[0xc];
    u32 field_20;
    u8 _24[0xc];
    u32 field_30;
    u8 _34[0xc];
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_50, 0x50);
struct Unk_7ae820_S0 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_7ae820_S0, field_8, 0x8);
struct Unk_7ae820_Self_88 {
    u64 _0[0xc8];
    s32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_7ae820_Self_88, field_640, 0x640);
struct Unk_7b0d90_Local70 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_7b0d90_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7b0d90_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7b0d90_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b0d90_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7b0d90_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7b0d90_Local70, field_28, 0x28);
struct Unk_7b0d90_Self_68_60_48_10 {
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
    virtual void* vf10(u32);
};
struct Unk_7b0d90_Self_68;
struct Unk_7b0d90_Self {
    u64 _0[0xd];
    Unk_7b0d90_Self_68* field_68;
    u8 _70[0x10];
    bool field_80;
    u8 _81[0x7];
    void* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7b0d90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b0d90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b0d90_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b0d90_Self, field_90, 0x90);
struct Unk_7b0d90_Self_68_60_48;
struct Unk_7b0d90_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b0d90_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b0d90_Self_68_60, field_48, 0x48);
struct Unk_7b0d90_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7b0d90_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0xa];
    u8 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7b0d90_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b0d90_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7b0d90_Self_68_60_48, field_2a, 0x2a);
struct Unk_7b0d90_Self_68 {
    u64 _0[0xc];
    Unk_7b0d90_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b0d90_Self_68, field_60, 0x60);
struct Unk_7b0d90_S0 {
    u32 _0[0x1];
};
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23ec9e8;
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_7bede0_Arg1 {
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
    Unk_7bede0_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
    u64 field_710;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_710, 0x710);
struct Unk_23aa338 {
    Unk_23aa338();
};
struct Unk_243b348_0 {
    virtual ~Unk_243b348_0();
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
struct Unk_243b348_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243b348_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243b348 : Unk_243b348_0, Unk_243b348_48, Unk_243b348_50 {
    ~Unk_243b348();
    Unk_243b348() {}
};
u32 Unk_7a21c0(void*);
u32 Unk_1366fa0(Unk_2432458*, u32, u32);
u32* Unk_7a1f90(void*);
void Unk_1367510(Unk_2432458*, u16, u16);
void Unk_1367100(Unk_2432458*, u16, u16, bool);
void Unk_1367bc0(Unk_2432458*, u32, u32, u32);
extern Unk_23a9318_Data Unk_23a9318;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_12ffe00(void*, void*, bool, u32);
bool Unk_767e40(void*, void*, u16, void*, void*);
void Unk_7a7ac0(void*, u64, bool);
void Unk_7a2140(void*, bool);
extern void* Unk_24ba5a8;
extern Unk_24ba560_Data_0* Unk_24ba560;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71007ae820
void Unk_7ae820(void* a0) {
    Unk_7ae820_Self* self = static_cast<Unk_7ae820_Self*>(a0);
    Unk_23a9318_Data* p0;
    u64 v0;
    if (Unk_7a21c0(self->field_88) == Unk_23a9318.field_0) {
        p0 = &Unk_23a9318;
        v0 = 0;
    } else {
        if (Unk_7a21c0(self->field_88) == Unk_23a9318.field_10) {
            p0 = reinterpret_cast<Unk_23a9318_Data*>(reinterpret_cast<u8*>(&Unk_23a9318) + 0x10);
            v0 = 1;
        } else {
            if (Unk_7a21c0(self->field_88) == Unk_23a9318.field_20) {
                p0 =
                    reinterpret_cast<Unk_23a9318_Data*>(reinterpret_cast<u8*>(&Unk_23a9318) + 0x20);
                v0 = 2;
            } else {
                if (Unk_7a21c0(self->field_88) == Unk_23a9318.field_30) {
                    p0 = reinterpret_cast<Unk_23a9318_Data*>(reinterpret_cast<u8*>(&Unk_23a9318) +
                                                             0x30);
                    v0 = 3;
                } else {
                    if (Unk_7a21c0(self->field_88) == Unk_23a9318.field_40) {
                        p0 = reinterpret_cast<Unk_23a9318_Data*>(
                            reinterpret_cast<u8*>(&Unk_23a9318) + 0x40);
                        v0 = 4;
                    } else {
                        if (Unk_7a21c0(self->field_88) != Unk_23a9318.field_50) {
                            return;
                        }
                        p0 = reinterpret_cast<Unk_23a9318_Data*>(
                            reinterpret_cast<u8*>(&Unk_23a9318) + 0x50);
                        v0 = 5;
                    }
                }
            }
        }
    }
    Unk_2432458* p1 = Unk_24ba4e0->field_1d8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p1->field_48)->vf2();
    }
    Unk_7ae820_Self_88* p2 = self->field_88;
    u32 v1 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) + 0x64c)[p2->field_640];
    u32 r0 = Unk_1366fa0(reinterpret_cast<Unk_2432458*>(p1), v1, Unk_7a21c0(p2));
    u32 v2 = *Unk_7a1f90(self->field_88);
    Unk_1367510(reinterpret_cast<Unk_2432458*>(p1), static_cast<u16>(p0->field_0), 1);
    Unk_7ae820_S0* p3 = &reinterpret_cast<Unk_7ae820_S0*>(&Unk_23a9318)[v0];
    Unk_1367100(reinterpret_cast<Unk_2432458*>(p1), static_cast<u16>(p3->field_8), 1, false);
    u32 r1 = Unk_1366fa0(reinterpret_cast<Unk_2432458*>(p1), v1, p3->field_8);
    u32 l0;
    void* r2 = p1->Unk_1366a40(v1, &l0);
    u64 v3 = static_cast<u64>(r1) << 2;
    *reinterpret_cast<u32*>(static_cast<u8*>(r2) + v3) =
        v2 & 0x80000000 | *reinterpret_cast<u32*>(static_cast<u8*>(r2) + v3) & 0x7fffffff;
    Unk_1367bc0(reinterpret_cast<Unk_2432458*>(p1), v1, r1, r0);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p1->field_48)->vf3();
}

// 0x71007b0d90
void Unk_7b0d90(void* a0) {
    Unk_7b0d90_Self* self = static_cast<Unk_7b0d90_Self*>(a0);
    Unk_7b0d90_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_7b0d90_Self_68* p3 = self->field_68;
    Unk_7b0d90_Self_68_60_48* p4 = p0->field_48;
    Unk_7b0d90_Self_68_60* p5 = p3->field_60;
    Unk_239a418_Type* r2 = p5->vf0();
    Unk_239a418_Type* r3 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p6 = r2;
    for (;;) {
        if (p6 == r3) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_7b0d90_Self_68_60_48* p8 = p5->field_48;
    void* p9 = self->field_90;
    u8 v0 = p8->field_2a;
    Unk_e807f0_call(static_cast<Unk_e807f0*>(p9), false);
    u32 l1;
    Unk_7b0d90_S0 l2;
    Unk_7b0d90_Local70 l0;
    l0.field_28 = 0;
    l0.field_18 = 0;
    l0.field_20 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_0 = 0;
    Unk_12ffe00(&l0, Unk_24ba5a8, false, 0);
    void* r4 = p4->field_10->vf10(p4->field_1c);
    if (Unk_767e40(r4, &l0, static_cast<u16>(Unk_7a21c0(self->field_88)), &l1, &l2)) {
        self->field_80 = true;
    } else {
        Unk_7b0d90_Self_68* p10 = self->field_68;
        self->field_80 = false;
        void* p12;
        if (p10 != nullptr) {
            Unk_7b0d90_Self_68_60* p11 = p10->field_60;
            if (p11 != nullptr) {
                Unk_239a418_Type* r5 = p11->vf0();
                Unk_239a418_Type* r6 = Unk_23a8358::Unk_GetType();
                if (!Unk_IsKind(r5, r6)) {
                    p12 = nullptr;
                } else {
                    p12 = reinterpret_cast<u8*>(p11) - 0x50;
                }
            } else {
                p12 = nullptr;
            }
        } else {
            p12 = nullptr;
        }
        Unk_7a7ac0(p12, 0xcf39f8ca2348b32d, v0 != 0);
    }
    Unk_7a2140(self->field_88, false);
}

// 0x71007bd220
Unk_239a418_Ref<Unk_239a418_Handle> Unk_7bd220(void* a0) {
    Unk_23ec9e8* r0 =
        Unk_New().Create<Unk_23ec9e8>(static_cast<Unk_239a418_Allocator*>(Unk_24ba560->field_68));
    return Unk_e9da70_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                          Unk_239a418_Ref<Unk_23f4e40>(reinterpret_cast<Unk_23f4e40*>(r0)));
}

// 0x71007bede0
template <>
Unk_243b348* Unk_New::Create<Unk_243b348, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_7bede0_Arg1* p1_ = reinterpret_cast<Unk_7bede0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x720, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_243b348;
    new (reinterpret_cast<Unk_23aa338*>(r1->field_550)) Unk_23aa338();
    r1->field_710 = 0;
    r1->field_708 = 0;
    r1->field_700 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x720;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_243b348*>(r1);
}

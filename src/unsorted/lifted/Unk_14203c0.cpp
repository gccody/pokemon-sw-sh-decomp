// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_17e9010_Result;
struct Unk_239a418;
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
struct Unk_Tag {};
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
struct Unk_14203c0_Local70_0;
struct Unk_14203c0_Local70 {
    Unk_14203c0_Local70_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_14203c0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14203c0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14203c0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14203c0_Local70, field_12, 0x12);
struct Unk_14203c0_Self_88_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14203c0_Self_88;
struct Unk_14203c0_Self_98;
struct Unk_14203c0_Self_c0;
struct Unk_14203c0_Self_148;
struct Unk_14203c0_Self {
    u64 _0[0x11];
    Unk_14203c0_Self_88* field_88;
    u8 _90[0x8];
    Unk_14203c0_Self_98* field_98;
    u8 _a0[0x20];
    Unk_14203c0_Self_c0* field_c0;
    void* field_c8;
    void* field_d0;
    u8 _d8[0x28];
    u8 field_100;
    u8 _101[0x7];
    void* field_108;
    void* field_110;
    u8 _118[0x30];
    Unk_14203c0_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_14203c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14203c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14203c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14203c0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14203c0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14203c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14203c0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14203c0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14203c0_Self, field_148, 0x148);
struct Unk_14203c0_Self_148_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14203c0_Self_148_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14203c0_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14203c0_Self_c0 {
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
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(void*, void*);
};
struct Unk_14203c0_Self_88_610;
struct Unk_14203c0_Self_88 {
    u64 _0[0xc2];
    Unk_14203c0_Self_88_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_14203c0_Self_88, field_610, 0x610);
struct Unk_14203c0_Self_148_2e0;
struct Unk_14203c0_Self_148_2e8;
struct Unk_14203c0_Self_148 {
    u64 _0[0x5c];
    Unk_14203c0_Self_148_2e0* field_2e0;
    Unk_14203c0_Self_148_2e8* field_2e8;
    Unk_14203c0_Local70_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_14203c0_Self_148, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14203c0_Self_148, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_14203c0_Self_148, field_2f0, 0x2f0);
struct Unk_14203c0_Self_98 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14203c0_Self_98, field_60, 0x60);
struct Unk_14203c0_Self_88_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14203c0_Self_88_610, field_48, 0x48);
struct Unk_14203c0_Self_148_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14203c0_Self_148_2e8, field_48, 0x48);
struct Unk_14203c0_Self_148_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14203c0_Self_148_2e0, field_48, 0x48);
struct Unk_14203c0_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14203c0_Local70_0, field_48, 0x48);
struct Unk_243a308;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_243a308* vf2(u64, u64);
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
struct Unk_243a308 {
    Unk_243a308(Unk_Tag, void*);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_243a308* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_243a308, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_243a308, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_243a308, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_243a308, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
bool Unk_786cf0(u16);
void Unk_1315270(void*, u32, u32, u32);
void Unk_1314fd0(void*, u32, u32);
u16 Unk_786c10_call(u16);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_ec0370(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;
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

// 0x71014203c0
void Unk_14203c0(void* a0, u64 a1, u32 a2, u32 a3, u32 a4) {
    Unk_14203c0_Self* self = static_cast<Unk_14203c0_Self*>(a0);
    u64 l0;
    Unk_14203c0_Local70 l1;
    u64 l2;
    Unk_14203c0_Self_88_610* p0;
    void* p1;
    void* p2;
    void* p3;
    Unk_14203c0_Self_148_2e8* p4;
    bool r0;
    Unk_14203c0_Self_148_2e0* p5;
    Unk_14203c0_Self_148_2e0* p6;
    Unk_14203c0_Self_148_2e0* p7;
    Unk_14203c0_Self_148_2e0* p8;
    u32 v0;
    Unk_14203c0_Self_148_2e0* p9;
    Unk_14203c0_Local70_0* p10;
    Unk_14203c0_Self_148_2e8* p11;
    Unk_14203c0_Self_148_2e8_48* p12;
    Unk_14203c0_Local70_0* p13;
    Unk_14203c0_Self_148_2e0* p14;
    u32 v1;
    Unk_14203c0_Self_148_2e0_48* p15;
    Unk_14203c0_Self_148_2e0* p16;
    Unk_14203c0_Self_148_2e0_48* p17;
    Unk_14203c0_Self_148_2e0* p18;
    Unk_14203c0_Self_148_2e0* p19;
    Unk_14203c0_Self_148_2e0* p20;
    l0 = a1;
    l1.field_12 = false;
    l1.field_0 = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l1) + 0x8) = nullptr;
    l1.field_10 = 0x100;
    l1.field_8 = 0;
    p0 = self->field_88->field_610;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14203c0_Self_88_610_48*>(&p0->field_48)->vf2();
    }
    p1 = &self->field_c8;
    self->field_c8 = nullptr;
    memset(&self->field_d0, 0, 0x30);
    self->field_100 = 1;
    l2 = 0x6526dd9522d517f7;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l2, static_cast<Unk_239a418*>(self->field_108));
    p2 = self->field_108;
    p3 = self->field_110;
    self->field_c8 = p2;
    l2 = 0x6526dc9522d51644;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l2, static_cast<Unk_239a418*>(p3));
    self->field_d0 = self->field_110;
    p4 = self->field_148->field_2e8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14203c0_Self_148_2e8_48*>(&p4->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p4));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14203c0_Self_148_2e8_48*>(&p4->field_48)->vf3();
    }
    if (self->field_98->field_60 != 3) {
        r0 = Unk_786cf0(static_cast<u16>(a2));
        p5 = self->field_148->field_2e0;
        if (r0) {
            if (p5 != nullptr) {
                reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p5->field_48)->vf2();
            }
            Unk_1315270(p5, 0, static_cast<u16>(a2), a3);
            if (p5 != nullptr) {
                reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p5->field_48)->vf3();
            }
            p6 = self->field_148->field_2e0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p6->field_48)->vf2();
            }
            Unk_1314fd0(p6, 1, Unk_786c10_call(a2));
            if (p6 != nullptr) {
                reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p6->field_48)->vf3();
            }
            p7 = self->field_148->field_2e0;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p7->field_48)->vf2();
            }
            Unk_1315b90(p7, 2, a3, 3, 0, 1);
            if (p7 != nullptr) {
                reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p7->field_48)->vf3();
            }
            p8 = self->field_148->field_2e0;
            if (p8 == nullptr) {
                v0 = 3;
            label0:;
                Unk_1315b90(nullptr, v0, a4, 7, 0, 1);
            label1:;
                p9 = self->field_148->field_2e0;
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p9->field_48)->vf2();
                }
                p10 = self->field_148->field_2f0;
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_14203c0_Local70_0_48*>(&p10->field_48)->vf2();
                }
                p11 = self->field_148->field_2e8;
                p12 = reinterpret_cast<Unk_14203c0_Self_148_2e8_48*>(&p11->field_48);
                if (p11 != nullptr) {
                    p12->vf2();
                }
                Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p9), p10,
                                 *reinterpret_cast<Unk_239a418*>(p11));
                p12->vf3();
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_14203c0_Local70_0_48*>(&p10->field_48)->vf3();
                }
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p9->field_48)->vf3();
                }
                Unk_ec0370(self->field_c0, 5);
                p13 = self->field_148->field_2f0;
                if (p13 != nullptr) {
                    reinterpret_cast<Unk_14203c0_Local70_0_48*>(&p13->field_48)->vf2();
                }
                l1.field_0 = p13;
                if (p13 != nullptr) {
                    reinterpret_cast<Unk_14203c0_Local70_0_48*>(&p13->field_48)->vf3();
                }
                self->field_c0->vf17(&l1, p1);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_c0), true);
                if (p0 == nullptr) {
                    return;
                }
                reinterpret_cast<Unk_14203c0_Self_88_610_48*>(&p0->field_48)->vf3();
                return;
            }
            reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p8->field_48)->vf2();
            p14 = p8;
            v1 = 3;
            p15 = reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p8->field_48);
        } else {
            if (p5 != nullptr) {
                reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p5->field_48)->vf2();
            }
            Unk_1315270(p5, 0, static_cast<u16>(a2), a3);
            if (p5 != nullptr) {
                reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p5->field_48)->vf3();
            }
            p16 = self->field_148->field_2e0;
            if (p16 != nullptr) {
                reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p16->field_48)->vf2();
                Unk_1315b90(p16, 1, a3, 3, 0, 1);
                p17 = reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p16->field_48);
                goto label2;
            }
            Unk_1315b90(nullptr, 1, a3, 3, 0, 1);
        label3:;
            p18 = self->field_148->field_2e0;
            if (p18 == nullptr) {
                v0 = 2;
                goto label0;
            }
            reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p18->field_48)->vf2();
            p14 = p18;
            v1 = 2;
            p15 = reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p18->field_48);
        }
        Unk_1315b90(p14, v1, a4, 7, 0, 1);
        p15->vf3();
        goto label1;
    }
    p19 = self->field_148->field_2e0;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p19->field_48)->vf2();
    }
    Unk_1315270(p19, 0, static_cast<u16>(a2), a3);
    if (p19 != nullptr) {
        reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p19->field_48)->vf3();
    }
    p20 = self->field_148->field_2e0;
    if (p20 == nullptr) {
        Unk_1314fd0(nullptr, 1, Unk_786c10_call(a2));
        goto label3;
    }
    reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p20->field_48)->vf2();
    Unk_1314fd0(p20, 1, Unk_786c10_call(a2));
    p17 = reinterpret_cast<Unk_14203c0_Self_148_2e0_48*>(&p20->field_48);
label2:;
    p17->vf3();
    goto label3;
}

// 0x710142b490
Unk_239a418_Ref<Unk_239a418_Handle> Unk_142b490(void* a0, void*, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    Unk_24ba560_Data_0_68* p0 = Unk_24ba560->field_68;
    Unk_243a308* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0xc0, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_243a308(Unk_Tag(), *p2_);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0xc0;
        r0->field_20 = 8;
    }
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                          Unk_239a418_Ref<Unk_23f4e40>(reinterpret_cast<Unk_23f4e40*>(r0)));
}

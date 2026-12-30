// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_762930;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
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
struct Unk_672c10_Step;
struct Unk_New {
    Unk_672c10_Step* Unk_f5c8b0(void*, void*, void*, void*);
};
struct Unk_672c10_Step {
    Unk_672c10_Step() {}
    Unk_672c10_Step(const Unk_672c10_Step&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_f5bfd0_Local38 {
    Unk_f5bfd0_Local38() {}
    Unk_f5bfd0_Local38(const Unk_f5bfd0_Local38&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f5bfd0_Local38, field_0, 0x0);
struct Unk_23a7aa8;
struct Unk_f5bfd0_Self_b8;
struct Unk_f5bfd0_Self {
    u64 _0[0x13];
    u32 field_98;
    u8 _9c[0x4];
    Unk_23a7aa8* field_a0;
    u8 _a8[0x9];
    u8 field_b1;
    u8 _b2[0x6];
    Unk_f5bfd0_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f5bfd0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f5bfd0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f5bfd0_Self, field_b1, 0xb1);
PKMN_OFFSET_ASSERT(Unk_f5bfd0_Self, field_b8, 0xb8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_f5bfd0_Self_a0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_f5bfd0_Self_a0_8* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_f5bfd0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f5bfd0_Self_b8 {
    u64 _0[0x11];
    u8 field_88;
    u8 _89[0x13];
    u8 field_9c;
    u8 _9d[0x5b];
    u8 field_f8[0x325];
    u8 field_41d;
};
PKMN_OFFSET_ASSERT(Unk_f5bfd0_Self_b8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f5bfd0_Self_b8, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_f5bfd0_Self_b8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_f5bfd0_Self_b8, field_41d, 0x41d);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_f5bfd0_Self_a0_8* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
Unk_f5bfd0_Local38 Unk_10198b0(void*, void*, u64);
u32 Unk_13000b0(u64, Unk_239a418_Ref<Unk_239a418>, u32, u32);
u32 Unk_763380(void*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76f6c0(void*, Unk_23a7aa8&);
bool Unk_12fa500(u32);
u32 Unk_762930_call(const Unk_762930*);
bool Unk_767950(void*, u32);
bool Unk_135a1a0(Unk_239a418*, u64);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f5bec0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_f5bec0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_672c10_Step* r0 = Unk_New().Unk_f5c8b0(a1, a2, a3, a4);
    return Unk_672c10_Add(static_cast<Unk_1253b10_Manager*>(a0),
                          Unk_239a418_Ref<Unk_672c10_Step>(r0));
}

// 0x7100f5bfd0
bool Unk_f5bfd0(void* a0) {
    Unk_f5bfd0_Self* self = static_cast<Unk_f5bfd0_Self*>(a0);
    Unk_f5bfd0_Self_b8* p0 = self->field_b8;
    bool v2;
    if (p0->field_88 != 0 && p0->field_9c == 1) {
        Unk_f5bfd0_Self_a0_8* p1 = Unk_24ba560->field_68;
        Unk_f5bfd0_Local38 l0 = Unk_10198b0(p1, p0->field_f8, 0x2d0);
        void* p2 = l0.field_0;
        if (p2 != nullptr) {
            u32 r0;
            {
                r0 = Unk_13000b0(reinterpret_cast<u64>(p1),
                                 Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(p2)),
                                 2, Unk_763380(l0.field_0, 7));
            }
            bool v1;
            if (r0 == 0 || self->field_b8->field_41d == 0) {
                self->field_98 = 1;
                Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                u64 v0 = r1->field_80;
                if (v0 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1);
                ++r1->field_80;
                Unk_23a7aa8* r2 = p1->vf2(0xb8, 8);
                if (r2 == nullptr) {
                    p1->vf23();
                }
                new (r2) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p1));
                r2->field_8 = p1;
                r2->field_10 = r2;
                r2->field_18 = 0xb8;
                r2->field_20 = 8;
                --r1->field_80;
                if (r2 != nullptr) {
                    reinterpret_cast<Unk_f5bfd0_Self_a0_48*>(&r2->field_48)->vf2();
                }
                Unk_23a7aa8* p3 = self->field_a0;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_f5bfd0_Self_a0_48*>(&p3->field_48)->vf3();
                    self->field_a0 = nullptr;
                }
                self->field_a0 = r2;
                Unk_76f6c0(r2, *reinterpret_cast<Unk_23a7aa8*>(l0.field_0));
                self->field_b1 = 1;
                if (Unk_12fa500(
                        Unk_762930_call(reinterpret_cast<const Unk_762930*>(self->field_a0)))) {
                    v1 = !Unk_767950(self->field_a0, 2);
                } else {
                    v1 = false;
                }
            } else {
                v1 = false;
            }
            Unk_Release(l0.field_0);
            v2 = v1;
        } else {
            v2 = false;
        }
    } else {
        v2 = false;
    }
    Unk_24ba5a8_Data_0* p4 = Unk_24ba5a8;
    bool v3;
    if (p4 == nullptr) {
        v3 = v2;
    } else {
        Unk_24ba5a8_Data_0_90* p5 = p4->field_90;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p5->field_48)->vf2();
            Unk_24ba4e0_Data_0_1b8* p6 = Unk_24ba4e0->field_1b8;
            bool v5;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p6->field_48)->vf2();
                bool r3 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p6), 0x711644f9ed6e814d);
                s32 v4 = v2 & r3;
                reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p6->field_48)->vf3();
                v5 = v4 != 0;
            } else {
                v5 = v2;
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p5->field_48)->vf3();
            v3 = v5;
        } else {
            v3 = v2;
        }
    }
    return v3;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_23f4760;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_fcd770_Self_8;
struct Unk_fcd770_Self_528;
struct Unk_fcd770_Self_5e0;
struct Unk_fcd770_Self_5f0;
struct Unk_2403780;
struct Unk_fcd770_Self_710;
struct Unk_23a0e68;
struct Unk_fcd770_Self {
    u64 _0[0x1];
    Unk_fcd770_Self_8* field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x270];
    Unk_fcd770_Self_528* field_528;
    u8 _530[0xb0];
    Unk_fcd770_Self_5e0* field_5e0;
    u8 _5e8[0x8];
    Unk_fcd770_Self_5f0* field_5f0;
    u8 _5f8[0x110];
    Unk_2403780* field_708;
    Unk_fcd770_Self_710* field_710;
    Unk_23a0e68* field_718;
    Unk_23a0e68* field_720;
    Unk_23a0e68* field_728;
    u64 field_730;
    u64 field_738;
    u64 field_740;
    u8 _748[0x8];
    Unk_fcd770_Self_528* field_750;
    u64 field_758;
    u64 field_760;
    u64 field_768;
    u64 field_770;
    u64 field_778;
    u64 field_780;
    u64 field_788;
    u64 field_790;
    u64 field_798;
    u64 field_7a0;
};
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self, field_7a0, 0x7a0);
struct Unk_fcd770_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2403780* vf2(u64, u64);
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
struct Unk_2403780 {
    Unk_2403780(u64);
    u64 _0[0x1];
    Unk_fcd770_Self_8* field_8;
    Unk_2403780* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x150];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_2403780, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2403780, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2403780, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2403780, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2403780, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2403780, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2403780, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2403780, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2403780, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2403780, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2403780, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2403780, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2403780, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_2403780, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2403780, field_1e8, 0x1e8);
struct Unk_fcd770_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fcd770_Self_5f0 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_5f0, field_58, 0x58);
struct Unk_fcd770_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_fcd770_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_fcd770_Self_718_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fcd770_Self_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e83fe0_Result {
    u8 _0[0x142];
    bool field_142;
};
PKMN_OFFSET_ASSERT(Unk_e83fe0_Result, field_142, 0x142);
struct Unk_fcd770_Self_5e0 {
    u64 _0[0x5c];
    Unk_fcd770_Self_710* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_5e0, field_2e0, 0x2e0);
struct Unk_fcd770_Self_710 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_710, field_48, 0x48);
struct Unk_fcd770_Self_528_180;
struct Unk_fcd770_Self_528 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x130];
    Unk_fcd770_Self_528_180* field_180;
};
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_528, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_528, field_180, 0x180);
struct Unk_fcd770_Self_528_180 {
    u64 _0[0x7a];
    u8 field_3d0[0x3d0];
    u8 field_7a0[0x3d0];
    u8 field_b70[0x3d0];
    u8 field_f40[0x3d0];
    u8 field_1310[0x3d0];
    u8 field_16e0[0x3d0];
    u8 field_1ab0[0x3d0];
    u8 field_1e80[0x3d0];
    u8 field_2250[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_528_180, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_528_180, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_528_180, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_528_180, field_f40, 0xf40);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_528_180, field_1310, 0x1310);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_528_180, field_16e0, 0x16e0);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_528_180, field_1ab0, 0x1ab0);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_528_180, field_1e80, 0x1e80);
PKMN_OFFSET_ASSERT(Unk_fcd770_Self_528_180, field_2250, 0x2250);
extern u32 Unk_2771620;
void Unk_fccf30(void*);
u64 Unk_fccfe0(void*, void*);
void Unk_fcd580(void*, u32);
void Unk_fcdf00(void*);
u64 Unk_8f3180(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_14e1a00(void*, bool);
void* Unk_e840a0(Unk_23f4760*, const char*);
Unk_e83fe0_Result* Unk_e83fe0(void*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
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

// 0x7100fcd770
void Unk_fcd770(void* a0) {
    Unk_fcd770_Self* self = static_cast<Unk_fcd770_Self*>(a0);
    u64 l0;
    Unk_fcd770_Self_8* p0;
    Unk_2403780* r0;
    Unk_2403780* p1;
    Unk_fcd770_Self_710* p2;
    Unk_fcd770_Self_710* p3;
    Unk_fcd770_Self_8* p4;
    Unk_23a0e68* r1;
    Unk_23a0e68* p5;
    Unk_fcd770_Self_8* p6;
    Unk_23a0e68* r2;
    Unk_23a0e68* p7;
    Unk_fcd770_Self_8* p8;
    Unk_23a0e68* r3;
    Unk_23a0e68* p9;
    Unk_fcd770_Self_528* p10;
    Unk_fcd770_Self_528* p11;
    u64 v0;
    void* p12;
    u64 r4;
    Unk_fcd770_Self_8* p13;
    u64 v1;
    void* p14;
    u64 r5;
    u64 v2;
    void* p15;
    u64 r6;
    u64 v3;
    void* p16;
    u64 r7;
    u64 v4;
    void* p17;
    u64 r8;
    u64 v5;
    void* p18;
    u64 r9;
    u64 v6;
    void* p19;
    u64 r10;
    u64 v7;
    void* p20;
    u64 r11;
    u64 v8;
    void* p21;
    u64 r12;
    u64 v9;
    void* p22;
    u64 r13;
    u64 v10;
    Unk_fccf30(self);
    self->field_730 = Unk_fccfe0(self, const_cast<char*>("pane_N_single_00"));
    self->field_738 = Unk_fccfe0(self, const_cast<char*>("pane_N_multi_teamselect_00"));
    self->field_740 = Unk_fccfe0(self, const_cast<char*>("pane_N_multi_00"));
    p0 = self->field_8;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x2e8, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_2403780(reinterpret_cast<u64>(self));
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x2e8;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_fcd770_Self_708_48*>(&r0->field_48)->vf2();
    label0:;
        p1 = self->field_708;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_fcd770_Self_708_48*>(&p1->field_48)->vf3();
            self->field_708 = nullptr;
        }
        self->field_708 = r0;
        if (r0 != nullptr) {
            self->field_5f0->field_58_0 = false;
            Unk_fcd580(self, 0);
            Unk_fcdf00(self);
            p2 = self->field_5e0->field_2e0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_fcd770_Self_710_48*>(&p2->field_48)->vf2();
            }
            p3 = self->field_710;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_fcd770_Self_710_48*>(&p3->field_48)->vf3();
                self->field_710 = nullptr;
            }
            self->field_710 = p2;
            if (p2 != nullptr) {
                p4 = self->field_8;
                {
                    Unk_2771620_Scope s1(p4);
                    r1 = reinterpret_cast<Unk_23a0e68*>(p4->vf2(0x80, 8));
                    if (r1 == nullptr) {
                        p4->vf23();
                    }
                    new (r1) Unk_23a0e68(0x80);
                    r1->field_8 = p4;
                    r1->field_10 = r1;
                    r1->field_18 = 0x80;
                    r1->field_20 = 8;
                }
                if (r1 != nullptr) {
                    reinterpret_cast<Unk_fcd770_Self_718_48*>(&r1->field_48)->vf2();
                }
                p5 = self->field_718;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_fcd770_Self_718_48*>(&p5->field_48)->vf3();
                    self->field_718 = nullptr;
                }
                self->field_718 = r1;
                if (r1 != nullptr) {
                    p6 = self->field_8;
                    {
                        Unk_2771620_Scope s2(p6);
                        r2 = reinterpret_cast<Unk_23a0e68*>(p6->vf2(0x80, 8));
                        if (r2 == nullptr) {
                            p6->vf23();
                        }
                        new (r2) Unk_23a0e68(0x80);
                        r2->field_8 = p6;
                        r2->field_10 = r2;
                        r2->field_18 = 0x80;
                        r2->field_20 = 8;
                    }
                    if (r2 != nullptr) {
                        reinterpret_cast<Unk_fcd770_Self_718_48*>(&r2->field_48)->vf2();
                    }
                    p7 = self->field_720;
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_fcd770_Self_718_48*>(&p7->field_48)->vf3();
                        self->field_720 = nullptr;
                    }
                    self->field_720 = r2;
                    if (r2 != nullptr) {
                        p8 = self->field_8;
                        {
                            Unk_2771620_Scope s3(p8);
                            r3 = reinterpret_cast<Unk_23a0e68*>(p8->vf2(0x80, 8));
                            if (r3 == nullptr) {
                                p8->vf23();
                            }
                            new (r3) Unk_23a0e68(0x80);
                            r3->field_8 = p8;
                            r3->field_10 = r3;
                            r3->field_18 = 0x80;
                            r3->field_20 = 8;
                        }
                        if (r3 != nullptr) {
                            reinterpret_cast<Unk_fcd770_Self_718_48*>(&r3->field_48)->vf2();
                        }
                        p9 = self->field_728;
                        if (p9 != nullptr) {
                            reinterpret_cast<Unk_fcd770_Self_718_48*>(&p9->field_48)->vf3();
                            self->field_728 = nullptr;
                        }
                        self->field_728 = r3;
                        if (r3 != nullptr) {
                            p10 = self->field_528;
                            if (p10 != nullptr) {
                                reinterpret_cast<Unk_fcd770_Self_528_48*>(&p10->field_48)->vf2();
                            }
                            p11 = self->field_750;
                            if (p11 != nullptr) {
                                reinterpret_cast<Unk_fcd770_Self_528_48*>(&p11->field_48)->vf3();
                                self->field_750 = nullptr;
                            }
                            self->field_750 = p10;
                            if (p10 != nullptr) {
                                v0 = self->field_708->field_1a0;
                                if (v0 != 0xcbf29ce484222645 && v0 != 0) {
                                    p12 = self->field_2b0;
                                    l0 = v0;
                                    r4 = Unk_8f3180(p12, &l0);
                                    if (r4 != 0) {
                                        p13 = Unk_Get(self->field_8);
                                        self->field_758 = r4;
                                        Unk_14ba7b0(self->field_750->field_180,
                                                    reinterpret_cast<u64>(p13), r4, 0);
                                        v1 = self->field_708->field_1a8;
                                        if (v1 != 0xcbf29ce484222645 && v1 != 0) {
                                            p14 = self->field_2b0;
                                            l0 = v1;
                                            r5 = Unk_8f3180(p14, &l0);
                                            if (r5 != 0) {
                                                self->field_760 = r5;
                                                Unk_14ba7b0(self->field_750->field_180->field_3d0,
                                                            reinterpret_cast<u64>(self->field_8),
                                                            r5, 0);
                                                v2 = self->field_708->field_1b0;
                                                if (v2 != 0xcbf29ce484222645 && v2 != 0) {
                                                    p15 = self->field_2b0;
                                                    l0 = v2;
                                                    r6 = Unk_8f3180(p15, &l0);
                                                    if (r6 != 0) {
                                                        self->field_768 = r6;
                                                        Unk_14ba7b0(
                                                            self->field_750->field_180->field_7a0,
                                                            reinterpret_cast<u64>(self->field_8),
                                                            r6, 0);
                                                        v3 = self->field_708->field_1b8;
                                                        if (v3 != 0xcbf29ce484222645 && v3 != 0) {
                                                            p16 = self->field_2b0;
                                                            l0 = v3;
                                                            r7 = Unk_8f3180(p16, &l0);
                                                            if (r7 != 0) {
                                                                self->field_770 = r7;
                                                                Unk_14ba7b0(
                                                                    self->field_750->field_180
                                                                        ->field_b70,
                                                                    reinterpret_cast<u64>(
                                                                        self->field_8),
                                                                    r7, 0);
                                                                v4 = self->field_708->field_1c0;
                                                                if (v4 != 0xcbf29ce484222645 &&
                                                                    v4 != 0) {
                                                                    p17 = self->field_2b0;
                                                                    l0 = v4;
                                                                    r8 = Unk_8f3180(p17, &l0);
                                                                    if (r8 != 0) {
                                                                        self->field_778 = r8;
                                                                        Unk_14ba7b0(
                                                                            self->field_750
                                                                                ->field_180
                                                                                ->field_f40,
                                                                            reinterpret_cast<u64>(
                                                                                self->field_8),
                                                                            r8, 0);
                                                                        v5 = self->field_708
                                                                                 ->field_1c8;
                                                                        if (v5 !=
                                                                                0xcbf29ce484222645 &&
                                                                            v5 != 0) {
                                                                            p18 = self->field_2b0;
                                                                            l0 = v5;
                                                                            r9 = Unk_8f3180(p18,
                                                                                            &l0);
                                                                            if (r9 != 0) {
                                                                                self->field_780 =
                                                                                    r9;
                                                                                Unk_14ba7b0(
                                                                                    self->field_750
                                                                                        ->field_180
                                                                                        ->field_1310,
                                                                                    reinterpret_cast<
                                                                                        u64>(
                                                                                        self->field_8),
                                                                                    r9, 0);
                                                                                v6 =
                                                                                    self->field_708
                                                                                        ->field_1d0;
                                                                                if (v6 !=
                                                                                        0xcbf29ce484222645 &&
                                                                                    v6 != 0) {
                                                                                    p19 =
                                                                                        self->field_2b0;
                                                                                    l0 = v6;
                                                                                    r10 =
                                                                                        Unk_8f3180(
                                                                                            p19,
                                                                                            &l0);
                                                                                    if (r10 != 0) {
                                                                                        self->field_788 =
                                                                                            r10;
                                                                                        Unk_14ba7b0(
                                                                                            self->field_750
                                                                                                ->field_180
                                                                                                ->field_16e0,
                                                                                            reinterpret_cast<
                                                                                                u64>(
                                                                                                self->field_8),
                                                                                            r10, 0);
                                                                                        v7 =
                                                                                            self->field_708
                                                                                                ->field_1d8;
                                                                                        if (v7 !=
                                                                                                0xcbf29ce484222645 &&
                                                                                            v7 !=
                                                                                                0) {
                                                                                            p20 =
                                                                                                self->field_2b0;
                                                                                            l0 = v7;
                                                                                            r11 = Unk_8f3180(
                                                                                                p20,
                                                                                                &l0);
                                                                                            if (r11 !=
                                                                                                0) {
                                                                                                self->field_790 =
                                                                                                    r11;
                                                                                                Unk_14ba7b0(
                                                                                                    self->field_750
                                                                                                        ->field_180
                                                                                                        ->field_1ab0,
                                                                                                    reinterpret_cast<
                                                                                                        u64>(
                                                                                                        self->field_8),
                                                                                                    r11,
                                                                                                    0);
                                                                                                v8 =
                                                                                                    self->field_708
                                                                                                        ->field_1e0;
                                                                                                if (v8 !=
                                                                                                        0xcbf29ce484222645 &&
                                                                                                    v8 !=
                                                                                                        0) {
                                                                                                    p21 =
                                                                                                        self->field_2b0;
                                                                                                    l0 =
                                                                                                        v8;
                                                                                                    r12 = Unk_8f3180(
                                                                                                        p21,
                                                                                                        &l0);
                                                                                                    if (r12 !=
                                                                                                        0) {
                                                                                                        self->field_798 =
                                                                                                            r12;
                                                                                                        Unk_14ba7b0(
                                                                                                            self->field_750
                                                                                                                ->field_180
                                                                                                                ->field_1e80,
                                                                                                            reinterpret_cast<
                                                                                                                u64>(
                                                                                                                self->field_8),
                                                                                                            r12,
                                                                                                            0);
                                                                                                        v9 =
                                                                                                            self->field_708
                                                                                                                ->field_1e8;
                                                                                                        if (v9 !=
                                                                                                                0xcbf29ce484222645 &&
                                                                                                            v9 !=
                                                                                                                0) {
                                                                                                            p22 =
                                                                                                                self->field_2b0;
                                                                                                            l0 =
                                                                                                                v9;
                                                                                                            r13 = Unk_8f3180(
                                                                                                                p22,
                                                                                                                &l0);
                                                                                                            v10 =
                                                                                                                r13;
                                                                                                        } else {
                                                                                                            v10 =
                                                                                                                0;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v10 =
                                                                                                            0;
                                                                                                    }
                                                                                                } else {
                                                                                                    v10 =
                                                                                                        0;
                                                                                                }
                                                                                            } else {
                                                                                                v10 =
                                                                                                    0;
                                                                                            }
                                                                                        } else {
                                                                                            v10 = 0;
                                                                                        }
                                                                                    } else {
                                                                                        v10 = 0;
                                                                                    }
                                                                                } else {
                                                                                    v10 = 0;
                                                                                }
                                                                            } else {
                                                                                v10 = 0;
                                                                            }
                                                                        } else {
                                                                            v10 = 0;
                                                                        }
                                                                    } else {
                                                                        v10 = 0;
                                                                    }
                                                                } else {
                                                                    v10 = 0;
                                                                }
                                                            } else {
                                                                v10 = 0;
                                                            }
                                                        } else {
                                                            v10 = 0;
                                                        }
                                                    } else {
                                                        v10 = 0;
                                                    }
                                                } else {
                                                    v10 = 0;
                                                }
                                            } else {
                                                v10 = 0;
                                            }
                                        } else {
                                            v10 = 0;
                                        }
                                    } else {
                                        v10 = 0;
                                    }
                                } else {
                                    v10 = 0;
                                }
                            } else {
                                v10 = 0;
                            }
                        } else {
                            v10 = 0;
                        }
                    } else {
                        v10 = 0;
                    }
                } else {
                    v10 = 0;
                }
            } else {
                v10 = 0;
            }
        } else {
            v10 = 0;
        }
        if (v10 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        self->field_7a0 = v10;
        Unk_14ba7b0(self->field_750->field_180->field_2250, reinterpret_cast<u64>(self->field_8),
                    v10, 0);
        Unk_14e1a00(Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "grid_VSSorting"),
                    false);
        Unk_e83fe0(self->field_100, 0x7015bd395450dae3)->field_142 = false;
        Unk_e83fe0(self->field_100, 0x7015bc395450d930)->field_142 = false;
        Unk_e83fe0(self->field_100, 0x7015cb395450f2ad)->field_142 = false;
        Unk_e83fe0(self->field_100, 0x7015ca395450f0fa)->field_142 = false;
        return;
    }
    goto label0;
}

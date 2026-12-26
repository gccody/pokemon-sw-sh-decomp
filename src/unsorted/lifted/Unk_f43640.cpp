// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_8e0670_Owner;
struct Unk_f3dab0;
struct Unk_f491c0_View;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f43640_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f43640_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f43640_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f43640_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f43640_Local68_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f43640_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f43640_Local68_0;
struct Unk_f43640_Local68 {
    Unk_f43640_Local68() {}
    Unk_f43640_Local68(const Unk_f43640_Local68&);
    Unk_f43640_Local68_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f43640_Local68, field_0, 0x0);
struct Unk_f43640_Return_0;
struct Unk_f43640_Return {
    Unk_f43640_Return() {}
    Unk_f43640_Return(const Unk_f43640_Return&);
    Unk_f43640_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f43640_Return, field_0, 0x0);
struct Unk_f43640_Self_60;
struct Unk_f43640_Self_2b0;
struct Unk_f43640_Self {
    u64 _0[0xc];
    Unk_f43640_Self_60* field_60;
    u8 _68[0x248];
    Unk_f43640_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f43640_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f43640_Self, field_2b0, 0x2b0);
struct Unk_f43640_Self_2b0_2e0;
struct Unk_f43640_Self_2b0_2e8;
struct Unk_f43640_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_f43640_Self_2b0_2e0* field_2e0;
    Unk_f43640_Self_2b0_2e8* field_2e8;
    Unk_f43640_Return_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_f43640_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f43640_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_f43640_Self_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_f43640_Self_2b0, field_2f0, 0x2f0);
struct Unk_f43640_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f43640_Self_60, field_b0, 0xb0);
struct Unk_f43640_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f43640_Self_2b0_2e0, field_48, 0x48);
struct Unk_f43640_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f43640_Self_2b0_2e8, field_48, 0x48);
struct Unk_f43640_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f43640_Return_0, field_48, 0x48);
struct Unk_f43640_Local68_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f43640_Local68_0_60, field_48, 0x48);
struct Unk_f43640_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f43640_Local68_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f43640_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f43640_Local68_0, field_60, 0x60);
struct Unk_f44b00_Self_68;
struct Unk_f44b00_Self {
    u64 _0[0xd];
    Unk_f44b00_Self_68* field_68;
    u8 _70[0x50];
    void* field_c0;
    u64 field_c8;
    u32 field_d0;
    u8 _d4[0x35];
    u8 field_109;
};
PKMN_OFFSET_ASSERT(Unk_f44b00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f44b00_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f44b00_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_f44b00_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f44b00_Self, field_109, 0x109);
struct Unk_f44b00_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f44b00_Self_68 {
    u64 _0[0xc];
    Unk_f44b00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f44b00_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
struct Unk_f463b0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bc550;
struct Unk_f463b0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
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
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_f463b0_Self_8* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_f463b0_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f463b0_Local29a8 {
    u8 _0[0xa];
    u8 field_a;
    u8 field_b[0x295d];
};
PKMN_OFFSET_ASSERT(Unk_f463b0_Local29a8, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_f463b0_Local29a8, field_b, 0xb);
struct Unk_f463b0_Self {
    u64 _0[0x1];
    Unk_f463b0_Self_8* field_8;
    u8 _10[0xfa];
    u8 field_10a;
};
PKMN_OFFSET_ASSERT(Unk_f463b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f463b0_Self, field_10a, 0x10a);
struct Unk_f463b0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f463b0_Arg1_0, field_48, 0x48);
struct Unk_f47920_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f47920_Self_c8_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f47920_Self_68;
struct Unk_f47920_Self_c8;
struct Unk_f47920_Self_68 {
    u64 _0[0xc];
    Unk_f47920_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_68, field_60, 0x60);
struct Unk_f47920_Self_c8_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_c8_5d0, field_60, 0x60);
struct Unk_f47920_Self_c8 {
    u64 _0[0xba];
    Unk_f47920_Self_c8_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_c8, field_5d0, 0x5d0);
void Unk_1313430(Unk_239a418*, u32, u64, u32, u32, u32);
u32 Unk_7c2af0(u8, bool);
Unk_f43640_Local68 Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern u8 Unk_1f27698 __attribute__((visibility("hidden")));
extern u8 Unk_1f275b0 __attribute__((visibility("hidden")));
bool Unk_f496c0_call(void*);
bool Unk_f3dab0_call(const Unk_f3dab0*);
void Unk_f496e0(Unk_f491c0_View*);
bool Unk_f44c90(void*);
bool Unk_eb8e80(u64);
bool Unk_f44e90(void*);
bool Unk_f46050(void*);
bool Unk_8e0670(void*);
bool Unk_8e06c0(Unk_8e0670_Owner*);
u32 Unk_8dfba0(u64, u32);
extern "C" void* memset(void*, int, unsigned long);
void Unk_138c900(u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_8e0080(Unk_8e0670_Owner*, void*);
extern u32 Unk_2771620;

// 0x7100f43640
Unk_f43640_Return Unk_f43640(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_f43640_Self* self = static_cast<Unk_f43640_Self*>(a0);
    Unk_f43640_Return result;
    Unk_f43640_Local68 l0;
    Unk_f43640_Self_2b0* p0;
    Unk_f43640_Self_2b0_2e0* p1;
    Unk_f43640_Self_2b0_2e8* p2;
    Unk_f43640_Return_0* p3;
    Unk_f43640_Local68_0_60* p4;
    Unk_f43640_Local68_0* p5;
    Unk_f43640_Local68_0* p6;
    void* p7;
    Unk_f43640_Local68_0* p8;
    Unk_f43640_Local68_0_60* p9;
    Unk_f43640_Local68_0* p10;
    p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f43640_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f43640_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f43640_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_f43640_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    p3 = p0->field_2f0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f43640_Return_0_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_f43640_Return_0_48*>(&p3->field_48)->vf3();
    }
    if (a1 - 6 <= 3 && a2 != 0) {
        Unk_1313430(reinterpret_cast<Unk_239a418*>(p1), 0, a2,
                    Unk_7c2af0(static_cast<u8>(a3), false), 0, 0);
    } else {
        if (a1 == 0x1d) {
            new (&l0) Unk_f43640_Local68(Unk_e7eb10(self->field_60->field_b0, 1));
            p4 = l0.field_0->field_60;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_f43640_Local68_0_60_48*>(&p4->field_48)->vf2();
                Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&Unk_1f27698),
                           reinterpret_cast<Unk_239a418*>(p2));
                reinterpret_cast<Unk_f43640_Local68_0_60_48*>(&p4->field_48)->vf3();
                p5 = l0.field_0;
                if (p5 == nullptr) {
                label0:;
                    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p1), p3,
                                     *reinterpret_cast<Unk_239a418*>(p2));
                    result.field_0 = p3;
                    if (p3 != nullptr) {
                        reinterpret_cast<Unk_f43640_Return_0_48*>(&p3->field_48)->vf2();
                    }
                    if (p1 != nullptr) {
                        reinterpret_cast<Unk_f43640_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
                        reinterpret_cast<Unk_f43640_Self_2b0_48*>(&p0->field_48)->vf3();
                        return result;
                    }
                    reinterpret_cast<Unk_f43640_Self_2b0_48*>(&p0->field_48)->vf3();
                    return result;
                }
                p6 = p5;
            } else {
                p7 = &Unk_1f27698;
            label1:;
                Unk_67d450(nullptr, static_cast<u64*>(p7), reinterpret_cast<Unk_239a418*>(p2));
                p8 = l0.field_0;
                if (p8 == nullptr) {
                    goto label0;
                }
                p6 = p8;
            }
        label2:;
            reinterpret_cast<Unk_f43640_Local68_0_48*>(&p6->field_48)->vf3();
            l0.field_0 = nullptr;
            goto label0;
        }
    }
    new (&l0) Unk_f43640_Local68(Unk_e7eb10(self->field_60->field_b0, 0));
    p9 = l0.field_0->field_60;
    if (p9 == nullptr) {
        p7 = reinterpret_cast<void*>(reinterpret_cast<u64>(&Unk_1f275b0) +
                                     (static_cast<s64>(static_cast<s32>(a1)) << 3));
        goto label1;
    }
    reinterpret_cast<Unk_f43640_Local68_0_60_48*>(&p9->field_48)->vf2();
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p9),
               reinterpret_cast<u64*>(reinterpret_cast<u64>(&Unk_1f275b0) +
                                      (static_cast<s64>(static_cast<s32>(a1)) << 3)),
               reinterpret_cast<Unk_239a418*>(p2));
    reinterpret_cast<Unk_f43640_Local68_0_60_48*>(&p9->field_48)->vf3();
    p10 = l0.field_0;
    if (p10 == nullptr) {
        goto label0;
    }
    p6 = p10;
    goto label2;
}

// 0x7100f44b00
bool Unk_f44b00(void* a0) {
    Unk_f44b00_Self* self = static_cast<Unk_f44b00_Self*>(a0);
    u32 v0 = self->field_d0;
    switch (v0) {
        case 0: {
            if (!Unk_f496c0_call(self->field_c0)) {
                return false;
            }
            Unk_f44b00_Self_68* p0 = self->field_68;
            void* p2;
            if (p0 != nullptr) {
                Unk_f44b00_Self_68_60* p1 = p0->field_60;
                if (p1 != nullptr) {
                    void* r0 = p1->vf0();
                    void* r1 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                    static_cast<Unk_239a418_Type*>(r1))) {
                        p2 = nullptr;
                    } else {
                        p2 = reinterpret_cast<u8*>(p1) - 0x50;
                    }
                } else {
                    p2 = nullptr;
                }
            } else {
                p2 = nullptr;
            }
            if (!Unk_f3dab0_call(static_cast<const Unk_f3dab0*>(p2))) {
                return false;
            }
            Unk_f496e0(static_cast<Unk_f491c0_View*>(self->field_c0));
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xd0) = 1;
            return false;
        }
        default:
            return false;
        case 1:
            return Unk_f44c90(self);
        case 2:
            if (Unk_f496c0_call(self->field_c0)) {
                if (self->field_109 == 0) {
                    return true;
                }
                if (Unk_eb8e80(self->field_c8)) {
                    return true;
                }
            }
            return false;
        case 3:
            return Unk_f44e90(self);
        case 4:
            return Unk_f46050(self);
    }
}

// 0x7100f463b0
bool Unk_f463b0(void* a0, void* a1) {
    Unk_f463b0_Self* self = static_cast<Unk_f463b0_Self*>(a0);
    Unk_f463b0_Arg1_0** p1_ = static_cast<Unk_f463b0_Arg1_0**>(a1);
    Unk_f463b0_Arg1_0* p0 = *p1_;
    bool v0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f463b0_Arg1_0_48*>(&p0->field_48)->vf2();
        if (Unk_8e0670(p0)) {
            bool r0 = Unk_8e06c0(reinterpret_cast<Unk_8e0670_Owner*>(p0));
            reinterpret_cast<Unk_f463b0_Arg1_0_48*>(&p0->field_48)->vf3();
            if (r0) {
                u32 r1 = Unk_8dfba0(reinterpret_cast<u64>(*p1_), 0xc);
                if (r1 != 1) {
                    Unk_f463b0_Local29a8 l0;
                    memset(&l0, 0, 0x2961);
                    Unk_138c900(reinterpret_cast<u64>(&l0));
                    if (l0.field_a == 0 || self->field_10a != 0) {
                        v0 = false;
                    } else {
                        Unk_f463b0_Self_8* p1 = self->field_8;
                        Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                        u64 v1 = r2->field_80;
                        if (v1 >= 0x10) {
                            abort();
                        }
                        reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p1);
                        ++r2->field_80;
                        Unk_23bc550* r3 = p1->vf2(0x190, 0x10);
                        if (r3 == nullptr) {
                            p1->vf23();
                        }
                        new (r3) Unk_23bc550(reinterpret_cast<u64>(p1));
                        r3->field_8 = p1;
                        r3->field_10 = r3;
                        r3->field_18 = 0x190;
                        r3->field_20 = 0x10;
                        --r2->field_80;
                        if (r3 != nullptr) {
                            reinterpret_cast<Unk_f463b0_Result1_48*>(&r3->field_48)->vf2();
                        }
                        Unk_8e0080(reinterpret_cast<Unk_8e0670_Owner*>(r3), l0.field_b);
                        u32 v2 = r1 == Unk_8dfba0(reinterpret_cast<u64>(r3), 0xc);
                        if (r3 != nullptr) {
                            reinterpret_cast<Unk_f463b0_Result1_48*>(&r3->field_48)->vf3();
                            v0 = v2 != 0;
                        } else {
                            v0 = v2 != 0;
                        }
                    }
                } else {
                    v0 = false;
                }
            } else {
                v0 = true;
            }
        } else {
            reinterpret_cast<Unk_f463b0_Arg1_0_48*>(&p0->field_48)->vf3();
            v0 = true;
        }
    } else {
        v0 = true;
    }
    return v0;
}

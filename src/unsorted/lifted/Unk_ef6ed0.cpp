// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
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
struct Unk_ef6ed0_Self_58;
struct Unk_ef6ed0_Self_90;
struct Unk_ef6ed0_Self_a0;
struct Unk_ef6ed0_Self_d0;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_ef6ed0_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x20];
    Unk_ef6ed0_Self_90* field_90;
    u8 _98[0x8];
    Unk_ef6ed0_Self_a0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x20];
    Unk_ef6ed0_Self_d0* field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u8 _e8[0x8];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
struct Unk_23f9178 : Unk_239a418 {
    ~Unk_23f9178();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    static void operator delete(void*) {}
};
struct Unk_ef6ed0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ef6ed0_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ef6ed0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ef6ed0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef6ed0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef6ed0_Self_58, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_efcb90_Self_80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_efcb90_Self_80_8* field_8;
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
struct Unk_efcb90_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242f860;
struct Unk_efcb90_Self {
    u64 _0[0x10];
    Unk_23a0e68* field_80;
    Unk_23a0e68* field_88;
    Unk_23a0e68* field_90;
    Unk_23a0e68* field_98;
    Unk_242f860* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_efcb90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_efcb90_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_efcb90_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_efcb90_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_efcb90_Self, field_a0, 0xa0);
struct Unk_242f860 {
    Unk_242f860(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_efcb90_Self_80_8* field_8;
    Unk_242f860* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f860, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242f860, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242f860, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242f860, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242f860, field_48, 0x48);
struct Unk_efcb90_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_27e0de8_Data_0 {
    u64 _0[0x1];
    Unk_efcb90_Self_80_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27e0de8_Data_0, field_8, 0x8);
struct Unk_efe570_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_efe570_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_efe570_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efe570_Self_60;
struct Unk_efe570_Self_68;
struct Unk_efe570_Self {
    u64 _0[0xc];
    Unk_efe570_Self_60* field_60;
    Unk_efe570_Self_68* field_68;
    Unk_efe570_Self_70* field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_efe570_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_efe570_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_efe570_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_efe570_Self, field_78, 0x78);
struct Unk_efe570_Result;
struct Unk_efe570_Self_68_60 {
    virtual Unk_efe570_Result* vf0();
};
struct Unk_efe570_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_efe570_Self_68 {
    u64 _0[0xc];
    Unk_efe570_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efe570_Self_68, field_60, 0x60);
struct Unk_efe570_Result {
    Unk_efe570_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_efe570_Result, field_0, 0x0);
struct Unk_efe570_Self_60 {
    u64 _0[0xc];
    Unk_efe570_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efe570_Self_60, field_60, 0x60);
struct Unk_efe570_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efe570_Self_70, field_48, 0x48);
struct Unk_23f97b8 {
    static Unk_efe570_Result* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27e0de8_Data_0* Unk_27e0de8;
extern u32 Unk_2771620;
u64 Unk_efcf70(void*, void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_ef6ed0_Self_58* p0 = static_cast<Unk_23f9178*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ef6ed0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23f9178*>(this)->field_58 = nullptr;
}

// 0x7100ef6ed0
Unk_23f9178::~Unk_23f9178() {
    u64 v0 = field_f0;
    if (v0 != 0) {
        u64 v1 = field_e0;
        field_a0->vf3(v1, v0 << 4, 8);
    }
    Unk_ef6ed0_Self_d0* p1 = field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_ef6ed0_Self_d0*>(field_b0)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_ef6ed0_Self_90* p2 = field_90;
    if (static_cast<void*>(reinterpret_cast<Unk_ef6ed0_Self_90*>(field_70)) != p2) {
        if (p2 != nullptr) {
            p2->vf5();
        }
    } else {
        p2->vf4();
    }
}

// 0x7100efcb90
u64 Unk_efcb90(void* a0) {
    Unk_efcb90_Self* self = static_cast<Unk_efcb90_Self*>(a0);
    Unk_efcb90_Self_80_8* p0 = Unk_27e0de8->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0x200);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_efcb90_Self_80_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_efcb90_Self_80_48*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    self->field_80 = r1;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r2->field_80;
    if (v1 <= 0xf) {
        reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p0);
        ++r2->field_80;
        Unk_23a0e68* r3 = p0->vf2(0x80, 8);
        if (r3 == nullptr) {
            p0->vf23();
        }
        new (r3) Unk_23a0e68(0x200);
        r3->field_8 = p0;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
        --r2->field_80;
        if (r3 != nullptr) {
            reinterpret_cast<Unk_efcb90_Self_80_48*>(&r3->field_48)->vf2();
        }
        Unk_23a0e68* p2 = self->field_88;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_efcb90_Self_80_48*>(&p2->field_48)->vf3();
            self->field_88 = nullptr;
        }
        self->field_88 = r3;
        Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v2 = r4->field_80;
        if (v2 <= 0xf) {
            reinterpret_cast<u64*>(r4)[v2] = reinterpret_cast<u64>(p0);
            ++r4->field_80;
            Unk_23a0e68* r5 = p0->vf2(0x80, 8);
            if (r5 == nullptr) {
                p0->vf23();
            }
            new (r5) Unk_23a0e68(0x200);
            r5->field_8 = p0;
            r5->field_10 = r5;
            r5->field_18 = 0x80;
            r5->field_20 = 8;
            --r4->field_80;
            if (r5 != nullptr) {
                reinterpret_cast<Unk_efcb90_Self_80_48*>(&r5->field_48)->vf2();
            }
            Unk_23a0e68* p3 = self->field_90;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_efcb90_Self_80_48*>(&p3->field_48)->vf3();
                self->field_90 = nullptr;
            }
            self->field_90 = r5;
            Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v3 = r6->field_80;
            if (v3 <= 0xf) {
                reinterpret_cast<u64*>(r6)[v3] = reinterpret_cast<u64>(p0);
                ++r6->field_80;
                Unk_23a0e68* r7 = p0->vf2(0x80, 8);
                if (r7 == nullptr) {
                    p0->vf23();
                }
                new (r7) Unk_23a0e68(0x200);
                r7->field_8 = p0;
                r7->field_10 = r7;
                r7->field_18 = 0x80;
                r7->field_20 = 8;
                --r6->field_80;
                if (r7 != nullptr) {
                    reinterpret_cast<Unk_efcb90_Self_80_48*>(&r7->field_48)->vf2();
                }
                Unk_23a0e68* p4 = self->field_98;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_efcb90_Self_80_48*>(&p4->field_48)->vf3();
                    self->field_98 = nullptr;
                }
                self->field_98 = r7;
                Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                u64 v4 = r8->field_80;
                if (v4 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r8)[v4] = reinterpret_cast<u64>(p0);
                ++r8->field_80;
                Unk_242f860* r9 = reinterpret_cast<Unk_242f860*>(p0->vf2(0x250, 0x10));
                if (r9 == nullptr) {
                    p0->vf23();
                }
                new (r9) Unk_242f860(reinterpret_cast<Unk_239a418_Allocator*>(p0));
                r9->field_8 = p0;
                r9->field_10 = r9;
                r9->field_18 = 0x250;
                r9->field_20 = 0x10;
                --r8->field_80;
                if (r9 != nullptr) {
                    reinterpret_cast<Unk_efcb90_Self_a0_48*>(&r9->field_48)->vf2();
                }
                Unk_242f860* p5 = self->field_a0;
                u64 v5;
                if (p5 != nullptr) {
                    u64 r10 = reinterpret_cast<Unk_efcb90_Self_a0_48*>(&p5->field_48)->vf3();
                    self->field_a0 = nullptr;
                    v5 = r10;
                } else {
                    v5 = 0;
                }
                self->field_a0 = r9;
                return v5;
            }
        }
    }
    abort();
}

// 0x7100efe570
u64 Unk_efe570(void* a0) {
    Unk_efe570_Self* self = static_cast<Unk_efe570_Self*>(a0);
    Unk_efe570_Self_70* p0;
    Unk_efe570_Self_68* p1;
    Unk_efe570_Self_68_60* p2;
    void* p3;
    Unk_efe570_Self_60* p4;
    Unk_efe570_Self_60_60* p5;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p6;
    Unk_239a418_Type* p7;
    void* p8;
    u64 r1;
    Unk_239a418_Type* p9;
    u64 r2;
    Unk_efe570_Result* r3;
    Unk_efe570_Result* r4;
    Unk_efe570_Result* p10;
    Unk_efe570_Result* p11;
    Unk_efe570_Result* p12;
    Unk_d0c0_String l0("demo");
    p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_efe570_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    p1 = self->field_68;
    if (p1 != nullptr) {
        p2 = p1->field_60;
        if (p2 == nullptr) {
            p3 = nullptr;
        label0:;
            p4 = self->field_60;
            if (p4 != nullptr) {
                p5 = p4->field_60;
                if (p5 != nullptr) {
                    r0 = p5->vf0();
                    p6 = Unk_23f41d0::Unk_GetType();
                    p7 = r0;
                    for (;;) {
                        if (p7 == nullptr) {
                            p8 = nullptr;
                            r1 = Unk_efcf70(p3, p8);
                            self->field_78 = 0;
                            return r1;
                        }
                        if (p7 == p6) {
                            break;
                        }
                        p9 = p7->field_0;
                        p7 = p9;
                    }
                    p8 = reinterpret_cast<u8*>(p5) - 0x50;
                } else {
                    p8 = nullptr;
                }
            } else {
                p8 = nullptr;
            }
            r2 = Unk_efcf70(p3, p8);
            self->field_78 = 0;
            return r2;
        }
        r3 = p2->vf0();
        r4 = Unk_23f97b8::Unk_GetType();
        p10 = r3;
    } else {
        p10 = nullptr;
    }
    if (p10 != nullptr) {
        p11 = p10;
        for (;;) {
            if (p11 == r4) {
                break;
            }
            p12 = p11->field_0;
            if (p12 == nullptr) {
                p3 = nullptr;
                goto label0;
            }
            p11 = p12;
        }
        p3 = reinterpret_cast<u8*>(p2) - 0x50;
    } else {
        p3 = nullptr;
    }
    goto label0;
}

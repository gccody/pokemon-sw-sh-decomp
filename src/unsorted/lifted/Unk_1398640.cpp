// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_1398640_Self_8;
struct Unk_1398640_Self_38;
struct Unk_1398640_Self_58;
struct Unk_1398640_Self_a0;
struct Unk_1398640_Self_a8;
struct Unk_1398640_Self_b0;
struct Unk_1398640_Self_c8;
struct Unk_1398640_Self_e0;
struct Unk_1398640_Self_f8;
struct Unk_1398640_Self_110;
struct Unk_1398640_Self_128;
struct Unk_1398640_Self_140;
struct Unk_1398640_Self_158;
struct Unk_1398640_Self {
    u64 _0[0x1];
    Unk_1398640_Self_8* field_8;
    Unk_1398640_Self_8* field_10;
    u8 _18[0x20];
    Unk_1398640_Self_38* field_38;
    u8 _40[0x18];
    Unk_1398640_Self_58* field_58;
    u8 _60[0x18];
    u8 field_78[0x20];
    u8 field_98;
    u8 _99[0x7];
    Unk_1398640_Self_a0* field_a0;
    Unk_1398640_Self_a8* field_a8;
    Unk_1398640_Self_b0* field_b0;
    Unk_1398640_Self_b0* field_b8;
    u64 field_c0;
    Unk_1398640_Self_c8* field_c8;
    u8 _d0[0x10];
    Unk_1398640_Self_e0* field_e0;
    Unk_1398640_Self_e0* field_e8;
    u64 field_f0;
    Unk_1398640_Self_f8* field_f8;
    u8 _100[0x10];
    Unk_1398640_Self_110* field_110;
    Unk_1398640_Self_110* field_118;
    u64 field_120;
    Unk_1398640_Self_128* field_128;
    u8 _130[0x10];
    Unk_1398640_Self_140* field_140;
    Unk_1398640_Self_140* field_148;
    u64 field_150;
    Unk_1398640_Self_158* field_158;
};
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_158, 0x158);
struct Unk_1398640_Self_58 {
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
};
struct Unk_1398640_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64);
};
struct Unk_1398640_Self_140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1398640_Self_140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1398640_Self_140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1398640_Self_140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1398640_Self_140, field_18, 0x18);
struct Unk_1398640_Self_158 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1398640_Self_110 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1398640_Self_110, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1398640_Self_110, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1398640_Self_110, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1398640_Self_110, field_18, 0x18);
struct Unk_1398640_Self_128 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1398640_Self_e0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1398640_Self_e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1398640_Self_e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1398640_Self_e0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1398640_Self_e0, field_18, 0x18);
struct Unk_1398640_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1398640_Self_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1398640_Self_b0_0;
struct Unk_1398640_Self_b0 {
    Unk_1398640_Self_b0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1398640_Self_b0, field_0, 0x0);
struct Unk_1398640_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1398640_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1398640_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1398640_Self_8 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1398640_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1398640_Self_8, field_10, 0x10);
struct Unk_1398640_Self_b0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1398640_Self_b0_0, field_48, 0x48);
struct Unk_1398640_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1398640_Self_a8, field_48, 0x48);
struct Unk_1398640_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1398640_Self_a0, field_48, 0x48);
struct Unk_2433408 {
    virtual ~Unk_2433408();
    Unk_2433408() {}
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1399b40_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a720;
struct Unk_1399b40_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a720* vf2(u64, u64);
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
struct Unk_239a720 {
    Unk_239a720(void*, u64, u32);
    u64 _0[0x1];
    Unk_1399b40_Arg3* field_8;
    Unk_239a720* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a720, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a720, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a720, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a720, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a720, field_48, 0x48);
struct Unk_24ba738_Data_0 {
    u64 _0[0x1];
    Unk_1399b40_Arg3* field_8;
};
PKMN_OFFSET_ASSERT(Unk_24ba738_Data_0, field_8, 0x8);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_139a580(void*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_139a310(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_5e8730(void*);
extern u32 Unk_2771620;
extern Unk_24ba738_Data_0* Unk_24ba738;

// 0x7101398640
void Unk_1398640(void* a0) {
    Unk_1398640_Self* self = static_cast<Unk_1398640_Self*>(a0);
    new (self) Unk_2433408;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78));
    if (!(__atomic_load_n(&self->field_98, __ATOMIC_ACQUIRE) & 1)) {
        void* p0 = &self->field_8;
        Unk_1398640_Self_8* p1 = self->field_8;
        Unk_1398640_Self_8* p2 = self->field_10;
        if (p1 != p2) {
            Unk_1398640_Self_8* p3 = p1;
            do {
                self->field_38->vf3(p3->field_8, p3->field_10);
                p3 = p3 + 1;
            } while (p2 != p3);
        }
        self->field_10 = self->field_8;
        Unk_139a580(p0);
    } else {
        Unk_1398640_Self_58* p4 = self->field_58;
        if (p4 != nullptr) {
            p4->vf12();
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78));
    Unk_1398640_Self_140* p5 = self->field_140;
    if (p5 != nullptr) {
        Unk_1398640_Self_140* p6 = self->field_148;
        if (p6 != p5) {
            Unk_1398640_Self_140* p7 = p6;
            do {
                Unk_1398640_Self_140* p8 =
                    reinterpret_cast<Unk_1398640_Self_140*>(reinterpret_cast<u8*>(p7) - 0x80);
                u64 v0 = p8->field_8;
                if (v0 != 0) {
                    u8* v1 = reinterpret_cast<u8*>(p8) + 0x20;
                    p8->field_10 = 0;
                    p8->field_18 = 0;
                    p8->field_0 = 0;
                    p8->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(v1);
                }
                p7 = p8;
            } while (p5 != p7);
        }
        void* p9 = self->field_140;
        self->field_148 = p5;
        self->field_158->vf3(p9, self->field_150 - reinterpret_cast<u64>(p9), 0x10);
    }
    Unk_1398640_Self_110* p10 = self->field_110;
    if (p10 != nullptr) {
        Unk_1398640_Self_110* p11 = self->field_118;
        if (p11 != p10) {
            Unk_1398640_Self_110* p12 = p11;
            do {
                Unk_1398640_Self_110* p13 =
                    reinterpret_cast<Unk_1398640_Self_110*>(reinterpret_cast<u8*>(p12) - 0x80);
                u64 v2 = p13->field_8;
                if (v2 != 0) {
                    u8* v3 = reinterpret_cast<u8*>(p13) + 0x20;
                    p13->field_10 = 0;
                    p13->field_18 = 0;
                    p13->field_0 = 0;
                    p13->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v2)(v3);
                }
                p12 = p13;
            } while (p10 != p12);
        }
        void* p14 = self->field_110;
        self->field_118 = p10;
        self->field_128->vf3(p14, self->field_120 - reinterpret_cast<u64>(p14), 0x10);
    }
    Unk_1398640_Self_e0* p15 = self->field_e0;
    if (p15 != nullptr) {
        Unk_1398640_Self_e0* p16 = self->field_e8;
        if (p16 != p15) {
            Unk_1398640_Self_e0* p17 = p16;
            do {
                Unk_1398640_Self_e0* p18 =
                    reinterpret_cast<Unk_1398640_Self_e0*>(reinterpret_cast<u8*>(p17) - 0x80);
                u64 v4 = p18->field_8;
                if (v4 != 0) {
                    u8* v5 = reinterpret_cast<u8*>(p18) + 0x20;
                    p18->field_10 = 0;
                    p18->field_18 = 0;
                    p18->field_0 = 0;
                    p18->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v4)(v5);
                }
                p17 = p18;
            } while (p15 != p17);
        }
        void* p19 = self->field_e0;
        self->field_e8 = p15;
        self->field_f8->vf3(p19, self->field_f0 - reinterpret_cast<u64>(p19), 0x10);
    }
    Unk_1398640_Self_b0* p20 = self->field_b0;
    if (p20 != nullptr) {
        Unk_1398640_Self_b0* p21 = self->field_b8;
        if (p21 != p20) {
            Unk_1398640_Self_b0* p22 = p21;
            Unk_1398640_Self_b0* p23 = p21;
            do {
                Unk_1398640_Self_b0_0* p24 =
                    reinterpret_cast<Unk_1398640_Self_b0*>(reinterpret_cast<u8*>(p23) - 0x8)
                        ->field_0;
                Unk_1398640_Self_b0* p25 =
                    reinterpret_cast<Unk_1398640_Self_b0*>(reinterpret_cast<u8*>(p23) - 0x8);
                if (p24 != nullptr) {
                    reinterpret_cast<Unk_1398640_Self_b0_0_48*>(&p24->field_48)->vf3();
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p22) - 0x8) = 0;
                }
                p22 = p25;
                p23 = p25;
            } while (p20 != p23);
        }
        void* p26 = self->field_b0;
        self->field_b8 = p20;
        self->field_c8->vf3(p26, self->field_c0 - reinterpret_cast<u64>(p26), 8);
    }
    Unk_1398640_Self_a8* p27 = self->field_a8;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_1398640_Self_a8_48*>(&p27->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    Unk_1398640_Self_a0* p28 = self->field_a0;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_1398640_Self_a0_48*>(&p28->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_139a310(self);
}

// 0x7101399b40
u64 Unk_1399b40(void* a0, void* a1, u64 a2, void* a3) {
    Unk_239a720** self = static_cast<Unk_239a720**>(a0);
    Unk_1399b40_Arg3* p3_ = static_cast<Unk_1399b40_Arg3*>(a3);
    Unk_239a720* p0;
    if (p3_ != nullptr) {
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r0->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p3_);
        ++r0->field_80;
        Unk_239a720* r1 = p3_->vf2(0xb0, 8);
        if (r1 == nullptr) {
            p3_->vf23();
        }
        new (r1) Unk_239a720(a1, a2, 0);
        r1->field_8 = p3_;
        r1->field_10 = r1;
        r1->field_18 = 0xb0;
        r1->field_20 = 8;
        --r0->field_80;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_1399b40_Self_0_48*>(&r1->field_48)->vf2();
            p0 = r1;
        } else {
            p0 = nullptr;
        }
    } else {
        Unk_1399b40_Arg3* p1 = Unk_24ba738->field_8;
        Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v1 = r2->field_80;
        if (v1 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p1);
        ++r2->field_80;
        Unk_239a720* r3 = p1->vf2(0xb0, 8);
        if (r3 == nullptr) {
            p1->vf23();
        }
        new (r3) Unk_239a720(a1, a2, 0);
        r3->field_8 = p1;
        r3->field_10 = r3;
        r3->field_18 = 0xb0;
        r3->field_20 = 8;
        --r2->field_80;
        if (r3 == nullptr) {
            p0 = nullptr;
        } else {
            reinterpret_cast<Unk_1399b40_Self_0_48*>(&r3->field_48)->vf2();
            p0 = r3;
        }
    }
    Unk_239a720* p2 = *self;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1399b40_Self_0_48*>(&p2->field_48)->vf3();
        *self = nullptr;
    }
    *self = p0;
    u64 r4 = Unk_5e8730(p0);
    if (static_cast<u32>(r4) != 0) {
        Unk_239a720* p3 = *self;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1399b40_Self_0_48*>(&p3->field_48)->vf3();
            *self = nullptr;
            return r4 & 0xffffffff;
        }
        return r4 & 0xffffffff;
    }
    return r4 & 0xffffffff;
}

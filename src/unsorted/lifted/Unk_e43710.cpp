// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_1064e20;
struct Unk_106bb20;
struct Unk_106bb30;
struct Unk_106bb40;
struct Unk_106bb50;
struct Unk_106deb0;
struct Unk_10783f0;
struct Unk_e53300;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_e43710_Self_c00;
struct Unk_e43710_Return {
    Unk_e43710_Return() {}
    Unk_e43710_Return(const Unk_e43710_Return&);
    Unk_e43710_Self_c00* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e43710_Return, field_0, 0x0);
struct Unk_e43710_Self_c00_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e43710_Self {
    u64 _0[0x180];
    Unk_e43710_Self_c00* field_c00;
    Unk_e43710_Self_c00* field_c08;
    Unk_e43710_Self_c00* field_c10;
    Unk_e43710_Self_c00* field_c18;
    Unk_e43710_Self_c00* field_c20;
    Unk_e43710_Self_c00* field_c28;
    Unk_e43710_Self_c00* field_c30;
    Unk_e43710_Self_c00* field_c38;
    Unk_e43710_Self_c00* field_c40;
    Unk_e43710_Self_c00* field_c48;
    Unk_e43710_Self_c00* field_c50;
    Unk_e43710_Self_c00* field_c58;
    Unk_e43710_Self_c00* field_c60;
    Unk_e43710_Self_c00* field_c68;
    Unk_e43710_Self_c00* field_c70;
    Unk_e43710_Self_c00* field_c78;
};
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c00, 0xc00);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c08, 0xc08);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c10, 0xc10);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c18, 0xc18);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c20, 0xc20);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c28, 0xc28);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c30, 0xc30);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c38, 0xc38);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c40, 0xc40);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c48, 0xc48);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c50, 0xc50);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c58, 0xc58);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c60, 0xc60);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c68, 0xc68);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c70, 0xc70);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c78, 0xc78);
struct Unk_e43710_Self_c00 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e43710_Self_c00, field_48, 0x48);
struct Unk_e4c3c0_Self_68;
struct Unk_e4c3c0_Self {
    u8 _0[0x45];
    u8 field_45;
    u8 _46[0x22];
    Unk_e4c3c0_Self_68* field_68;
    Unk_e4c3c0_Self_68* field_70;
    u8 _78[0x20];
    void* field_98;
    void* field_a0;
    void* field_a8;
    u64 field_b0;
    u8 _b8[0x40];
    void* field_f8;
    void* field_100;
    u8 _108[0x80];
    void* field_188;
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self, field_45, 0x45);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self, field_190, 0x190);
struct Unk_e4c3c0_Self_68_260 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68_260, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68_260, field_54, 0x54);
template <>
struct std::__1::vector<Unk_e53300, Unk_2771620_Allocator<Unk_e53300>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_e4cc60_Result {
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
    u8 _8[0x5b8];
    struct {
        u8 field_5c0[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_e4cc60_Result, field_5c0, 0x5c0);
struct Unk_e4c3c0_Local80 {
    u64 _0[0x5];
};
struct Unk_e4d320_Result {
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
};
struct Unk_e4c3c0_Self_68_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e4c3c0_Self_68_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e4c3c0_Self_68_268;
struct Unk_e4c3c0_Self_68 {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0x7];
    u8 field_18;
    u8 _19[0xf];
    u8 field_28;
    u8 _29[0x23];
    u8 field_4c;
    u8 _4d[0x13];
    u8 field_60;
    u8 _61[0x2f];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0x47];
    u8 field_e0;
    u8 _e1[0xaf];
    u8 field_190;
    u8 _191[0x4f];
    u8 field_1e0;
    u8 _1e1[0x7f];
    Unk_e4c3c0_Self_68_260* field_260;
    Unk_e4c3c0_Self_68_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68, field_268, 0x268);
struct Unk_e4c3c0_Self_68_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e4c3c0_Self_68_268, field_48, 0x48);
struct Unk_e4faf0_Local38 {
    Unk_e4faf0_Local38() {}
    Unk_e4faf0_Local38(const Unk_e4faf0_Local38&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e4faf0_Local38, field_0, 0x0);
struct Unk_e4faf0_Self {
    u8 _0[0x45];
    u8 field_45;
};
PKMN_OFFSET_ASSERT(Unk_e4faf0_Self, field_45, 0x45);
struct Unk_106bb30_Result {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_106bb30_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106bb30_Result, field_48, 0x48);
struct Unk_106bb50_Result {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_106bb50_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106bb50_Result, field_48, 0x48);
struct Unk_106bb20_Result {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_106bb20_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106bb20_Result, field_48, 0x48);
struct Unk_106bb40_Result {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_106bb40_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106bb40_Result, field_48, 0x48);
struct Unk_106bb10_Result {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_106bb10_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106bb10_Result, field_48, 0x48);
bool Unk_e43c70(void*);
void* Unk_10783f0_getField1e8Ptr(Unk_10783f0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_e4cc60_Result* Unk_e4cc60(void*);
u64 Unk_106deb0_getField20(const Unk_106deb0*);
void Unk_e4cdc0(void*, void*);
Unk_e4d320_Result* Unk_e4d320(void*);
extern u32 Unk_2771620;
void Unk_e4fce0(void*);
Unk_106bb30_Result* Unk_106bb30_getFieldc0Ptr(Unk_106bb30*);
void* Unk_1064e20_getFieldc0Ptr(Unk_1064e20*);
void Unk_106dfd0(void*, void*, u32);
void Unk_e50240(void*, void*);
Unk_106bb50_Result* Unk_106bb50_getField180Ptr(Unk_106bb50*);
Unk_106bb20_Result* Unk_106bb20_getField60Ptr(Unk_106bb20*);
Unk_e4faf0_Local38 Unk_1064970(void*, void*);
void Unk_1078630(void*, void*);
void Unk_e4e150(void*, void*);
Unk_106bb40_Result* Unk_106bb40_getField120Ptr(Unk_106bb40*);
Unk_106bb10_Result* Unk_106bb10();
extern void* Unk_24ba5b8;

// 0x7100e43710
Unk_e43710_Return Unk_e43710(void* a0) {
    Unk_e43710_Self* self = static_cast<Unk_e43710_Self*>(a0);
    Unk_e43710_Return result;
    Unk_e43710_Self_c00* p0 = self->field_c00;
    Unk_e43710_Self_c00** p16;
    if (p0 == nullptr || Unk_e43c70(p0)) {
        Unk_e43710_Self_c00* p1 = self->field_c08;
        if (p1 == nullptr || Unk_e43c70(p1)) {
            Unk_e43710_Self_c00* p2 = self->field_c10;
            if (p2 == nullptr || Unk_e43c70(p2)) {
                Unk_e43710_Self_c00* p3 = self->field_c18;
                if (p3 == nullptr || Unk_e43c70(p3)) {
                    Unk_e43710_Self_c00* p4 = self->field_c20;
                    if (p4 == nullptr || Unk_e43c70(p4)) {
                        Unk_e43710_Self_c00* p5 = self->field_c28;
                        if (p5 == nullptr || Unk_e43c70(p5)) {
                            Unk_e43710_Self_c00* p6 = self->field_c30;
                            if (p6 == nullptr || Unk_e43c70(p6)) {
                                Unk_e43710_Self_c00* p7 = self->field_c38;
                                if (p7 == nullptr || Unk_e43c70(p7)) {
                                    Unk_e43710_Self_c00* p8 = self->field_c40;
                                    if (p8 == nullptr || Unk_e43c70(p8)) {
                                        Unk_e43710_Self_c00* p9 = self->field_c48;
                                        if (p9 == nullptr || Unk_e43c70(p9)) {
                                            Unk_e43710_Self_c00* p10 = self->field_c50;
                                            if (p10 == nullptr || Unk_e43c70(p10)) {
                                                Unk_e43710_Self_c00* p11 = self->field_c58;
                                                if (p11 == nullptr || Unk_e43c70(p11)) {
                                                    Unk_e43710_Self_c00* p12 = self->field_c60;
                                                    if (p12 == nullptr || Unk_e43c70(p12)) {
                                                        Unk_e43710_Self_c00* p13 = self->field_c68;
                                                        if (p13 == nullptr || Unk_e43c70(p13)) {
                                                            Unk_e43710_Self_c00* p14 =
                                                                self->field_c70;
                                                            if (p14 == nullptr || Unk_e43c70(p14)) {
                                                                Unk_e43710_Self_c00* p15 =
                                                                    self->field_c78;
                                                                if (p15 == nullptr ||
                                                                    Unk_e43c70(p15)) {
                                                                    result.field_0 = nullptr;
                                                                    return result;
                                                                }
                                                                p16 = &self->field_c78;
                                                            } else {
                                                                p16 = &self->field_c70;
                                                            }
                                                        } else {
                                                            p16 = &self->field_c68;
                                                        }
                                                    } else {
                                                        p16 = &self->field_c60;
                                                    }
                                                } else {
                                                    p16 = &self->field_c58;
                                                }
                                            } else {
                                                p16 = &self->field_c50;
                                            }
                                        } else {
                                            p16 = &self->field_c48;
                                        }
                                    } else {
                                        p16 = &self->field_c40;
                                    }
                                } else {
                                    p16 = &self->field_c38;
                                }
                            } else {
                                p16 = &self->field_c30;
                            }
                        } else {
                            p16 = &self->field_c28;
                        }
                    } else {
                        p16 = &self->field_c20;
                    }
                } else {
                    p16 = &self->field_c18;
                }
            } else {
                p16 = &self->field_c10;
            }
        } else {
            p16 = &self->field_c08;
        }
    } else {
        p16 = &self->field_c00;
    }
    Unk_e43710_Self_c00* p17 = *p16;
    result.field_0 = p17;
    if (p17 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e43710_Self_c00_48*>(&p17->field_48)->vf2();
    return result;
}

// 0x7100e4c3c0
void Unk_e4c3c0(void* a0) {
    Unk_e4c3c0_Self* self = static_cast<Unk_e4c3c0_Self*>(a0);
    if (self->field_45 != 0) {
        return;
    }
    void* p0 = self->field_98;
    Unk_e4c3c0_Self_68* p1 = self->field_68;
    Unk_e4c3c0_Self_68* p2 = self->field_70;
    self->field_a0 = p0;
    if (p1 != p2) {
        Unk_e4c3c0_Self_68* p3 = p1;
        do {
            Unk_e4c3c0_Self_68_260* p4 = p3->field_260;
            if (p4 != nullptr) {
                if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                    void* r0 = Unk_10783f0_getField1e8Ptr(reinterpret_cast<Unk_10783f0*>(p3));
                    void* p5 = self->field_a0;
                    if (p5 != self->field_a8) {
                        u32 v0 = Unk_2771620;
                        u64 v1 = self->field_b0;
                        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
                        u64 v2 = r1->field_80;
                        if (v2 >= 0x10) {
                            abort();
                        }
                        reinterpret_cast<u64*>(r1)[v2] = v1;
                        ++r1->field_80;
                        *static_cast<Unk_Block<0x28>*>(p5) = *static_cast<Unk_Block<0x28>*>(r0);
                        --r1->field_80;
                        self->field_a0 = static_cast<u8*>(self->field_a0) + 0x28;
                    } else {
                        reinterpret_cast<
                            std::__1::vector<Unk_e53300, Unk_2771620_Allocator<Unk_e53300>>*>(
                            &self->field_98)
                            ->__push_back_slow_path<const Unk_e53300&>(
                                *static_cast<Unk_e53300*>(r0));
                    }
                }
            }
            p3 = p3 + 1;
        } while (p2 != p3);
    }
    void* p6 = self->field_f8;
    void* p7 = self->field_100;
    if (p6 != p7) {
        void* p8 = p6;
        do {
            Unk_e4cc60_Result* r2 = Unk_e4cc60(p8);
            if (r2 != nullptr) {
                r2->vf16();
                u64 l1;
                Unk_e4c3c0_Local80 l0;
                *reinterpret_cast<Unk_Block<0x28>*>(&l0) =
                    *reinterpret_cast<Unk_Block<0x28>*>(r2->field_5c0);
                l1 = Unk_106deb0_getField20(reinterpret_cast<const Unk_106deb0*>(&l0));
                Unk_e4cdc0(self, &l1);
            }
            p8 = static_cast<u8*>(p8) + 0x8;
        } while (p7 != p8);
    }
    void* p9 = self->field_188;
    void* p10 = self->field_190;
    if (p9 != p10) {
        void* p11 = p9;
        do {
            Unk_e4d320_Result* r3 = Unk_e4d320(p11);
            if (r3 != nullptr) {
                r3->vf16();
            }
            p11 = static_cast<u8*>(p11) + 0x8;
        } while (p10 != p11);
    }
    Unk_e4c3c0_Self_68* p12 = self->field_68;
    Unk_e4c3c0_Self_68* p13 = self->field_70;
    if (p13 != p12) {
        Unk_e4c3c0_Self_68* p14 = p13;
        do {
            Unk_e4c3c0_Self_68* p15 = p14 - 1;
            Unk_e4c3c0_Self_68_268* p16 = p15->field_268;
            if (p16 != nullptr) {
                reinterpret_cast<Unk_e4c3c0_Self_68_268_48*>(&p16->field_48)->vf3();
                p15->field_268 = nullptr;
            }
            Unk_e4c3c0_Self_68_260* p17 = p15->field_260;
            if (p17 != nullptr) {
                reinterpret_cast<Unk_e4c3c0_Self_68_260_48*>(&p17->field_48)->vf3();
                p15->field_260 = nullptr;
            }
            if (p15->field_1e0 != 0) {
                p15->field_1e0 = 0;
            }
            if (p15->field_190 != 0) {
                p15->field_190 = 0;
            }
            if (p15->field_e0 != 0) {
                p15->field_e0 = 0;
            }
            if (p15->field_90 != 0) {
                if (p15->field_98 != 0) {
                    p15->field_98 = 0;
                }
                p15->field_90 = 0;
            }
            if (p15->field_60 != 0) {
                p15->field_60 = 0;
            }
            if (p15->field_4c != 0) {
                p15->field_4c = 0;
            }
            if (p15->field_28 != 0) {
                p15->field_28 = 0;
            }
            if (p15->field_18 != 0) {
                p15->field_18 = 0;
            }
            if (p15->field_10 != 0) {
                p15->field_10 = 0;
            }
            p14 = p15;
        } while (p12 != p14);
    }
    self->field_70 = p12;
    self->field_45 = 1;
}

// 0x7100e4faf0
void Unk_e4faf0(void* a0) {
    Unk_e4faf0_Self* self = static_cast<Unk_e4faf0_Self*>(a0);
    if (self->field_45 != 0) {
        return;
    }
    Unk_e4fce0(self);
    void* p0 = Unk_24ba5b8;
    Unk_106bb30_Result* r0 = Unk_106bb30_getFieldc0Ptr(
        static_cast<Unk_106bb30*>(Unk_1064e20_getFieldc0Ptr(static_cast<Unk_1064e20*>(p0))));
    u64 v0 = r0->field_48;
    if (v0 != 0) {
        void* p1 = r0->field_40;
        void* p2 = p1;
        do {
            Unk_106dfd0(p2, const_cast<char*>("Deleted"), 2);
            Unk_e50240(self, p2);
            p2 = static_cast<u8*>(p2) + 0x28;
        } while (p2 != static_cast<Unk_Stride<0x8>*>(p1) +
                           reinterpret_cast<u64>(
                               static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v0)) + v0));
    }
    Unk_106bb50_Result* r1 = Unk_106bb50_getField180Ptr(
        static_cast<Unk_106bb50*>(Unk_1064e20_getFieldc0Ptr(static_cast<Unk_1064e20*>(p0))));
    u64 v1 = r1->field_48;
    if (v1 != 0) {
        void* p3 = r1->field_40;
        void* p4 = p3;
        do {
            Unk_106dfd0(p4, const_cast<char*>("Offline"), 2);
            Unk_e50240(self, p4);
            p4 = static_cast<u8*>(p4) + 0x28;
        } while (p4 != static_cast<Unk_Stride<0x8>*>(p3) +
                           reinterpret_cast<u64>(
                               static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v1)) + v1));
    }
    Unk_106bb20_Result* r2 = Unk_106bb20_getField60Ptr(
        static_cast<Unk_106bb20*>(Unk_1064e20_getFieldc0Ptr(static_cast<Unk_1064e20*>(p0))));
    u64 v2 = r2->field_48;
    if (v2 != 0) {
        void* p5 = r2->field_40;
        void* p6 =
            static_cast<Unk_Stride<0x8>*>(p5) +
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v2)) + v2);
        void* p7 = p5;
        do {
            Unk_e4faf0_Local38 l0 = Unk_1064970(p0, p7);
            void* p8 = l0.field_0;
            if (p8 != nullptr) {
                Unk_1078630(p8, const_cast<char*>("Created"));
                Unk_e4e150(self, l0.field_0);
            }
            p7 = static_cast<u8*>(p7) + 0x28;
        } while (p7 != p6);
    }
    Unk_106bb40_Result* r3 = Unk_106bb40_getField120Ptr(
        static_cast<Unk_106bb40*>(Unk_1064e20_getFieldc0Ptr(static_cast<Unk_1064e20*>(p0))));
    u64 v3 = r3->field_48;
    if (v3 != 0) {
        void* p9 = r3->field_40;
        void* p10 =
            static_cast<Unk_Stride<0x8>*>(p9) +
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v3)) + v3);
        void* p11 = p9;
        do {
            Unk_e4faf0_Local38 l1 = Unk_1064970(p0, p11);
            void* p12 = l1.field_0;
            if (p12 != nullptr) {
                Unk_1078630(p12, const_cast<char*>("Online"));
                Unk_e4e150(self, l1.field_0);
            }
            p11 = static_cast<u8*>(p11) + 0x28;
        } while (p11 != p10);
    }
    Unk_1064e20_getFieldc0Ptr(static_cast<Unk_1064e20*>(p0));
    Unk_106bb10_Result* r4 = Unk_106bb10();
    u64 v4 = r4->field_48;
    if (v4 == 0) {
        return;
    }
    void* p13 = r4->field_40;
    void* p14 =
        static_cast<Unk_Stride<0x8>*>(p13) +
        reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v4)) + v4);
    void* p15 = p13;
    do {
        Unk_e4faf0_Local38 l2 = Unk_1064970(p0, p15);
        void* p16 = l2.field_0;
        if (p16 != nullptr) {
            Unk_e4e150(self, p16);
        }
        p15 = static_cast<u8*>(p15) + 0x28;
    } while (p15 != p14);
}

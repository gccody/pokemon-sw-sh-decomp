// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>
struct Unk_5cfaf0_Name;
struct Unk_eb8930_Params;
struct Unk_eb8ea0;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_14146c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_14146c0_Local80 {
    u64 field_0;
    u8 field_8[0x20];
    u64 field_28;
    u64 field_30;
    u8 field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_14146c0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14146c0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14146c0_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14146c0_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14146c0_Local80, field_38, 0x38);
struct Unk_14146c0_Local98 {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_14146c0_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14146c0_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14146c0_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14146c0_Local98, field_12, 0x12);
struct Unk_23f6218 {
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
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_14146c0_Self_68;
struct Unk_14146c0_Self_78;
struct Unk_14146c0_Self {
    u64 _0[0xd];
    Unk_14146c0_Self_68* field_68;
    u8 _70[0x8];
    Unk_14146c0_Self_78* field_78;
    Unk_23f6218* field_80;
    u32 field_88;
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_14146c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self, field_8c, 0x8c);
struct Unk_14146c0_Local98_ {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_14146c0_Local98_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14146c0_Local98_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14146c0_Local98_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14146c0_Local98_, field_12, 0x12);
struct Unk_14146c0_Local80__18;
struct Unk_14146c0_Local80_ {
    u64 field_0;
    u8 _8[0x10];
    Unk_14146c0_Local80__18* field_18;
    u8 _20[0x20];
};
PKMN_OFFSET_ASSERT(Unk_14146c0_Local80_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14146c0_Local80_, field_18, 0x18);
struct Unk_5cfad0_Literal {
    Unk_14146c0_Local80_ Unk_5cfad0() const;
};
struct Unk_14146c0_Local80__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14146c0_Self_78 {
    u32 _0[0x175];
    u32 field_5d4;
    u8 _5d8[0x34];
    u32 field_60c;
    u8 _610[0x34];
    u32 field_644;
    u8 _648[0x34];
    u32 field_67c;
    u8 _680[0x34];
    u32 field_6b4;
    u8 _6b8[0x34];
    u32 field_6ec;
    u8 _6f0[0x34];
    u32 field_724;
    u8 _728[0x34];
    u32 field_75c;
    u8 _760[0x34];
    u32 field_794;
    u8 _798[0x34];
    u32 field_7cc;
    u8 _7d0[0x34];
    u32 field_804;
    u8 _808[0x34];
    u32 field_83c;
    u8 _840[0x34];
    u32 field_874;
    u8 _878[0x34];
    u32 field_8ac;
    u8 _8b0[0x34];
    u32 field_8e4;
    u8 _8e8[0x34];
    u32 field_91c;
};
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_644, 0x644);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_67c, 0x67c);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_6b4, 0x6b4);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_6ec, 0x6ec);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_724, 0x724);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_75c, 0x75c);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_794, 0x794);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_7cc, 0x7cc);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_804, 0x804);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_83c, 0x83c);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_874, 0x874);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_8ac, 0x8ac);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_8e4, 0x8e4);
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_78, field_91c, 0x91c);
struct Unk_14146c0_Self_68 {
    u64 _0[0xc];
    Unk_14146c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14146c0_Self_68, field_60, 0x60);
struct Unk_14146c0_S0 {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_14146c0_S0, field_18, 0x18);
struct Unk_14146c0_Local80__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14146c0_Local80__18, field_48, 0x48);
struct Unk_24384b0 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u32 Unk_140deb0(u64, void*);
void Unk_140db30(void*, void*, void*, void*, void*, void*, bool);
void Unk_1414a40(void*);
void Unk_140dac0(void*, void*, void*, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_1412130(void*, u32);
extern Unk_5cfad0_Literal Unk_2438aa8 __attribute__((visibility("hidden")));

// 0x71014146c0 (Sword), 0x71014146f0 (Shield)
bool Unk_14146c0(void* a0) {
    Unk_14146c0_Self* self = static_cast<Unk_14146c0_Self*>(a0);
    if (Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
        u32 r0 = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_80));
        if (r0 == 1) {
            self->field_88 = 2;
            return true;
        }
        if (r0 == 0) {
            Unk_14146c0_Self_78* p0 = self->field_78;
            u64 v0;
            if (p0->field_5d4 == 0xc) {
                v0 = 0;
            } else {
                if (p0->field_60c == 0xc) {
                    v0 = 1;
                } else {
                    if (p0->field_644 == 0xc) {
                        v0 = 2;
                    } else {
                        if (p0->field_67c == 0xc) {
                            v0 = 3;
                        } else {
                            if (p0->field_6b4 == 0xc) {
                                v0 = 4;
                            } else {
                                if (p0->field_6ec == 0xc) {
                                    v0 = 5;
                                } else {
                                    if (p0->field_724 == 0xc) {
                                        v0 = 6;
                                    } else {
                                        if (p0->field_75c == 0xc) {
                                            v0 = 7;
                                        } else {
                                            if (p0->field_794 == 0xc) {
                                                v0 = 8;
                                            } else {
                                                if (p0->field_7cc == 0xc) {
                                                    v0 = 9;
                                                } else {
                                                    if (p0->field_804 == 0xc) {
                                                        v0 = 0xa;
                                                    } else {
                                                        if (p0->field_83c == 0xc) {
                                                            v0 = 0xb;
                                                        } else {
                                                            if (p0->field_874 == 0xc) {
                                                                v0 = 0xc;
                                                            } else {
                                                                if (p0->field_8ac == 0xc) {
                                                                    v0 = 0xd;
                                                                } else {
                                                                    if (p0->field_8e4 == 0xc) {
                                                                        v0 = 0xe;
                                                                    } else {
                                                                        if (p0->field_91c != 0xc) {
                                                                            nn::diag::detail::
                                                                                AbortImpl("", "",
                                                                                          "", 0);
                                                                        }
                                                                        v0 = 0xf;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            void* p1 = reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x38>*>(p0) + v0) + 0x5d0;
            Unk_14146c0_Self_68* p2 = self->field_68;
            void* p4;
            if (p2 != nullptr) {
                Unk_14146c0_Self_68_60* p3 = p2->field_60;
                if (p3 != nullptr) {
                    void* r1 = p3->vf0();
                    Unk_239a418_Type* r2 = Unk_24384b0::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                        p4 = nullptr;
                    } else {
                        p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p3) - 0x50);
                    }
                } else {
                    p4 = nullptr;
                }
            } else {
                p4 = nullptr;
            }
            if (Unk_140deb0(reinterpret_cast<u64>(p4), p1) == 1 &&
                reinterpret_cast<Unk_14146c0_S0*>(reinterpret_cast<u8*>(p0) + 0x5e8)[v0].field_18 ==
                    0) {
                Unk_14146c0_Local80 l0;
                {
                    Unk_14146c0_Local98 l1;
                    u64 l2;
                    u64 l3;
                    u64 l4;
                    l0.field_0 = 0;
                    memset(l0.field_8, 0, 0x20);
                    l0.field_28 = 0;
                    l0.field_30 = 0;
                    l0.field_38 = 1;
                    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x3a) = 0xffff;
                    l1.field_0 = 0;
                    l1.field_8 = 0;
                    l1.field_10 = 0x101;
                    l1.field_12 = false;
                    l2 = 0xa948b961ff4e5ce7;
                    l3 = 0x6d36b58f5056e579;
                    l4 = 0x6d36b48f5056e3c6;
                    Unk_140db30(p4, &l1, &l0, &l2, &l3, &l4, false);
                    self->field_80->vf17(&l1, &l0);
                }
                self->field_8c = 3;
                return false;
            }
            Unk_1414a40(self);
            Unk_14146c0_Local98_ l5;
            Unk_14146c0_Local80_ l6;
            l5.field_0 = 0;
            l5.field_8 = 0;
            l5.field_10 = 0x101;
            l5.field_12 = false;
            l6.field_0 = 0x95feb205f48f38f3;
            Unk_140dac0(p4, &l5, &l6, false);
            self->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l5));
            new (&l6) Unk_14146c0_Local80_((&Unk_2438aa8)->Unk_5cfad0());
            Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l6));
            Unk_14146c0_Local80__18* p5 = l6.field_18;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_14146c0_Local80__18_48*>(&p5->field_48)->vf3();
                l6.field_18 = nullptr;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x88) = 0x100000001;
            Unk_1412130(self->field_78, 1);
            return false;
        }
    }
    return false;
}

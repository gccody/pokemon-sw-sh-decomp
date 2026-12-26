// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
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
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7b7b30_Self_68;
struct Unk_7b7b30_Self_80;
struct Unk_7b7b30_Self {
    u64 _0[0xd];
    Unk_7b7b30_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    Unk_7b7b30_Self_80* field_80;
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
    u32 field_90;
    u8 field_94;
};
PKMN_OFFSET_ASSERT(Unk_7b7b30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b7b30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7b7b30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b7b30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b7b30_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_7b7b30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b7b30_Self, field_94, 0x94);
struct Unk_7b7b30_Self_68_60 {
    virtual void* vf0();
};
struct Unk_7b7b30_S2 {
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
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7b7b30_Self_68 {
    u64 _0[0xc];
    Unk_7b7b30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b7b30_Self_68, field_60, 0x60);
struct Unk_7b7b30_S1 {
    u64 _0[0x2];
    Unk_7b7b30_S2* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0xa];
    u8 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7b7b30_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b7b30_S1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7b7b30_S1, field_2a, 0x2a);
struct Unk_7b7b30_Self_80 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b7b30_Self_80, field_5d8, 0x5d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_7b7b30_S0 {
    u64 _0[0x13];
    Unk_7b7b30_S1* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7b7b30_S0, field_98, 0x98);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_7a1e20(void*);
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_eb8a30(void*, u32);
bool Unk_7b7e50(void*);
u32 Unk_7a21c0(void*);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);
bool Unk_1367510(Unk_2432458*, u16, u16);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_1315270(void*, u32, u32, u32);
void Unk_1313580(void*, u32, void*);
void Unk_7a7ac0(void*, u64, bool);
void Unk_7a7d00(u64, u32, void*, bool);
void Unk_7a3180(void*, u32);
void Unk_7a0060(void*, bool);
bool Unk_eb8e80(u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71007b7b30
bool Unk_7b7b30(void* a0) {
    Unk_7b7b30_Self* self = static_cast<Unk_7b7b30_Self*>(a0);
    Unk_7a1e20(self->field_78);
    u32 v0 = self->field_8c;
    bool v1;
    if (v0 != 2) {
        if (v0 == 0) {
            if (Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
                Unk_7b7b30_Self_68* p0 = self->field_68;
                Unk_7b7b30_S0* p2;
                if (p0 != nullptr) {
                    Unk_7b7b30_Self_68_60* p1 = p0->field_60;
                    if (p1 != nullptr) {
                        void* r0 = p1->vf0();
                        Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                            p2 = nullptr;
                        } else {
                            p2 = reinterpret_cast<Unk_7b7b30_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
                        }
                    } else {
                        p2 = nullptr;
                    }
                } else {
                    p2 = nullptr;
                }
                if (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_80)) != 0) {
                    if (p2->field_98->field_2a != 0) {
                        Unk_eb8a30(self->field_80, 1);
                        self->field_88 = 1;
                        self->field_8c = 2;
                        v1 = false;
                    } else {
                        v1 = true;
                    }
                } else {
                    if (Unk_7b7e50(self)) {
                        Unk_24ba4e0_Data_0_1d8* p3 = Unk_24ba4e0->field_1d8;
                        if (p3 != nullptr) {
                            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p3->field_48)->vf2();
                        }
                        u32 r2 = Unk_7a21c0(self->field_78);
                        Unk_7b7b30_S1* p4 = p2->field_98;
                        void* r3 = p4->field_10->vf10(p4->field_1c);
                        if (Unk_1367a30(reinterpret_cast<Unk_2432458*>(p3), static_cast<u16>(r2)) ==
                                1 ||
                            p2->field_98->field_2a != 0) {
                            self->field_88 = 1;
                        }
                        if (!Unk_1367510(reinterpret_cast<Unk_2432458*>(p3), static_cast<u16>(r2),
                                         1)) {
                            nn::diag::detail::AbortImpl("", "", "", 0);
                        }
                        void* p5 = self->field_80->field_5d8;
                        Unk_1315270(p5, 0, r2, 1);
                        Unk_1313580(p5, 1, r3);
                        Unk_7a7ac0(p2, 0xcf4af4ca23571f94, 0);
                        Unk_7a7d00(reinterpret_cast<u64>(p2), r2, r3, true);
                        self->field_94 = 1;
                        if (p3 != nullptr) {
                            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p3->field_48)->vf3();
                        }
                    } else {
                        if (p2->field_98->field_2a != 0) {
                            self->field_88 = 1;
                        }
                        Unk_7a7ac0(p2, 0xcf39f8ca2348b32d, 0);
                    }
                    self->field_8c = 1;
                    v1 = false;
                }
                return v1;
            }
        } else {
            if (v0 == 1 && Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
                if (self->field_94 != 0) {
                    Unk_24ba4e0_Data_0_1d8* p6 = Unk_24ba4e0->field_1d8;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p6->field_48)->vf2();
                    }
                    u32 r4 = Unk_1367a30(reinterpret_cast<Unk_2432458*>(p6),
                                         static_cast<u16>(self->field_90));
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p6->field_48)->vf3();
                    }
                    void* p7 = self->field_78;
                    if (r4 != 0) {
                        Unk_7a3180(p7, r4);
                    } else {
                        Unk_7a0060(p7, false);
                    }
                }
                if (self->field_88 != 0) {
                    Unk_eb8a30(self->field_80, 1);
                    self->field_8c = 2;
                    v1 = false;
                } else {
                    v1 = true;
                }
                return v1;
            }
        }
    } else {
        if (Unk_eb8e80(reinterpret_cast<u64>(self->field_80))) {
            v1 = true;
            return v1;
        }
    }
    v1 = false;
    return v1;
}

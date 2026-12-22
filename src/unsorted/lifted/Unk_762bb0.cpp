// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_762bb0_Self_60;
struct Unk_762bb0_Self_80;
struct Unk_762bb0_Self_98;
struct Unk_762bb0_Self_a0;
struct Unk_762bb0_Self {
    u8 _0[0x58];
    u64 field_58;
    Unk_762bb0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_762bb0_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    Unk_762bb0_Self_98* field_98;
    Unk_762bb0_Self_a0* field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_762bb0_Self, field_b0, 0xb0);
struct Unk_762bb0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_762bb0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_762bb0_Self_98 {
    virtual void vf0();
};
struct Unk_762bb0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23a7938_0 {
    virtual ~Unk_23a7938_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a7938_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a7938 : Unk_23a7938_0, Unk_23a7938_48 {
    ~Unk_23a7938();
    Unk_23a7938() {}
};
struct Unk_768890_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768890_Self, field_98, 0x98);
struct Unk_768890_Arg3 {
    u8 _0[0x8];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_768890_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_768890_Arg3, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_768890_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_768890_Arg3, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_768890_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_768890_Arg3, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_768890_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_768890_Arg3, field_24, 0x24);
u32 Unk_773210(void*, u8);
u8 Unk_773370(void*, u8);
void Unk_779db0(void*, u8, u16);
u32 Unk_780ca0(u32, u8);
u32 Unk_7734d0(void*, u8);
void Unk_779f10(void*, u8, u8);

// 0x7100762bb0
void Unk_762bb0(void* a0) {
    Unk_762bb0_Self* self = static_cast<Unk_762bb0_Self*>(a0);
    u64 v0 = self->field_58;
    new (self) Unk_23a7938;
    self->field_58 = 0;
    if (v0 != 0) {
        self->field_60->vf3(v0, self->field_68, self->field_70);
    }
    u64 v1 = self->field_78;
    self->field_78 = 0;
    if (v1 != 0) {
        self->field_80->vf3(v1, self->field_88, self->field_90);
    }
    Unk_762bb0_Self_98* p0 = self->field_98;
    self->field_98 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        self->field_a0->vf3(p0, self->field_a8, self->field_b0);
        Unk_762bb0_Self_98* p1 = self->field_98;
        self->field_98 = nullptr;
        if (p1 != nullptr) {
            p1->vf0();
            self->field_a0->vf3(p1, self->field_a8, self->field_b0);
        }
    } else {
        self->field_98 = nullptr;
    }
    u64 v2 = self->field_78;
    self->field_78 = 0;
    if (v2 != 0) {
        self->field_80->vf3(v2, self->field_88, self->field_90);
    }
    u64 v3 = self->field_58;
    self->field_58 = 0;
    if (v3 == 0) {
        return;
    }
    self->field_60->vf3(v3, self->field_68, self->field_70);
}

// 0x7100768890
void Unk_768890(void* a0, u32 a1, u32 a2, void* a3) {
    Unk_768890_Self* self = static_cast<Unk_768890_Self*>(a0);
    Unk_768890_Arg3* p3_ = static_cast<Unk_768890_Arg3*>(a3);
    u32 v0;
    if (Unk_773210(self->field_98, 0) != a1) {
        if (Unk_773210(self->field_98, 1) != a1) {
            if (Unk_773210(self->field_98, 2) != a1) {
                if (Unk_773210(self->field_98, 3) != a1) {
                    return;
                }
                v0 = 3;
            } else {
                v0 = 2;
            }
        } else {
            v0 = 1;
        }
    } else {
        v0 = 0;
    }
    u8 r0 = Unk_773370(self->field_98, static_cast<u8>(v0));
    Unk_779db0(self->field_98, static_cast<u8>(v0), static_cast<u16>(a2));
    u32 r1 = Unk_773210(self->field_98, static_cast<u8>(v0));
    u32 r2 = Unk_780ca0(r1, static_cast<u8>(Unk_7734d0(self->field_98, static_cast<u8>(v0))));
    if (static_cast<u8>(r2) < r0) {
        Unk_779f10(self->field_98, static_cast<u8>(v0), static_cast<u8>(r2));
    }
    if (p3_ == nullptr) {
        return;
    }
    u32* p0;
    u32* p1;
    if (p3_->field_18 != 0) {
        if (p3_->field_1c != 0) {
            if (p3_->field_20 != 0) {
                if (p3_->field_24 != 0) {
                    if (p3_->field_8 != 0) {
                        if (p3_->field_c != 0) {
                            if (p3_->field_10 != 0) {
                                if (p3_->field_14 != 0) {
                                    return;
                                }
                                p0 = &p3_->field_14;
                            } else {
                                p0 = &p3_->field_10;
                            }
                        } else {
                            p0 = &p3_->field_c;
                        }
                    } else {
                        p0 = &p3_->field_8;
                    }
                    *p0 = a2;
                    return;
                }
                p1 = &p3_->field_24;
            } else {
                p1 = &p3_->field_20;
            }
        } else {
            p1 = &p3_->field_1c;
        }
    } else {
        p1 = &p3_->field_18;
    }
    *p1 = a1;
    if (p3_->field_8 != 0) {
        if (p3_->field_c != 0) {
            if (p3_->field_10 != 0) {
                if (p3_->field_14 != 0) {
                    return;
                }
                p0 = &p3_->field_14;
            } else {
                p0 = &p3_->field_10;
            }
        } else {
            p0 = &p3_->field_c;
        }
    } else {
        p0 = &p3_->field_8;
    }
    *p0 = a2;
}

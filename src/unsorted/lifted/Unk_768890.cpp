// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_762bb0_Self_60;
struct Unk_762bb0_Self_80;
struct Unk_762bb0_Self_98;
struct Unk_762bb0_Self_a0;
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

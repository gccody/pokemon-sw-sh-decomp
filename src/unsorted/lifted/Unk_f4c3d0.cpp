// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f3d7e0;
struct Unk_f3d800;
struct Unk_f3dac0;
struct Unk_f491c0_View;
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
struct Unk_f4c3d0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4c3d0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4c3d0_Self_2b0;
struct Unk_f4c3d0_Self {
    u64 _0[0x56];
    Unk_f4c3d0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Self, field_2b0, 0x2b0);
struct Unk_f4c3d0_Self_2b0_2e0;
struct Unk_f4c3d0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_f4c3d0_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Self_2b0, field_2e0, 0x2e0);
struct Unk_f4c3d0_Arg1 {
    s32 field_0;
    s32 field_4;
    void* field_8;
    u32 field_10;
    u32 field_14;
    s32 field_18;
    u32 field_1c;
    u8 field_20;
    u8 field_21;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Arg1, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Arg1, field_22, 0x22);
struct Unk_f4c3d0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4c3d0_Self_2b0_2e0, field_48, 0x48);
struct Unk_f4db20_Self_68;
struct Unk_f4db20_Self {
    u64 _0[0xd];
    Unk_f4db20_Self_68* field_68;
    u8 _70[0x10];
    void* field_80;
    void* field_88;
    void* field_90;
    u32 field_98;
    u8 _9c[0x4];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_f4db20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f4db20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f4db20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f4db20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f4db20_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f4db20_Self, field_a0, 0xa0);
struct Unk_f4db20_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f3d7e0_Result {
    u64 _0[0x17];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_b8, 0xb8);
struct Unk_27e1230_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_27e1230_Data_0, field_68, 0x68);
struct Unk_f4db20_Self_68 {
    u64 _0[0xc];
    Unk_f4db20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f4db20_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_f4c940(void*, u32, u64, u64);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
struct Unk_23a0e68;
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
extern const u64 Unk_1b140f0[] __attribute__((visibility("hidden")));
extern const u64 Unk_1f27858[] __attribute__((visibility("hidden")));
extern const u64 Unk_1b14010[] __attribute__((visibility("hidden")));
extern const u64 Unk_1b14020[] __attribute__((visibility("hidden")));
extern const u64 Unk_1f27840[] __attribute__((visibility("hidden")));
void* Unk_e768a0(void*);
bool Unk_e76980(void*);
u32 Unk_e7a6e0(void*, void*);
void Unk_e769b0(void*);
void* Unk_e76a20();
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
void Unk_f3dac0_call(Unk_f3dac0*);
void Unk_f49830(Unk_f491c0_View*, bool);
void Unk_f4a300(void*, bool);
Unk_f3d7e0_Result* Unk_f3d7e0_getField60(const Unk_f3d7e0*);
void Unk_e80580(u64, bool, bool);
extern Unk_27e1230_Data_0* Unk_27e1230;

// 0x7100f4c3d0
void Unk_f4c3d0(void* a0, void* a1) {
    Unk_f4c3d0_Self* self = static_cast<Unk_f4c3d0_Self*>(a0);
    Unk_f4c3d0_Arg1* p1_ = static_cast<Unk_f4c3d0_Arg1*>(a1);
    Unk_f4c3d0_Self_2b0* p0;
    Unk_f4c3d0_Self_2b0_2e0* p1;
    s32 v0;
    void* p2;
    u32 v1;
    u32 v2;
    u64 v3;
    s64 v4;
    u64 v5;
    u64 v6;
    p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f4c3d0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f4c3d0_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    label0:;
        reinterpret_cast<Unk_f4c3d0_Self_2b0_48*>(&p0->field_48)->vf3();
        Unk_f4c940(self, 1, Unk_1b140f0[p1_->field_0], 0xd0ceea805103dd50);
        v0 = p1_->field_4;
        if (v0 == 3) {
            p2 = p1_->field_8;
            if (p2 == nullptr) {
            label1:;
                v1 = p1_->field_10;
                v2 = p1_->field_14;
                Unk_1315b90(p1, 0, v1, 1, 0, 1);
                if (v1 == v2) {
                    v3 = 0xcfa6cf7f00d1f0b8;
                } else {
                    Unk_1315b90(p1, 1, p1_->field_14, 1, 0, 1);
                    v3 = 0xcf9fe07f00cbeeed;
                }
                Unk_f4c940(self, 1, v3, 0xd0c4638050faa366);
                v4 = static_cast<s64>(p1_->field_18);
                Unk_1315b90(p1, 0, p1_->field_1c, 3, 0, 1);
                Unk_f4c940(self, 1, Unk_1f27858[v4], 0xd0c4658050faa6cc);
                Unk_f4c940(self, 1, Unk_1b14010[static_cast<u64>(p1_->field_20) ^ 1],
                           0xd0c4678050faaa32);
                Unk_f4c940(self, 1, Unk_1b14010[static_cast<u64>(p1_->field_21) ^ 1],
                           0xd0c4698050faad98);
                Unk_f4c940(self, 1, Unk_1b14020[static_cast<u64>(p1_->field_22) ^ 1],
                           0xd0c7e78050fdb989);
                if (p1 == nullptr) {
                    return;
                }
                reinterpret_cast<Unk_f4c3d0_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
                return;
            }
            Unk_13133a0(p1, 0, *reinterpret_cast<Unk_23a0e68*>(p2), 0, 0);
            v5 = 0xcfa6d07f00d1f26b;
        } else {
            v6 = Unk_1f27840[v0];
            v5 = v6;
        }
        Unk_f4c940(self, 1, v5, 0xd0c4618050faa000);
        goto label1;
    }
    goto label0;
}

// 0x7100f4db20
bool Unk_f4db20(void* a0) {
    Unk_f4db20_Self* self = static_cast<Unk_f4db20_Self*>(a0);
    u32 v0;
    bool v1;
    u32 v2;
    void* p0;
    void* r0;
    Unk_f4db20_Self_68* p1;
    Unk_f4db20_Self_68_60* p2;
    bool v3;
    void* p3;
    u32 v4;
    void* r1;
    Unk_239a418_Type* r2;
    bool v5;
    v0 = self->field_a0;
    switch (v0) {
        case 0: {
            self->field_90 = Unk_e768a0(Unk_27e1230->field_68);
            v1 = true;
            v2 = 0;
            if (!v1) {
                break;
            }
            if (v2 != 0) {
                self->field_a0 = 4;
                break;
            }
        label0:;
            ++self->field_a0;
            break;
        }
        case 1: {
            v1 = Unk_e76980(self->field_90);
            v2 = 0;
            if (!v1) {
                break;
            }
            if (v2 != 0) {
                self->field_a0 = 4;
                break;
            }
            ++self->field_a0;
            break;
        }
        case 2: {
            p0 = &self->field_98;
            self->field_98 = 0;
            v1 = true;
            v2 = Unk_e7a6e0(self->field_90, p0);
            if (!v1) {
                break;
            }
            if (v2 != 0) {
                self->field_a0 = 4;
                break;
            }
            goto label0;
        }
        case 3: {
            Unk_e769b0(self->field_90);
            r0 = Unk_e76a20();
            p1 = self->field_68;
            self->field_90 = r0;
            if (p1 != nullptr) {
                p2 = p1->field_60;
                if (p2 == nullptr) {
                    v3 = false;
                label1:;
                    if (!v3) {
                        p3 = nullptr;
                    } else {
                        p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
                    }
                    Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p3), 0xb);
                    Unk_f3dac0_call(static_cast<Unk_f3dac0*>(p3));
                    Unk_f49830(static_cast<Unk_f491c0_View*>(self->field_88), false);
                    Unk_f4a300(self->field_80, false);
                    v4 = self->field_98;
                    Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p3))->field_b8 = v4;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = 3;
                    break;
                }
                r1 = p2->vf0();
                r2 = Unk_23fd658::Unk_GetType();
                v5 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2);
            } else {
                v5 = false;
            }
            v3 = v5;
            goto label1;
        }
        case 4:
            Unk_e769b0(self->field_90);
            self->field_90 = Unk_e76a20();
            Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, 1);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = 1;
            break;
    }
    return false;
}

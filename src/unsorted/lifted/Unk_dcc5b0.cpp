// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23e0778;
struct Unk_23f05a8;
struct Unk_c99c60;
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag;
struct Unk_dcc5b0_Local40_0;
struct Unk_dcc5b0_Local40 {
    Unk_dcc5b0_Local40() {}
    Unk_dcc5b0_Local40(const Unk_dcc5b0_Local40&);
    Unk_dcc5b0_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_dcc5b0_Local40, field_0, 0x0);
struct Unk_dcc5b0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcc5b0_Local40_0_68 {
    u8 _0[0x755];
    u8 field_755;
};
PKMN_OFFSET_ASSERT(Unk_dcc5b0_Local40_0_68, field_755, 0x755);
struct Unk_c9f940_Result_208_0;
struct Unk_c9f940_Result {
    u64 _0[0x41];
    Unk_c9f940_Result_208_0** field_208;
    Unk_c9f940_Result_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_210, 0x210);
struct Unk_dcc5b0_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_dcc5b0_Local40_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dcc5b0_Local40_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcc5b0_Local40_0, field_68, 0x68);
struct Unk_c9f940_Result_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result_208_0, field_50, 0x50);
struct Unk_dcc5b0_S0 {
    u64 _0[0x1];
};
Unk_dcc5b0_Local40 Unk_dcaa80();
Unk_c9f940_Result* Unk_c9f940(Unk_c9f940_Manager*, const Unk_c9f940_Tag&);
template <class T0>
bool Unk_61a530(Unk_239a498*);
bool Unk_c99c60_getField1d0(const Unk_c99c60*);
extern void* Unk_27d6158;

// 0x7100dcc5b0
bool Unk_dcc5b0() {
    Unk_dcc5b0_S0 l1;
    Unk_dcc5b0_Local40_0* p0;
    Unk_c9f940_Result* r0;
    Unk_c9f940_Result_208_0* p3;
    Unk_c9f940_Result_208_0* p4;
    Unk_c9f940_Result_208_0** p5;
    Unk_c9f940_Result_208_0** p6;
    Unk_c9f940_Result_208_0** p7;
    Unk_c9f940_Result_208_0** p8;
    void* p9;
    bool v0;
    bool v1;
    bool v2;
    Unk_dcc5b0_Local40 l0 = Unk_dcaa80();
    p0 = l0.field_0;
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_68->field_755 != 0) {
        r0 = Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158),
                        *reinterpret_cast<Unk_c9f940_Tag*>(&l1));
        if (r0->field_210 - r0->field_208 != 0) {
            p3 = *r0->field_208;
            p4 = p3;
            goto label0;
        }
        p4 = nullptr;
    label0:;
        if (!Unk_61a530<Unk_23f05a8>(reinterpret_cast<Unk_239a498*>(&p4->field_50))) {
            p5 = r0->field_208;
            p6 = r0->field_210;
            if (p5 != p6) {
                p7 = p5;
                do {
                    p8 = p7 + 1;
                    p9 = &(*p7)->field_50;
                    if (Unk_61a530<Unk_23e0778>(static_cast<Unk_239a498*>(p9))) {
                        v0 = Unk_c99c60_getField1d0(
                            reinterpret_cast<const Unk_c99c60*>(reinterpret_cast<u64>(p9) - 0x50));
                        goto label1;
                    }
                    v1 = false;
                    p7 = p8;
                } while (p6 != p7);
            } else {
                v1 = false;
            }
        label2:;
            if (v1) {
                v2 = false;
            } else {
                v2 = true;
            }
            reinterpret_cast<Unk_dcc5b0_Local40_0_48*>(&p0->field_48)->vf3();
            l0.field_0 = nullptr;
            return v2;
        }
        v0 = true;
    } else {
        v0 = true;
    }
label1:;
    v1 = v0;
    goto label2;
}

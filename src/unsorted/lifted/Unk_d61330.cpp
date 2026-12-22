// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_793de0_Result;
struct Unk_d61330_S1;
struct Unk_d61330_S0 {
    u8 _0[0x58];
    Unk_793de0_Result* field_58;
    Unk_d61330_S1* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_d61330_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d61330_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d61330_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d61330_S0, field_70, 0x70);
struct Unk_793de0_Result_8;
struct Unk_793de0_Result {
    u8 _0[0x8];
    Unk_793de0_Result_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_793de0_Result, field_8, 0x8);
struct Unk_793de0_Result_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d61330_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_793de0_Result* vf3(void*, u64, u64);
};
struct Unk_793de0_Result_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_793de0_Result_8, field_48, 0x48);
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
void Unk_d613d0(void*);
Unk_793de0_Result* Unk_793de0(Unk_23a8158*);

// 0x7100d61330
Unk_793de0_Result* Unk_d61330(void* a0) {
    Unk_d613d0(a0);
    u64 v0 = 0;
    Unk_793de0_Result* p4;
    do {
        Unk_d61330_S0* p0 = reinterpret_cast<Unk_d61330_S0*>(static_cast<u8*>(a0) + v0);
        Unk_793de0_Result* p1 = p0->field_58;
        if (p1 != nullptr) {
            Unk_793de0_Result* r0 = Unk_793de0(reinterpret_cast<Unk_23a8158*>(p1));
            Unk_793de0_Result* p2 = p0->field_58;
            p0->field_58 = nullptr;
            if (p2 != nullptr) {
                Unk_793de0_Result_8* p3 = p2->field_8;
                new (p2) Unk_23a8158;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_793de0_Result_8_48*>(&p3->field_48)->vf3();
                    p2->field_8 = nullptr;
                }
                Unk_793de0_Result* r1 = p0->field_60->vf3(p2, p0->field_68, p0->field_70);
                p4 = r1;
            } else {
                p4 = r0;
            }
        } else {
            p4 = p1;
        }
        v0 = v0 + 0x70;
    } while (v0 != 0x460);
    return p4;
}

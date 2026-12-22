// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_76cc90_Local170 {
    u8 _0[0x3f];
    bool field_3f;
};
PKMN_OFFSET_ASSERT(Unk_76cc90_Local170, field_3f, 0x3f);
struct Unk_76cc90_Local130 {
    u8 _0[0xff];
    bool field_ff;
};
PKMN_OFFSET_ASSERT(Unk_76cc90_Local130, field_ff, 0xff);
struct Unk_76cc90_Return {
    Unk_76cc90_Return() {}
    Unk_76cc90_Return(const Unk_76cc90_Return&);
};
struct Unk_76a5c0_Result {
    u64 _0[0x5];
    const char* field_28;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_28, 0x28);
struct Unk_76cc90_S0;
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_76a5c0_Result* Unk_76a5c0_get();
extern "C" unsigned long strlen(const char*);
Unk_76cc90_Return Unk_76d0d0(const char*);
extern u8 Unk_1aa9d90 __attribute__((visibility("hidden")));

// 0x710076cc90
Unk_76cc90_Return Unk_76cc90(s32 a0) {
    Unk_76cc90_Local130 l1;
    Unk_76cc90_Local170 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x3f, "waza%04d.wazabin", a0);
    l0.field_3f = false;
    const char* p0 = Unk_76a5c0_get()->field_28;
    u64 r0 = strlen(p0);
    const char* p1;
    if (r0 != 0) {
        p1 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_76cc90_S0*>(
                                        reinterpret_cast<u8*>(const_cast<char*>(p0)) + r0)) -
                                    0x1) == 0x2f
                 ? ""
                 : reinterpret_cast<const char*>(&Unk_1aa9d90);
    } else {
        p1 = "";
    }
    snprintf(reinterpret_cast<char*>(&l1), 0xff, "%s%s%s", p0 == nullptr ? "" : p0, p1,
             reinterpret_cast<const char*>(&l0));
    l1.field_ff = false;
    return Unk_76d0d0(reinterpret_cast<const char*>(&l1));
}

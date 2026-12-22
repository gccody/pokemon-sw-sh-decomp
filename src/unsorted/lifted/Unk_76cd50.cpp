// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_76cd50_Local130 {
    u8 _0[0xff];
    bool field_ff;
};
PKMN_OFFSET_ASSERT(Unk_76cd50_Local130, field_ff, 0xff);
struct Unk_76cd50_Return {
    Unk_76cd50_Return() {}
    Unk_76cd50_Return(const Unk_76cd50_Return&);
};
struct Unk_76a5c0_Result {
    u64 _0[0x6];
    const char* field_30;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_30, 0x30);
struct Unk_76cd50_S0;
Unk_76a5c0_Result* Unk_76a5c0_get();
extern "C" unsigned long strlen(const char*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_76cd50_Return Unk_76d0d0(const char*);
extern u8 Unk_1aa9d90 __attribute__((visibility("hidden")));

// 0x710076cd50
Unk_76cd50_Return Unk_76cd50() {
    const char* p0 = Unk_76a5c0_get()->field_30;
    u64 r0 = strlen(p0);
    const char* p1;
    if (r0 != 0) {
        p1 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_76cd50_S0*>(
                                        reinterpret_cast<u8*>(const_cast<char*>(p0)) + r0)) -
                                    0x1) == 0x2f
                 ? ""
                 : reinterpret_cast<const char*>(&Unk_1aa9d90);
    } else {
        p1 = "";
    }
    Unk_76cd50_Local130 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0xff, "%s%s%s", p0 == nullptr ? "" : p0, p1,
             "wazaoboe_total.bin");
    l0.field_ff = false;
    return Unk_76d0d0(reinterpret_cast<const char*>(&l0));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_76d030_Local130 {
    u8 _0[0xff];
    bool field_ff;
};
PKMN_OFFSET_ASSERT(Unk_76d030_Local130, field_ff, 0xff);
struct Unk_76d030_Return {
    Unk_76d030_Return() {}
    Unk_76d030_Return(const Unk_76d030_Return&);
};
struct Unk_76a5c0_Result {
    u64 _0[0xa];
    const char* field_50;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_50, 0x50);
struct Unk_76d030_S0;
Unk_76a5c0_Result* Unk_76a5c0_get();
extern "C" unsigned long strlen(const char*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_76d030_Return Unk_76d0d0(const char*);
extern u8 Unk_1aa9d90 __attribute__((visibility("hidden")));

// 0x710076d030
Unk_76d030_Return Unk_76d030() {
    const char* p0 = Unk_76a5c0_get()->field_50;
    u64 r0 = strlen(p0);
    const char* p1;
    if (r0 != 0) {
        p1 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_76d030_S0*>(
                                        reinterpret_cast<u8*>(const_cast<char*>(p0)) + r0)) -
                                    0x1) == 0x2f
                 ? ""
                 : reinterpret_cast<const char*>(&Unk_1aa9d90);
    } else {
        p1 = "";
    }
    Unk_76d030_Local130 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0xff, "%s%s%s", p0 == nullptr ? "" : p0, p1, "item.dat");
    l0.field_ff = false;
    return Unk_76d0d0(reinterpret_cast<const char*>(&l0));
}

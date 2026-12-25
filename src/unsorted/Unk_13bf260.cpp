// Scope: common
#include <types.h>
struct Unk_13bd600_Arg;
struct Unk_13bd600_Script;
struct Unk_13bf260_Arg1 {
    u64 _0[0x1];
    s64 field_8;
    s64 field_10;
    u64 field_18;
    s64 field_20;
    s64 field_28;
    s64 field_30;
};
bool Unk_d29470(const s64&);
void Unk_d29850(const s64&);
bool Unk_d212e0(const s64&, const s64&, s32, bool, bool, bool, bool);

static inline bool Unk_13bf260_Do(const s64& l0, const s64& l1, s32 n, bool a, bool b, bool c) {
    if (Unk_d29470(l0))
        return false;
    Unk_d29850(l0);
    return Unk_d212e0(l0, l1, n, a, b, true, c);
}

// 0x71013bf260
u64 Unk_13bf260_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* a1) {
    const Unk_13bf260_Arg1* args = reinterpret_cast<const Unk_13bf260_Arg1*>(a1);
    s64 l0 = args->field_8;
    s64 l1 = args->field_10;
    const s32 n = args->field_18;
    const s64 a = args->field_20;
    const s64 b = args->field_28;
    const s64 c = args->field_30;
    if (Unk_d29470(l0))
        return 0;
    Unk_d29850(l0);
    const bool z = c != 0;
    const bool y = b != 0;
    const bool x = a != 0;
    return Unk_d212e0(l0, l1, n, x, y, true, z);
}

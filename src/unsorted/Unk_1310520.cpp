// Scope: common
#include <types.h>
struct Unk_1310520_Entry {
    u32 field_0;
    u8 field_4;
    u32 field_8;
    u32 field_c;
    u8 field_10;
    u8 field_11;
    u16 field_12;
    u8 field_14;
    u16 field_16;
    u32 field_18;
};
struct Unk_130ffe0;
u64 Unk_130ffa0(void*);
u64 Unk_130ffc0(void*);
u32 Unk_130ffe0_get(const Unk_130ffe0*);
struct Unk_1310520_Table {
    u8 _0[0x18];
    u64 field_18[32][16];
    u64 field_1018[32][16];
    u32 field_2018[32][16];
    u8 field_2818[32][16];
    u32 field_2a18[32][16];
    u32 field_3218[32][16];
    u32 field_3a18[32][16];
    u8 field_4218[32][16];
    u8 field_4418[32][16];
    u16 field_4618[32][16];
    u8 field_4a18[32][16];
    u16 field_4c18[32][16];
    u32 field_5018[32][16];
    u8 _5818[0x11000];
    u32 field_16818;
    u32 field_1681c[32];
    u32 Add(s32 i, void* a2, const Unk_1310520_Entry* e) {
        field_2018[i][field_1681c[i]] = e->field_0;
        field_2818[i][field_1681c[i]] = e->field_4;
        field_2a18[i][field_1681c[i]] = e->field_8;
        field_3218[i][field_1681c[i]] = e->field_c;
        field_4218[i][field_1681c[i]] = e->field_10;
        field_4418[i][field_1681c[i]] = e->field_11;
        field_4618[i][field_1681c[i]] = e->field_12;
        field_4a18[i][field_1681c[i]] = e->field_14;
        field_4c18[i][field_1681c[i]] = e->field_16;
        field_5018[i][field_1681c[i]] = e->field_18;
        field_18[i][field_1681c[i]] = Unk_130ffa0(a2);
        field_1018[i][field_1681c[i]] = Unk_130ffc0(a2);
        field_3a18[i][field_1681c[i]] = Unk_130ffe0_get(static_cast<const Unk_130ffe0*>(a2));
        field_16818 = i + 1;
        return ++field_1681c[i];
    }
};
struct Unk_1310520_Self {
    u8 _0[0x58];
    Unk_1310520_Table field_58;
};
// 0x7101310520
u32 Unk_1310520(void* a0, s32 a1, void* a2, void* a3) {
    return static_cast<Unk_1310520_Self*>(a0)->field_58.Add(
        a1, a2, static_cast<const Unk_1310520_Entry*>(a3));
}

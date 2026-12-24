// Scope: common
// A list of records, the latest first: the sort is an instance of its own of libc++'s, 0x7101511c90
// (__sort), 0x7101512aa0 (__sort4) and 0x7101512df0 (__insertion_sort_incomplete). Placeholder
// names: rename once the class is known.
#include <types.h>

#include <algorithm>

struct Unk_1062350;
struct Unk_1078400;
struct Unk_1078450;
struct Unk_1078480;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_1510820_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4afc];
    u32 field_4b78;
};
PKMN_OFFSET_ASSERT(Unk_1510820_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1510820_Self, field_4b78, 0x4b78);
struct Unk_1510820_Local2a0 {
    bool field_0;
    u8 _1[0x3];
    u8 field_4[0xc];
    bool field_10;
    u8 _11[0x7];
    bool field_18;
    u8 _19[0xf];
    bool field_28;
    u8 _29[0x23];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x2f];
    bool field_90;
    u8 _91[0x7];
    bool field_98;
    u8 _99[0x47];
    bool field_e0;
    u8 _e1[0xaf];
    bool field_190;
    u8 _191[0x4f];
    bool field_1e0;
    u8 _1e1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2a0, field_1e0, 0x1e0);
struct Unk_1510820_Local2f0 {
    bool field_0;
    u8 _1[0x1];
    u8 field_2[0x2];
    u8 field_4[0x4c];
};
PKMN_OFFSET_ASSERT(Unk_1510820_Local2f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2f0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1510820_Local2f0, field_4, 0x4);
struct Unk_1078450_Result {
    u8 field_0;
    u8 _1[0x1];
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1078450_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1078450_Result, field_2, 0x2);
struct Unk_1078400_Result {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1078400_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1078400_Result, field_4, 0x4);
struct Unk_1510820_S0 {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1510820_S0, field_18, 0x18);
struct Unk_1510820_S1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x18];
};
PKMN_OFFSET_ASSERT(Unk_1510820_S1, field_10, 0x10);
Unk_1510820_Local2a0 Unk_1064a20(void*);
Unk_1078450_Result* Unk_1078450_getField28Ptr(Unk_1078450*);
void Unk_1510be0(u64, void*, u32);
Unk_1078400_Result* Unk_1078400_getField190Ptr(Unk_1078400*);
u8 Unk_106fd10(void*);
void* Unk_1062350_getFielda0(const Unk_1062350*);
void* Unk_1062360(void*);
u64* Unk_1078480_getField220Ptr(Unk_1078480*);
extern void* Unk_24ba5b8;

// The times are objects with a comparison of their own: as plain numbers clang loads them the other
// way round.
struct Unk_1511c90_Time {
    s64 field_0;
};
inline bool operator<(const Unk_1511c90_Time& a, const Unk_1511c90_Time& b) {
    return a.field_0 < b.field_0;
}
inline bool operator>(const Unk_1511c90_Time& a, const Unk_1511c90_Time& b) {
    return b < a;
}
struct Unk_1511c90_Entry {
    u64 field_0[5];
    Unk_1511c90_Time field_28;
};
PKMN_SIZE_ASSERT(Unk_1511c90_Entry, 0x30);

// 0x7101510820
// NON_MATCHING: lifted; the sort that it calls matches
bool Unk_1510820(void* a0) {
    Unk_1510820_Self* self = static_cast<Unk_1510820_Self*>(a0);
    Unk_1510820_Local2f0 l1;
    u32 v0;
    void* p0;
    Unk_1078450_Result* r0;
    u8 v1;
    bool v2;
    bool v3;
    bool v4;
    bool v5;
    bool v6;
    bool v7;
    bool v8;
    bool v9;
    bool v10;
    bool v11;
    bool v12;
    bool v13;
    Unk_1078400_Result* r1;
    u8 v14;
    bool v15;
    bool v16;
    bool v17;
    bool v18;
    bool v19;
    bool v20;
    bool v21;
    bool v22;
    bool v23;
    bool v24;
    bool v25;
    u32 v26;
    bool v27;
    void* r2;
    void* r3;
    void* p1;
    u32 v28;
    Unk_1078450_Result* r4;
    u8 v29;
    Unk_1078400_Result* r5;
    u8 v30;
    u32 v31;
    u64 v32;
    bool v33;
    u32 v34;
    u32 v35;
    v0 = self->field_4b78;
    if (v0 <= 0x59) {
        self->field_4b78 = v0 + 1;
        return false;
    }
    self->field_4b78 = 0;
    p0 = Unk_24ba5b8;
    {
        Unk_1510820_Local2a0 l0 = Unk_1064a20(p0);
        r0 = Unk_1078450_getField28Ptr(reinterpret_cast<Unk_1078450*>(&l0));
        l1.field_0 = false;
        v1 = r0->field_0;
        if (v1 != 0) {
            *reinterpret_cast<Unk_Block<0x20>*>(l1.field_2) =
                *reinterpret_cast<Unk_Block<0x20>*>(r0->field_2);
            l1.field_0 = true;
            v2 = true;
        } else {
            v2 = false;
        }
        v3 = l0.field_1e0;
        if (v3) {
            l0.field_1e0 = false;
        }
        v4 = l0.field_190;
        if (v4) {
            l0.field_190 = false;
        }
        v5 = l0.field_e0;
        if (v5) {
            l0.field_e0 = false;
        }
        v6 = l0.field_90;
        if (v6) {
            v7 = l0.field_98;
            if (v7) {
                l0.field_98 = false;
            }
            l0.field_90 = false;
        }
        v8 = l0.field_60;
        if (v8) {
            l0.field_60 = false;
        }
        v9 = l0.field_4c;
        if (v9) {
            l0.field_4c = false;
        }
        v10 = l0.field_28;
        if (v10) {
            l0.field_28 = false;
        }
        v11 = l0.field_18;
        if (v11) {
            l0.field_18 = false;
        }
        v12 = l0.field_10;
        if (v12) {
            l0.field_10 = false;
        }
    }
    if (v2) {
        Unk_1510be0(reinterpret_cast<u64>(self), l1.field_2, 0);
        v13 = l1.field_0;
        if (v13) {
            l1.field_0 = false;
        }
    }
    Unk_1510820_Local2a0 l2 = Unk_1064a20(p0);
    r1 = Unk_1078400_getField190Ptr(reinterpret_cast<Unk_1078400*>(&l2));
    l1.field_0 = false;
    v14 = r1->field_0;
    if (v14 != 0) {
        *reinterpret_cast<Unk_Block<0x4c>*>(l1.field_4) =
            *reinterpret_cast<Unk_Block<0x4c>*>(r1->field_4);
        l1.field_0 = true;
        v15 = true;
    } else {
        v15 = false;
    }
    v16 = l2.field_1e0;
    if (v16) {
        l2.field_1e0 = false;
    }
    v17 = l2.field_190;
    if (v17) {
        l2.field_190 = false;
    }
    v18 = l2.field_e0;
    if (v18) {
        l2.field_e0 = false;
    }
    v19 = l2.field_90;
    if (v19) {
        v20 = l2.field_98;
        if (v20) {
            l2.field_98 = false;
        }
        l2.field_90 = false;
    }
    v21 = l2.field_60;
    if (v21) {
        l2.field_60 = false;
    }
    v22 = l2.field_4c;
    if (v22) {
        l2.field_4c = false;
    }
    v23 = l2.field_28;
    if (v23) {
        l2.field_28 = false;
    }
    v24 = l2.field_18;
    if (v24) {
        l2.field_18 = false;
    }
    v25 = l2.field_10;
    if (v25) {
        l2.field_10 = false;
    }
    if (v15) {
        switch (Unk_106fd10(l1.field_4)) {
            case 0x2c: {
                v26 = 1;
            label0:;
                self->field_78 = v26;
                break;
            }
            case 0x2d: {
                v26 = 2;
                goto label0;
            }
        }
    }
    v27 = l1.field_0;
    if (v27) {
        l1.field_0 = false;
    }
    r2 = Unk_1062350_getFielda0(static_cast<const Unk_1062350*>(p0));
    r3 = Unk_1062360(p0);
    if (r2 != r3) {
        p1 = r2;
        v28 = 1;
        for (;;) {
            r4 = Unk_1078450_getField28Ptr(static_cast<Unk_1078450*>(p1));
            v29 = r4->field_0;
            if (v29 != 0) {
                Unk_1510be0(reinterpret_cast<u64>(self), r4->field_2, v28);
                r5 = Unk_1078400_getField190Ptr(static_cast<Unk_1078400*>(p1));
                l2.field_0 = false;
                v30 = r5->field_0;
                if (v30 != 0) {
                    *reinterpret_cast<Unk_Block<0x4c>*>(l2.field_4) =
                        *reinterpret_cast<Unk_Block<0x4c>*>(r5->field_4);
                    l2.field_0 = true;
                    switch (Unk_106fd10(l2.field_4)) {
                        case 0x2c: {
                            v31 = 1;
                        label1:;
                            reinterpret_cast<Unk_1510820_S0*>(reinterpret_cast<u8*>(self) +
                                                              0x60)[v28]
                                .field_18 = v31;
                            break;
                        }
                        case 0x2d: {
                            v31 = 2;
                            goto label1;
                        }
                    }
                    v32 = *Unk_1078480_getField220Ptr(static_cast<Unk_1078480*>(p1));
                    reinterpret_cast<Unk_1510820_S1*>(reinterpret_cast<u8*>(self) + 0x90)[v28]
                        .field_10 = v32;
                    v33 = l2.field_0;
                    v34 = v28 + 1;
                    if (v33) {
                        l2.field_0 = false;
                        v35 = v34;
                    } else {
                        v35 = v34;
                    }
                } else {
                    v35 = v28;
                }
            } else {
                v35 = v28;
            }
            if (v35 > 0x18f || static_cast<void*>(static_cast<u8*>(r3) - 0x240) == p1) {
                break;
            }
            p1 = static_cast<u8*>(p1) + 0x240;
            v28 = v35;
        }
        if (v35 >= 0x65) {
            Unk_1511c90_Entry* entries = reinterpret_cast<Unk_1511c90_Entry*>(&self->field_78);
            std::sort(entries, reinterpret_cast<Unk_1511c90_Entry*>(&self->field_4b78),
                      [](const Unk_1511c90_Entry& a, const Unk_1511c90_Entry& b) {
                          return a.field_28 > b.field_28;
                      });
        }
    }
    return true;
}

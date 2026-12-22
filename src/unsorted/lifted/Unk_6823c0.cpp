// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6823c0_Arg4_5c8_18;
struct Unk_6823c0_Arg4_5c8 {
    Unk_6823c0_Arg4_5c8* field_0;
    u64 field_8;
    u64 field_10;
    Unk_6823c0_Arg4_5c8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_6823c0_Arg4_5c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6823c0_Arg4_5c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6823c0_Arg4_5c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6823c0_Arg4_5c8, field_18, 0x18);
struct Unk_6823c0_Arg4_5d0;
struct Unk_6823c0_Arg4 {
    u64 _0[0xb4];
    void* field_5a0;
    u64 field_5a8;
    u8 _5b0[0x18];
    u8 field_5c8[0x8];
    Unk_6823c0_Arg4_5d0* field_5d0;
    u8 _5d8[0x10];
    u64 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_6823c0_Arg4, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_6823c0_Arg4, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_6823c0_Arg4, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_6823c0_Arg4, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_6823c0_Arg4, field_5e8, 0x5e8);
struct Unk_6823c0_Arg4_5c8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6823c0_Arg4_5d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6823c0_Arg4_5c8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6823c0_Arg4_5c8_18, field_48, 0x48);

// 0x71006823c0
void Unk_6823c0(u64 a0, u64 a1, u64 a2, u64 a3, void* a4) {
    Unk_6823c0_Arg4* p4_ = static_cast<Unk_6823c0_Arg4*>(a4);
    u64 v0;
    u64 v1;
    u64 v2;
    void* p0;
    Unk_6823c0_Arg4_5c8** p1;
    Unk_6823c0_Arg4_5c8* p2;
    Unk_6823c0_Arg4_5c8* p3;
    u64 v3;
    Unk_6823c0_Arg4_5c8* p4;
    u64 v4;
    Unk_6823c0_Arg4_5c8* p5;
    Unk_6823c0_Arg4_5c8* p6;
    u64 v5;
    Unk_6823c0_Arg4_5c8* p7;
    u64 v6;
    Unk_6823c0_Arg4_5c8* p8;
    Unk_6823c0_Arg4_5c8* p9;
    Unk_6823c0_Arg4_5c8* p10;
    u64 v7;
    u64 v8;
    Unk_6823c0_Arg4_5c8* p11;
    u64 v9;
    u64 v10;
    Unk_6823c0_Arg4_5c8_18* p12;
    Unk_6823c0_Arg4_5c8* p13;
    u64 v11;
    u64 v12;
    v0 = p4_->field_5a8;
    if (v0 == 0) {
        return;
    }
    v1 = v0 - 1 & v0;
    if ((v0 - 1 & v0) != 0) {
        if (v0 <= a0) {
            v2 = a0 - a0 / v0 * v0;
        } else {
            v2 = a0;
        }
    } else {
        v2 = v0 - 1 & a0;
    }
    p0 = p4_->field_5a0;
    p1 = reinterpret_cast<Unk_6823c0_Arg4_5c8**>(static_cast<u64*>(p0)[v2]);
    if (p1 == nullptr) {
        return;
    }
    p2 = *p1;
    if (p2 == nullptr) {
        return;
    }
    if (v1 != 0) {
        p3 = p2;
        for (;;) {
            v3 = p3->field_8;
            if (v3 == a0) {
                if (p3->field_10 == a0) {
                    p4 = p3;
                    break;
                }
            } else {
                if (v3 >= v0) {
                    v4 = v3 - v3 / v0 * v0;
                } else {
                    v4 = v3;
                }
                if (v4 != v2) {
                    return;
                }
            }
            p5 = p3->field_0;
            if (p5 == nullptr) {
                return;
            }
            p3 = p5;
        }
    } else {
        p6 = p2;
        for (;;) {
            v5 = p6->field_8;
            if (v5 != a0 && (v5 & v0 - 1) != v2) {
                return;
            }
            if (v5 == a0 && p6->field_10 == a0) {
                p4 = p6;
                break;
            }
            p7 = p6->field_0;
            if (p7 == nullptr) {
                return;
            }
            p6 = p7;
        }
    }
    if (v1 != 0) {
        if (v0 <= a0) {
            v6 = a0 - a0 / v0 * v0;
        } else {
            v6 = a0;
        }
    } else {
        v6 = v0 - 1 & a0;
    }
    p8 = reinterpret_cast<Unk_6823c0_Arg4_5c8*>(static_cast<u64*>(p0)[v6]);
    p9 = p8;
    for (;;) {
        p10 = p9->field_0;
        if (p10 == p4) {
            break;
        }
        p9 = p10;
    }
    if (p9 != reinterpret_cast<Unk_6823c0_Arg4_5c8*>(p4_->field_5c8)) {
        v7 = p9->field_8;
        if (v1 != 0) {
            if (v7 >= v0) {
                v8 = v7 - v7 / v0 * v0;
            } else {
                v8 = v7;
            }
        } else {
            v8 = v7 & v0 - 1;
        }
        if (v8 == v6) {
        label0:;
            p11 = p4->field_0;
            if (p11 != nullptr) {
                v9 = p11->field_8;
                if (v1 != 0) {
                    if (v9 >= v0) {
                        v10 = v9 - v9 / v0 * v0;
                    } else {
                        v10 = v9;
                    }
                } else {
                    v10 = v9 & v0 - 1;
                }
                if (v10 != v6) {
                    static_cast<u64*>(p4_->field_5a0)[v10] = reinterpret_cast<u64>(p9);
                }
            }
            p9->field_0 = p4->field_0;
            p4->field_0 = nullptr;
            --p4_->field_5e8;
            p12 = p4->field_18;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_6823c0_Arg4_5c8_18_48*>(&p12->field_48)->vf3();
                p4->field_18 = nullptr;
            }
            p4_->field_5d0->vf3(p4, 0x20, 8);
            return;
        }
    }
    p13 = p4->field_0;
    if (p13 != nullptr) {
        v11 = p13->field_8;
        if (v1 != 0) {
            if (v11 >= v0) {
                v12 = v11 - v11 / v0 * v0;
            } else {
                v12 = v11;
            }
        } else {
            v12 = v11 & v0 - 1;
        }
        if (v12 == v6) {
            goto label0;
        }
    }
    static_cast<u64*>(p0)[v6] = 0;
    goto label0;
}

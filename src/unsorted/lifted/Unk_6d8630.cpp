// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6d8630_Self_60 {
    Unk_6d8630_Self_60* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6d8630_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d8630_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d8630_Self_60, field_10, 0x10);
struct Unk_6d8630_Self_70;
struct Unk_6d8630_Self {
    void* field_0;
    u8 _8[0x8];
    u64 field_10;
    u8 _18[0x48];
    u8 field_60[0x10];
    Unk_6d8630_Self_70* field_70;
    u8 _78[0x38];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_6d8630_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d8630_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6d8630_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6d8630_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6d8630_Self, field_b0, 0xb0);
struct Unk_6d8630_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};

// 0x71006d8630
u64 Unk_6d8630(void* a0, const u64& a1) {
    Unk_6d8630_Self* self = static_cast<Unk_6d8630_Self*>(a0);
    u64 v0;
    u64 v1;
    u64 v2;
    u64 v3;
    void* p0;
    Unk_6d8630_Self_60** p1;
    Unk_6d8630_Self_60* p2;
    Unk_6d8630_Self_60* p3;
    u64 v4;
    Unk_6d8630_Self_60* p4;
    u64 v5;
    Unk_6d8630_Self_60* p5;
    Unk_6d8630_Self_60* p6;
    u64 v6;
    Unk_6d8630_Self_60* p7;
    u64 v7;
    Unk_6d8630_Self_60* p8;
    Unk_6d8630_Self_60* p9;
    Unk_6d8630_Self_60* p10;
    u64 v8;
    u64 v9;
    Unk_6d8630_Self_60* p11;
    u64 v10;
    u64 v11;
    Unk_6d8630_Self_60* p12;
    u64 v12;
    u64 v13;
    u64 v14;
    v0 = self->field_10;
    v1 = *const_cast<u64*>(&a1);
    if (v0 == 0) {
        return 0;
    }
    v2 = v0 - 1 & v0;
    if ((v0 - 1 & v0) != 0) {
        if (v1 >= v0) {
            v3 = v1 % v0;
        } else {
            v3 = v1;
        }
        label0:;
        p0 = self->field_0;
        p1 = reinterpret_cast<Unk_6d8630_Self_60**>(static_cast<u64*>(p0)[v3]);
        if (p1 == nullptr) {
            return 0;
        }
        p2 = *p1;
        if (p2 == nullptr) {
            return 0;
        }
        if (v2 != 0) {
            p3 = p2;
            for (;;) {
                v4 = p3->field_8;
                if (v4 == v1) {
                    if (p3->field_10 == v1) {
                        p4 = p3;
                        break;
                    }
                } else {
                    if (v4 >= v0) {
                        v5 = v4 % v0;
                    } else {
                        v5 = v4;
                    }
                    if (v5 != v3) {
                        return 0;
                    }
                }
                p5 = p3->field_0;
                if (p5 == nullptr) {
                    return 0;
                }
                p3 = p5;
            }
        } else {
            p6 = p2;
            for (;;) {
                v6 = p6->field_8;
                if (v6 != v1 && (v6 & v0 - 1) != v3) {
                    return 0;
                }
                if (v6 == v1 && p6->field_10 == v1) {
                    p4 = p6;
                    break;
                }
                p7 = p6->field_0;
                if (p7 == nullptr) {
                    return 0;
                }
                p6 = p7;
            }
        }
        if (v2 != 0) {
            if (v1 >= v0) {
                v7 = v1 % v0;
            } else {
                v7 = v1;
            }
        } else {
            v7 = v1 & v0 - 1;
        }
        p8 = reinterpret_cast<Unk_6d8630_Self_60*>(static_cast<u64*>(p0)[v7]);
        p9 = p8;
        for (;;) {
            p10 = p9->field_0;
            if (p10 == p4) {
                break;
            }
            p9 = p10;
        }
        if (p9 != reinterpret_cast<Unk_6d8630_Self_60*>(self->field_60)) {
            v8 = p9->field_8;
            if (v2 != 0) {
                if (v8 >= v0) {
                    v9 = v8 % v0;
                } else {
                    v9 = v8;
                }
            } else {
                v9 = v8 & v0 - 1;
            }
            if (v9 == v7) {
                label1:;
                p11 = p4->field_0;
                if (p11 != nullptr) {
                    v10 = p11->field_8;
                    if (v2 != 0) {
                        if (v10 >= v0) {
                            v11 = v10 % v0;
                        } else {
                            v11 = v10;
                        }
                    } else {
                        v11 = v10 & v0 - 1;
                    }
                    if (v11 != v7) {
                        static_cast<u64*>(self->field_0)[v11] = reinterpret_cast<u64>(p9);
                    }
                }
                p9->field_0 = p4->field_0;
                p4->field_0 = nullptr;
                --self->field_b0;
                self->field_70->vf3(p4, 0x20, 8);
                return 1;
            }
        }
        p12 = p4->field_0;
        if (p12 != nullptr) {
            v12 = p12->field_8;
            if (v2 != 0) {
                if (v12 >= v0) {
                    v13 = v12 % v0;
                } else {
                    v13 = v12;
                }
            } else {
                v13 = v12 & v0 - 1;
            }
            if (v13 == v7) {
                goto label1;
            }
        }
        static_cast<u64*>(p0)[v7] = 0;
        goto label1;
    }
    v14 = v0 - 1 & v1;
    v3 = v14;
    goto label0;
}

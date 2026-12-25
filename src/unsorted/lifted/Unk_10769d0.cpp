// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_106c9a0_Source;
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_10769d0_Self {
    u64 _0[0x38];
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_10769d0_Self, field_1c0, 0x1c0);
struct Unk_10769d0_Local270 {
    bool field_0;
    u8 _1[0xf];
    u8 field_10[0x10];
    bool field_20;
    u8 _21[0x7];
    bool field_28;
    u8 _29[0xf];
    bool field_38;
    u8 _39[0x23];
    bool field_5c;
    u8 _5d[0x13];
    bool field_70;
    u8 _71[0x2f];
    bool field_a0;
    u8 _a1[0x7];
    bool field_a8;
    u8 _a9[0x47];
    bool field_f0;
    u8 _f1[0xaf];
    bool field_1a0;
    u8 _1a1[0x4f];
    bool field_1f0;
    u8 _1f1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local270, field_1f0, 0x1f0);
struct Unk_10769d0_Local3f0 {
    bool field_0;
    u8 _1[0x7];
    u64 field_8;
    u8 _10[0x164];
    bool field_174;
    u8 _175[0xb];
};
PKMN_OFFSET_ASSERT(Unk_10769d0_Local3f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local3f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10769d0_Local3f0, field_174, 0x174);
struct Unk_10769d0_Local3f0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
};
struct Unk_10769d0_S0 {
    u64 field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_10769d0_S0, field_0, 0x0);
struct Unk_10769d0_S1 {
    u64 field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_10769d0_S1, field_0, 0x0);
struct Unk_10769d0_S2 {
    u64 field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_10769d0_S2, field_0, 0x0);
struct Unk_10769d0_S3 {
    u64 field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_10769d0_S3, field_0, 0x0);
struct Unk_10769d0_S4 {
    u64 field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_10769d0_S4, field_0, 0x0);
struct Unk_10769d0_S5 {
    u64 field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_10769d0_S5, field_0, 0x0);
struct Unk_10769d0_S6 {
    u64 field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_10769d0_S6, field_0, 0x0);
struct Unk_10769d0_S7 {
    u64 field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_10769d0_S7, field_0, 0x0);
struct Unk_10769d0_S8 {
    u64 field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_10769d0_S8, field_0, 0x0);
struct Unk_240b178 {
    virtual ~Unk_240b178();
    virtual void vf2();
    virtual void vf3();
    Unk_240b178() {}
};
Unk_10769d0_Local270 Unk_1077060(void*, u64);
Unk_10769d0_Local3f0 Unk_104ba50(const Unk_106c9a0_Source&, u8);
void Unk_1061760_call(void*, void*, u64);
extern void* Unk_27d1048;

// 0x71010769d0
void Unk_10769d0(void* a0) {
    Unk_10769d0_Self* self = static_cast<Unk_10769d0_Self*>(a0);
    u64 v0;
    u64 v1;
    u64 v2;
    u64 v3;
    u64 v4;
    u64 v5;
    u64 v6;
    u64 v7;
    u64 v8;
    u64 v9;
    void* p0;
    v0 = self->field_1c0;
    v1 = static_cast<u64>(static_cast<u32>(v0) + 1) & 7;
    if (reinterpret_cast<Unk_ItemsAt<Unk_10769d0_S0, 0x30>*>(self)->Unk_At(v1).field_0 == 0) {
        v2 = static_cast<u64>(static_cast<u32>(v0) + 2) & 7;
        if (reinterpret_cast<Unk_ItemsAt<Unk_10769d0_S1, 0x30>*>(self)->Unk_At(v2).field_0 == 0) {
            v3 = static_cast<u64>(static_cast<u32>(v0) + 3) & 7;
            if (reinterpret_cast<Unk_ItemsAt<Unk_10769d0_S2, 0x30>*>(self)->Unk_At(v3).field_0 ==
                0) {
                v4 = static_cast<u64>(static_cast<u32>(v0) + 4) & 7;
                if (reinterpret_cast<Unk_ItemsAt<Unk_10769d0_S3, 0x30>*>(self)
                        ->Unk_At(v4)
                        .field_0 == 0) {
                    v5 = static_cast<u64>(static_cast<u32>(v0) + 5) & 7;
                    if (reinterpret_cast<Unk_ItemsAt<Unk_10769d0_S4, 0x30>*>(self)
                            ->Unk_At(v5)
                            .field_0 == 0) {
                        v6 = static_cast<u64>(static_cast<u32>(v0) + 6) & 7;
                        if (reinterpret_cast<Unk_ItemsAt<Unk_10769d0_S5, 0x30>*>(self)
                                ->Unk_At(v6)
                                .field_0 == 0) {
                            v7 = static_cast<u64>(static_cast<u32>(v0) - 1) & 7;
                            if (reinterpret_cast<Unk_ItemsAt<Unk_10769d0_S6, 0x30>*>(self)
                                    ->Unk_At(v7)
                                    .field_0 == 0) {
                                v8 = v0 & 7;
                                if (reinterpret_cast<Unk_ItemsAt<Unk_10769d0_S7, 0x30>*>(self)
                                        ->Unk_At(v8)
                                        .field_0 == 0) {
                                    v9 = v0;
                                label0:;
                                    Unk_10769d0_Local270 l0 = Unk_1077060(
                                        self,
                                        reinterpret_cast<Unk_ItemsAt<Unk_10769d0_S8, 0x30>*>(self)
                                            ->Unk_At(v9)
                                            .field_0);
                                    if (!l0.field_0) {
                                        return;
                                    }
                                    Unk_10769d0_Local3f0 l1 = Unk_104ba50(
                                        *reinterpret_cast<Unk_106c9a0_Source*>(l0.field_10), 1);
                                    if (l1.field_0) {
                                        p0 = Unk_27d1048;
                                        if (p0 != nullptr) {
                                            Unk_1061760_call(
                                                p0,
                                                reinterpret_cast<Unk_10769d0_Local3f0_8*>(
                                                    &l1.field_8)
                                                    ->vf2(),
                                                0x163);
                                            if (!l1.field_0) {
                                                goto label1;
                                            }
                                        }
                                        new (reinterpret_cast<u8*>(&l1) + 0x8) Unk_240b178;
                                        if (l1.field_174) {
                                            l1.field_174 = false;
                                        }
                                        l1.field_0 = false;
                                    }
                                label1:;
                                    if (!l0.field_0) {
                                        return;
                                    }
                                    if (l0.field_1f0) {
                                        l0.field_1f0 = false;
                                    }
                                    if (l0.field_1a0) {
                                        l0.field_1a0 = false;
                                    }
                                    if (l0.field_f0) {
                                        l0.field_f0 = false;
                                    }
                                    if (l0.field_a0) {
                                        if (l0.field_a8) {
                                            l0.field_a8 = false;
                                        }
                                        l0.field_a0 = false;
                                    }
                                    if (l0.field_70) {
                                        l0.field_70 = false;
                                    }
                                    if (l0.field_5c) {
                                        l0.field_5c = false;
                                    }
                                    if (l0.field_38) {
                                        l0.field_38 = false;
                                    }
                                    if (l0.field_28) {
                                        l0.field_28 = false;
                                    }
                                    if (l0.field_20) {
                                        l0.field_20 = false;
                                    }
                                    l0.field_0 = false;
                                    return;
                                }
                                self->field_1c0 = v8;
                                v9 = v8;
                                goto label0;
                            } else {
                                self->field_1c0 = v7;
                                v9 = v7;
                                goto label0;
                            }
                        } else {
                            self->field_1c0 = v6;
                            v9 = v6;
                            goto label0;
                        }
                    } else {
                        self->field_1c0 = v5;
                        v9 = v5;
                        goto label0;
                    }
                } else {
                    self->field_1c0 = v4;
                    v9 = v4;
                    goto label0;
                }
            } else {
                self->field_1c0 = v3;
                v9 = v3;
                goto label0;
            }
        } else {
            self->field_1c0 = v2;
            v9 = v2;
            goto label0;
        }
    } else {
        self->field_1c0 = v1;
        v9 = v1;
        goto label0;
    }
}

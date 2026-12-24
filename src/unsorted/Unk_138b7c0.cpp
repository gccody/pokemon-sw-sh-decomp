// Scope: common
#include <types.h>
struct Unk_15b7d40;
struct Unk_15b7d50;
struct Unk_15b7d50_arg1;
struct Unk_138b7c0_S0 {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_138b7c0_S0, field_8, 0x8);
struct Unk_138b7c0_S1 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_138b7c0_S1, field_0, 0x0);
struct Unk_138b7c0_Arg1 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_138b7c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Arg1, field_8, 0x8);
struct Unk_138b7c0_Self {
    u64 _0[0x2b8];
    u64 field_15c0;
    u16 field_15c8;
    u8 _15ca[0x6];
    u64 field_15d0;
    u16 field_15d8;
    u8 _15da[0x6];
    u64 field_15e0;
    u16 field_15e8;
    u8 _15ea[0x6];
    u64 field_15f0;
    u16 field_15f8;
    u8 _15fa[0x6];
    u64 field_1600;
    u16 field_1608;
    u8 _160a[0x6];
    u64 field_1610;
    u16 field_1618;
    u8 _161a[0x6];
    u64 field_1620;
    u16 field_1628;
    u8 _162a[0x6];
    u64 field_1630;
    u16 field_1638;
    u8 _163a[0x6];
    u64 field_1640;
    u16 field_1648;
    u8 _164a[0x6];
    u64 field_1650;
    u16 field_1658;
};
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_15c0, 0x15c0);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_15c8, 0x15c8);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_15d0, 0x15d0);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_15d8, 0x15d8);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_15e0, 0x15e0);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_15e8, 0x15e8);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_15f0, 0x15f0);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_15f8, 0x15f8);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1600, 0x1600);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1608, 0x1608);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1610, 0x1610);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1618, 0x1618);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1620, 0x1620);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1628, 0x1628);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1630, 0x1630);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1638, 0x1638);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1640, 0x1640);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1648, 0x1648);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1650, 0x1650);
PKMN_OFFSET_ASSERT(Unk_138b7c0_Self, field_1658, 0x1658);
bool Unk_15b7d50_check(const Unk_15b7d50*, const Unk_15b7d50_arg1*);
u64 Unk_15b7d40_get(const Unk_15b7d40*);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x710138b7c0
void Unk_138b7c0(void* a0, void* a1) {
    Unk_138b7c0_Self* self = static_cast<Unk_138b7c0_Self*>(a0);
    Unk_138b7c0_Arg1* p1_ = static_cast<Unk_138b7c0_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_0;
    u32 v0 = p1_->field_8;
    u64 v1;
    if (v0 == self->field_15c8) {
        v1 = 0;
    } else {
        if (v0 == self->field_15d8) {
            v1 = 1;
        } else {
            if (v0 == self->field_15e8) {
                v1 = 2;
            } else {
                if (v0 == self->field_15f8) {
                    v1 = 3;
                } else {
                    if (v0 == self->field_1608) {
                        v1 = 4;
                    } else {
                        if (v0 == self->field_1618) {
                            v1 = 5;
                        } else {
                            if (v0 == self->field_1628) {
                                v1 = 6;
                            } else {
                                if (v0 == self->field_1638) {
                                    v1 = 7;
                                } else {
                                    if (v0 == self->field_1648) {
                                        v1 = 8;
                                    } else {
                                        if (v0 != self->field_1658) {
                                            u64 l1;
                                            l1 = self->field_15c0;
                                            u64* p0;
                                            u64 v2;
                                            if (Unk_15b7d50_check(
                                                    reinterpret_cast<const Unk_15b7d50*>(&l0),
                                                    reinterpret_cast<const Unk_15b7d50_arg1*>(
                                                        &l1))) {
                                                p0 = &self->field_15c0;
                                                v2 = 0;
                                            } else {
                                                l1 = self->field_15d0;
                                                if (Unk_15b7d50_check(
                                                        reinterpret_cast<const Unk_15b7d50*>(&l0),
                                                        reinterpret_cast<const Unk_15b7d50_arg1*>(
                                                            &l1))) {
                                                    p0 = &self->field_15d0;
                                                    v2 = 1;
                                                } else {
                                                    l1 = self->field_15e0;
                                                    if (Unk_15b7d50_check(
                                                            reinterpret_cast<const Unk_15b7d50*>(
                                                                &l0),
                                                            reinterpret_cast<
                                                                const Unk_15b7d50_arg1*>(&l1))) {
                                                        p0 = &self->field_15e0;
                                                        v2 = 2;
                                                    } else {
                                                        l1 = self->field_15f0;
                                                        if (Unk_15b7d50_check(
                                                                reinterpret_cast<
                                                                    const Unk_15b7d50*>(&l0),
                                                                reinterpret_cast<
                                                                    const Unk_15b7d50_arg1*>(
                                                                    &l1))) {
                                                            p0 = &self->field_15f0;
                                                            v2 = 3;
                                                        } else {
                                                            l1 = self->field_1600;
                                                            if (Unk_15b7d50_check(
                                                                    reinterpret_cast<
                                                                        const Unk_15b7d50*>(&l0),
                                                                    reinterpret_cast<
                                                                        const Unk_15b7d50_arg1*>(
                                                                        &l1))) {
                                                                p0 = &self->field_1600;
                                                                v2 = 4;
                                                            } else {
                                                                l1 = self->field_1610;
                                                                if (Unk_15b7d50_check(
                                                                        reinterpret_cast<
                                                                            const Unk_15b7d50*>(
                                                                            &l0),
                                                                        reinterpret_cast<
                                                                            const Unk_15b7d50_arg1*>(
                                                                            &l1))) {
                                                                    p0 = &self->field_1610;
                                                                    v2 = 5;
                                                                } else {
                                                                    l1 = self->field_1620;
                                                                    if (Unk_15b7d50_check(
                                                                            reinterpret_cast<
                                                                                const Unk_15b7d50*>(
                                                                                &l0),
                                                                            reinterpret_cast<
                                                                                const Unk_15b7d50_arg1*>(
                                                                                &l1))) {
                                                                        p0 = &self->field_1620;
                                                                        v2 = 6;
                                                                    } else {
                                                                        l1 = self->field_1630;
                                                                        if (Unk_15b7d50_check(
                                                                                reinterpret_cast<
                                                                                    const Unk_15b7d50*>(
                                                                                    &l0),
                                                                                reinterpret_cast<
                                                                                    const Unk_15b7d50_arg1*>(
                                                                                    &l1))) {
                                                                            p0 = &self->field_1630;
                                                                            v2 = 7;
                                                                        } else {
                                                                            l1 = self->field_1640;
                                                                            if (Unk_15b7d50_check(
                                                                                    reinterpret_cast<
                                                                                        const Unk_15b7d50*>(
                                                                                        &l0),
                                                                                    reinterpret_cast<
                                                                                        const Unk_15b7d50_arg1*>(
                                                                                        &l1))) {
                                                                                p0 =
                                                                                    &self->field_1640;
                                                                                v2 = 8;
                                                                            } else {
                                                                                l1 =
                                                                                    self->field_1650;
                                                                                if (!Unk_15b7d50_check(
                                                                                        reinterpret_cast<
                                                                                            const Unk_15b7d50*>(
                                                                                            &l0),
                                                                                        reinterpret_cast<
                                                                                            const Unk_15b7d50_arg1*>(
                                                                                            &l1))) {
                                                                                    return;
                                                                                }
                                                                                p0 =
                                                                                    &self->field_1650;
                                                                                v2 = 9;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            reinterpret_cast<Unk_Items<Unk_138b7c0_S0, 0x15c0>*>(
                                                self)
                                                ->Unk_At(v2)
                                                .field_8 = p1_->field_8;
                                            *p0 = Unk_15b7d40_get(
                                                reinterpret_cast<const Unk_15b7d40*>(&l0));
                                            return;
                                        }
                                        v1 = 9;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    reinterpret_cast<Unk_Items<Unk_138b7c0_S1, 0x15c0>*>(self)->Unk_At(v1).field_0 =
        Unk_15b7d40_get(reinterpret_cast<const Unk_15b7d40*>(&l0));
}

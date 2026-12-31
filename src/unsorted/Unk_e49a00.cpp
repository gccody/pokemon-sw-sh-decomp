// Scope: common
#include <types.h>
struct Unk_27771c8;
struct Unk_68da30;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_e49a00_Self_70 {
    u8 _0[0x85];
    bool field_85;
};
PKMN_OFFSET_ASSERT(Unk_e49a00_Self_70, field_85, 0x85);
struct Unk_23a19c8;
struct Unk_e49a00_Self_2178;
struct Unk_e49a00_Self_2288;
struct Unk_e49a00_Self_2398;
struct Unk_e49a00_Self_24a8;
struct Unk_e49a00_Self {
    u64 _0[0xe];
    Unk_e49a00_Self_70* field_70;
    u8 _78[0xc49];
    u8 field_cc1;
    u8 field_cc2;
    u8 field_cc3;
    u8 _cc4[0x14b4];
    Unk_e49a00_Self_2178* field_2178;
    u8 _2180[0x108];
    Unk_e49a00_Self_2288* field_2288;
    u8 _2290[0x108];
    Unk_e49a00_Self_2398* field_2398;
    u8 _23a0[0x108];
    Unk_e49a00_Self_24a8* field_24a8;
    u8 _24b0[0x100];
    u32 field_25b0;
    u32 field_25b4;
    u32 field_25b8;
    u32 field_25bc;
    void* field_25c0;
    void* field_25c8;
    void* field_25d0;
    void* field_25d8;
    u8 field_25e0;
};
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_cc1, 0xcc1);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_cc2, 0xcc2);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_cc3, 0xcc3);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_2178, 0x2178);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_2288, 0x2288);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_2398, 0x2398);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_24a8, 0x24a8);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_25b0, 0x25b0);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_25b4, 0x25b4);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_25b8, 0x25b8);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_25bc, 0x25bc);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_25c0, 0x25c0);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_25c8, 0x25c8);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_25d0, 0x25d0);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_25d8, 0x25d8);
PKMN_OFFSET_ASSERT(Unk_e49a00_Self, field_25e0, 0x25e0);
struct Unk_e49a00_Self_2178 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e49a00_Self_2178, field_170, 0x170);
struct Unk_e49a00_Self_2288 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e49a00_Self_2288, field_170, 0x170);
struct Unk_e49a00_Self_2398 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e49a00_Self_2398, field_170, 0x170);
struct Unk_e49a00_Self_24a8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e49a00_Self_24a8, field_170, 0x170);
struct Unk_e49a00_S0 {
    u64 _0[0x1];
};
struct Unk_e49a00_S1 {
    u64 _0[0x1];
};
u32 Unk_eaf6b0(bool);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u64 Unk_68da30_call(const Unk_68da30*);
void Unk_e47e90(u64, u32);
void Unk_e48a40(void*, u32);
void Unk_e48d00(u64, u32, bool);
void Unk_e49e10(u64, u32);

// 0x7100e49a00
void Unk_e49a00(void* a0) {
    Unk_e49a00_Self* self = static_cast<Unk_e49a00_Self*>(a0);
    u32 r0 = Unk_eaf6b0(self->field_70->field_85);
    bool big = r0 == 2 || r0 == 3;
    void* p0 = self->field_25c0;
    const u8& on = self->field_25e0;
    if (big) {
        Unk_e49a00_S0 l0;
        {
            if (p0 != nullptr) {
                Unk_e49a00_Self_2178* p1 = self->field_2178;
                if (p1 != nullptr && p1->field_170 != 0 && self->field_cc1 != 0) {
                    if (self->field_25b0 == 2) {
                        Unk_23a19c8* r1 = Unk_59bee0<Unk_23a19c8>(
                            static_cast<Unk_27771c8*>(p0),
                            *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l0));
                        if (r1 != nullptr &&
                            Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(r1)) == 0) {
                            Unk_e47e90(reinterpret_cast<u64>(self), 0);
                        }
                    }
                    if (on != 0) {
                        Unk_e48a40(self, 0);
                        Unk_e48d00(reinterpret_cast<u64>(self), 0, false);
                    }
                }
            }
            void* p2 = self->field_25c8;
            if (p2 != nullptr) {
                Unk_e49a00_Self_2288* p3 = self->field_2288;
                if (p3 != nullptr && p3->field_170 != 0) {
                    if (self->field_25b4 == 2) {
                        Unk_23a19c8* r2 = Unk_59bee0<Unk_23a19c8>(
                            static_cast<Unk_27771c8*>(p2),
                            *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l0));
                        if (r2 != nullptr &&
                            Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(r2)) == 0) {
                            Unk_e47e90(reinterpret_cast<u64>(self), 1);
                        }
                    }
                    if (on != 0) {
                        Unk_e48a40(self, 1);
                        Unk_e48d00(reinterpret_cast<u64>(self), 1, false);
                    }
                }
            }
            void* p4 = self->field_25d0;
            if (p4 != nullptr) {
                Unk_e49a00_Self_2398* p5 = self->field_2398;
                if (p5 != nullptr && p5->field_170 != 0 && self->field_cc2 != 0) {
                    if (self->field_25b8 == 2) {
                        Unk_23a19c8* r3 = Unk_59bee0<Unk_23a19c8>(
                            static_cast<Unk_27771c8*>(p4),
                            *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l0));
                        if (r3 != nullptr &&
                            Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(r3)) == 0) {
                            Unk_e47e90(reinterpret_cast<u64>(self), 2);
                        }
                    }
                    if (on != 0) {
                        Unk_e48a40(self, 2);
                        Unk_e48d00(reinterpret_cast<u64>(self), 2, false);
                    }
                }
            }
            void* p6 = self->field_25d8;
            if (p6 == nullptr) {
                return;
            }
            Unk_e49a00_Self_24a8* p7 = self->field_24a8;
            if (p7 == nullptr) {
                return;
            }
            if (p7->field_170 == 0) {
                return;
            }
            if (self->field_cc3 == 0) {
                return;
            }
            if (self->field_25bc == 2) {
                Unk_23a19c8* r4 =
                    Unk_59bee0<Unk_23a19c8>(static_cast<Unk_27771c8*>(p6),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l0));
                if (r4 != nullptr &&
                    Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(r4)) == 0) {
                    Unk_e47e90(reinterpret_cast<u64>(self), 3);
                }
            }
        }
        if (on == 0) {
            return;
        }
        Unk_e48a40(self, 3);
        Unk_e48d00(reinterpret_cast<u64>(self), 3, false);
        return;
    }
    Unk_e49a00_S1 l1;
    if (p0 != nullptr) {
        Unk_e49a00_Self_2178* p8 = self->field_2178;
        if (p8 != nullptr && p8->field_170 != 0 && self->field_cc1 != 0) {
            if (on != 0) {
                Unk_e49e10(reinterpret_cast<u64>(self), 0);
            }
            if (self->field_25b0 == 2) {
                Unk_23a19c8* r5 =
                    Unk_59bee0<Unk_23a19c8>(static_cast<Unk_27771c8*>(self->field_25c0),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l1));
                if (r5 != nullptr &&
                    Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(r5)) == 0) {
                    Unk_e47e90(reinterpret_cast<u64>(self), 0);
                }
            }
        }
    }
    if (self->field_25c8 != nullptr) {
        Unk_e49a00_Self_2288* p9 = self->field_2288;
        if (p9 != nullptr && p9->field_170 != 0) {
            if (on != 0) {
                Unk_e49e10(reinterpret_cast<u64>(self), 1);
            }
            if (self->field_25b4 == 2) {
                Unk_23a19c8* r6 =
                    Unk_59bee0<Unk_23a19c8>(static_cast<Unk_27771c8*>(self->field_25c8),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l1));
                if (r6 != nullptr &&
                    Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(r6)) == 0) {
                    Unk_e47e90(reinterpret_cast<u64>(self), 1);
                }
            }
        }
    }
    if (self->field_25d0 != nullptr) {
        Unk_e49a00_Self_2398* p10 = self->field_2398;
        if (p10 != nullptr && p10->field_170 != 0 && self->field_cc2 != 0) {
            if (on != 0) {
                Unk_e49e10(reinterpret_cast<u64>(self), 2);
            }
            if (self->field_25b8 == 2) {
                Unk_23a19c8* r7 =
                    Unk_59bee0<Unk_23a19c8>(static_cast<Unk_27771c8*>(self->field_25d0),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l1));
                if (r7 != nullptr &&
                    Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(r7)) == 0) {
                    Unk_e47e90(reinterpret_cast<u64>(self), 2);
                }
            }
        }
    }
    if (self->field_25d8 == nullptr) {
        return;
    }
    Unk_e49a00_Self_24a8* p11 = self->field_24a8;
    if (p11 == nullptr) {
        return;
    }
    if (p11->field_170 == 0) {
        return;
    }
    if (self->field_cc3 == 0) {
        return;
    }
    if (on != 0) {
        Unk_e49e10(reinterpret_cast<u64>(self), 3);
    }
    if (self->field_25bc != 2) {
        return;
    }
    Unk_23a19c8* r8 = Unk_59bee0<Unk_23a19c8>(static_cast<Unk_27771c8*>(self->field_25d8),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l1));
    if (r8 == nullptr) {
        return;
    }
    if (Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(r8)) != 0) {
        return;
    }
    Unk_e47e90(reinterpret_cast<u64>(self), 3);
}

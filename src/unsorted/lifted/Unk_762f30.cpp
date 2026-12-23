// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_77f5f0_Self;
struct Unk_762f30_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_762f30_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_762f30_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_762f30_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_762f30_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_762f30_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_762f30_Arg1, field_14, 0x14);
struct Unk_762f30_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_762f30_Self, field_98, 0x98);
struct Unk_763170_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_763170_Self, field_98, 0x98);
struct Unk_763330_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_763330_Self, field_98, 0x98);
struct Unk_765bc0_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765bc0_Self, field_98, 0x98);
struct Unk_766220_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_766220_Self, field_98, 0x98);
struct Unk_767dd0_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767dd0_Self, field_98, 0x98);
struct Unk_76a5c0_Result {
    u8 _0[0x270];
    void* field_270;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_270, 0x270);
struct Unk_767e40_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767e40_Self, field_98, 0x98);
struct Unk_767eb0_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767eb0_Self, field_98, 0x98);
struct Unk_767f20_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767f20_Self, field_98, 0x98);
struct Unk_768350_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768350_Self, field_98, 0x98);
struct Unk_768e50_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768e50_Self, field_98, 0x98);
struct Unk_769270_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_769270_Self, field_98, 0x98);
u32 Unk_772810(void*);
u32 Unk_782d70(u16, u32);
u32 Unk_771ff0(void*);
u16 Unk_774690(void*);
void Unk_77f890(Unk_77f5f0_Self*);
bool Unk_782dd0();
bool Unk_782df0();
u32 Unk_773210(void*, u8);
u32 Unk_7734d0(void*, u8);
u32 Unk_780ca0(u32, u8);
void Unk_765cc0(void*, u32, u8);
u32 Unk_773370(void*, u8);
void Unk_779db0(void*, u8, u16);
void Unk_779f10(void*, u8, u8);
void Unk_77a070(void*, u8, u8);
Unk_76a5c0_Result* Unk_76a5c0_get();
u32 Unk_782f60(void*, void*, u64, u64, void*);
u32 Unk_783700(void*, void*, u64, u32, void*);
u32 Unk_783940(void*, void*, void*, void*);
u32 Unk_7835b0(void*, void*, u64, u64, void*);
u32 Unk_774550(void*);
void Unk_77b1a0(void*, u32);
u32 Unk_772270(void*);
u32 Unk_774f50(void*);
u8 Unk_780480(u32, u32);
u32 Unk_7804c0(u32, u32, u8);
void Unk_77bd70(void*, u32);
void Unk_762700(void*);
void Unk_77a1d0(void*, u8, u16);
void Unk_77b050(void*, bool);

// 0x7100762f30
void Unk_762f30(void* a0, void* a1) {
    Unk_762f30_Self* self = static_cast<Unk_762f30_Self*>(a0);
    Unk_762f30_Arg1* p1_ = static_cast<Unk_762f30_Arg1*>(a1);
    p1_->field_0 = Unk_782d70(Unk_772810(self->field_98), 0);
    p1_->field_4 = Unk_782d70(Unk_772810(self->field_98), 1);
    p1_->field_8 = Unk_782d70(Unk_772810(self->field_98), 2);
    p1_->field_c = Unk_782d70(Unk_772810(self->field_98), 3);
    p1_->field_10 = Unk_782d70(Unk_772810(self->field_98), 4);
    p1_->field_14 = Unk_782d70(Unk_772810(self->field_98), 5);
}

// 0x7100763170
bool Unk_763170(void* a0) {
    Unk_763170_Self* self = static_cast<Unk_763170_Self*>(a0);
    if (Unk_771ff0(self->field_98) != 0x232) {
        return false;
    }
    if (Unk_774690(self->field_98) != 1) {
        return false;
    }
    Unk_77f890(static_cast<Unk_77f5f0_Self*>(self->field_98));
    return Unk_782dd0();
}

// 0x7100763330
bool Unk_763330(void* a0) {
    Unk_763330_Self* self = static_cast<Unk_763330_Self*>(a0);
    if (Unk_771ff0(self->field_98) != 0x365) {
        return false;
    }
    Unk_77f890(static_cast<Unk_77f5f0_Self*>(self->field_98));
    return Unk_782df0();
}

// 0x7100765bc0
void Unk_765bc0(void* a0) {
    Unk_765bc0_Self* self = static_cast<Unk_765bc0_Self*>(a0);
    u32 r0 = Unk_773210(self->field_98, 0);
    Unk_765cc0(self, 0,
               static_cast<u8>(Unk_780ca0(r0, static_cast<u8>(Unk_7734d0(self->field_98, 0)))));
    u32 r1 = Unk_773210(self->field_98, 1);
    Unk_765cc0(self, 1,
               static_cast<u8>(Unk_780ca0(r1, static_cast<u8>(Unk_7734d0(self->field_98, 1)))));
    u32 r2 = Unk_773210(self->field_98, 2);
    Unk_765cc0(self, 2,
               static_cast<u8>(Unk_780ca0(r2, static_cast<u8>(Unk_7734d0(self->field_98, 2)))));
    u32 r3 = Unk_773210(self->field_98, 3);
    Unk_765cc0(self, 3,
               static_cast<u8>(Unk_780ca0(r3, static_cast<u8>(Unk_7734d0(self->field_98, 3)))));
}

// 0x7100766220
void Unk_766220(void* a0, u32 a1) {
    Unk_766220_Self* self = static_cast<Unk_766220_Self*>(a0);
    if (Unk_773210(self->field_98, 0) == a1) {
        return;
    }
    if (Unk_773210(self->field_98, 1) == a1) {
        return;
    }
    if (Unk_773210(self->field_98, 2) == a1) {
        return;
    }
    if (Unk_773210(self->field_98, 3) == a1) {
        return;
    }
    void* p1;
    u32 v0;
    u32 v1;
    u32 v2;
    if (Unk_773210(self->field_98, 0) != 0) {
        if (Unk_773210(self->field_98, 1) != 0) {
            if (Unk_773210(self->field_98, 2) != 0) {
                if (Unk_773210(self->field_98, 3) != 0) {
                    u32 r0 = Unk_773210(self->field_98, 1);
                    u32 r1 = Unk_773370(self->field_98, 1);
                    u32 r2 = Unk_7734d0(self->field_98, 1);
                    Unk_779db0(self->field_98, 0, static_cast<u16>(r0));
                    Unk_779f10(self->field_98, 0, static_cast<u8>(r1));
                    Unk_77a070(self->field_98, 0, static_cast<u8>(r2));
                    u32 r3 = Unk_773210(self->field_98, 2);
                    u32 r4 = Unk_773370(self->field_98, 2);
                    u32 r5 = Unk_7734d0(self->field_98, 2);
                    Unk_779db0(self->field_98, 1, static_cast<u16>(r3));
                    Unk_779f10(self->field_98, 1, static_cast<u8>(r4));
                    Unk_77a070(self->field_98, 1, static_cast<u8>(r5));
                    u32 r6 = Unk_773210(self->field_98, 3);
                    u32 r7 = Unk_773370(self->field_98, 3);
                    u32 r8 = Unk_7734d0(self->field_98, 3);
                    Unk_779db0(self->field_98, 2, static_cast<u16>(r6));
                    Unk_779f10(self->field_98, 2, static_cast<u8>(r7));
                    Unk_77a070(self->field_98, 2, static_cast<u8>(r8));
                    u32 r9 = Unk_780ca0(a1, 0);
                    Unk_779db0(self->field_98, 3, static_cast<u16>(a1));
                    Unk_77a070(self->field_98, 3, 0);
                    void* p0 = self->field_98;
                    p1 = p0;
                    v0 = 3;
                    v1 = r9;
                    Unk_779f10(p1, static_cast<u8>(v0), static_cast<u8>(v1));
                    return;
                }
                v2 = 3;
            } else {
                v2 = 2;
            }
        } else {
            v2 = 1;
        }
    } else {
        v2 = 0;
    }
    u32 r10 = Unk_780ca0(a1, 0);
    Unk_779db0(self->field_98, static_cast<u8>(v2), static_cast<u16>(a1));
    Unk_77a070(self->field_98, static_cast<u8>(v2), 0);
    void* p2 = self->field_98;
    p1 = p2;
    v0 = v2;
    v1 = r10;
    Unk_779f10(p1, static_cast<u8>(v0), static_cast<u8>(v1));
}

// 0x7100767dd0
bool Unk_767dd0(void* a0, u64 a1, u64 a2, void* a3, void* a4) {
    Unk_767dd0_Self* self = static_cast<Unk_767dd0_Self*>(a0);
    u32* p3_ = static_cast<u32*>(a3);
    u32 r0 = Unk_771ff0(self->field_98);
    u32 r1 = Unk_782f60(Unk_76a5c0_get()->field_270, self, a2, a1, a4);
    *p3_ = r1;
    return r0 != r1;
}

// 0x7100767e40
bool Unk_767e40(void* a0, void* a1, u16 a2, void* a3, void* a4) {
    Unk_767e40_Self* self = static_cast<Unk_767e40_Self*>(a0);
    u32* p3_ = static_cast<u32*>(a3);
    u32 r0 = Unk_771ff0(self->field_98);
    u32 r1 = Unk_783700(Unk_76a5c0_get()->field_270, self, reinterpret_cast<u64>(a1), a2, a4);
    *p3_ = r1;
    return r0 != r1;
}

// 0x7100767eb0
bool Unk_767eb0(void* a0, void* a1, void* a2, void* a3) {
    Unk_767eb0_Self* self = static_cast<Unk_767eb0_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u32 r0 = Unk_771ff0(self->field_98);
    u32 r1 = Unk_783940(Unk_76a5c0_get()->field_270, self, a1, a3);
    *p2_ = r1;
    return r0 != r1;
}

// 0x7100767f20
bool Unk_767f20(void* a0, void* a1, u64 a2, void* a3, void* a4) {
    Unk_767f20_Self* self = static_cast<Unk_767f20_Self*>(a0);
    u32* p3_ = static_cast<u32*>(a3);
    u32 r0 = Unk_771ff0(self->field_98);
    u32 r1 = Unk_7835b0(Unk_76a5c0_get()->field_270, self, a2, reinterpret_cast<u64>(a1), a4);
    *p3_ = r1;
    return r0 != r1;
}

// 0x7100768350
bool Unk_768350(void* a0) {
    Unk_768350_Self* self = static_cast<Unk_768350_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    u16 r1 = Unk_774690(self->field_98);
    if (r0 != 0x2a6) {
        return false;
    }
    u32 r2 = Unk_774550(self->field_98);
    if (r1 == 0 && r2 != 0) {
        Unk_77b1a0(self->field_98, 0);
        return true;
    }
    if (r1 != 1) {
        return false;
    }
    if (r2 == 1) {
        return false;
    }
    Unk_77b1a0(self->field_98, 1);
    return true;
}

// 0x7100768e50
void Unk_768e50(void* a0, u8 a1) {
    Unk_768e50_Self* self = static_cast<Unk_768e50_Self*>(a0);
    void* p0 = self->field_98;
    u32 r0 = Unk_772270(p0);
    void* p1 = self->field_98;
    u32 r1 = Unk_774f50(p1);
    u8 r2 = Unk_780480(r0, r1);
    if (r2 == a1) {
        return;
    }
    void* p2 = self->field_98;
    u32 r3 = Unk_772270(p2);
    void* p3 = self->field_98;
    u32 r4 = Unk_774f50(p3);
    u32 r5 = Unk_7804c0(r3, r4, a1);
    void* p4 = self->field_98;
    Unk_77bd70(p4, r5);
}

// 0x7100769270
void Unk_769270(void* a0) {
    Unk_769270_Self* self = static_cast<Unk_769270_Self*>(a0);
    Unk_762700(self);
    Unk_77a1d0(self->field_98, 0, 0);
    Unk_77a1d0(self->field_98, 1, 0);
    Unk_77a1d0(self->field_98, 2, 0);
    Unk_77a1d0(self->field_98, 3, 0);
    Unk_77b050(self->field_98, 1);
}

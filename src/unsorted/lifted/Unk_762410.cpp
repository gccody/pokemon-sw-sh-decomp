// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_77f5f0_Self;
struct Unk_762410_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_762410_Self, field_98, 0x98);
struct Unk_76a5c0_Result {
    u64 _0[0x4e];
    void* field_270;
    u8 field_278;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_278, 0x278);
struct Unk_7636e0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7636e0_Self, field_98, 0x98);
struct Unk_765930_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765930_Self, field_98, 0x98);
struct Unk_7659e0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7659e0_Self, field_98, 0x98);
struct Unk_767c40_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767c40_Self, field_98, 0x98);
struct Unk_767c40_Arg1 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767c40_Arg1, field_98, 0x98);
struct Unk_767f90_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767f90_Self, field_98, 0x98);
struct Unk_769270_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_769270_Self, field_98, 0x98);
Unk_76a5c0_Result* Unk_76a5c0_get();
void Unk_779480(void*, u8);
void Unk_762700(void*);
u32 Unk_771ff0(void*);
void Unk_76ba80(u64, u32, u32);
u32 Unk_772950(void*);
void Unk_77bec0(void*, u64);
void Unk_77adb0(void*, bool);
u32 Unk_771520(void*);
void Unk_778230(void*, u16);
void Unk_777d50(void*, u32);
void Unk_765bc0(void*);
void Unk_77a330(void*, u32);
void Unk_763930(void*, bool);
void Unk_77a480(void*, u8);
bool Unk_770ce0_check(const Unk_770ce0*);
u8 Unk_771d70(void*);
u32 Unk_764640(void*);
u32 Unk_763ff0(void*);
void Unk_778380(void*, u16);
void Unk_77a5d0(void*, u8);
u32 Unk_764740(void*);
u32 Unk_7640e0(void*);
void Unk_7784b0(void*, u16);
void Unk_77a720(void*, u8);
u32 Unk_764840(void*);
u32 Unk_7641d0(void*);
void Unk_7785e0(void*, u16);
void Unk_77a870(void*, u8);
u32 Unk_764940(void*);
u32 Unk_7642c0(void*);
void Unk_778710(void*, u16);
void Unk_77a9c0(void*, u8);
u32 Unk_764a40(void*);
u32 Unk_7643b0(void*);
void Unk_778840(void*, u16);
u32 Unk_771c40(void*);
u32 Unk_774690(void*);
u8 Unk_77fd10(u32, u32, u32);
u32 Unk_7723b0(void*);
u32 Unk_764c30(u64, u32);
void Unk_764df0(void*, u32, u32);
bool Unk_7651c0(void*);
bool Unk_765250(void*);
bool Unk_7652e0(void*);
bool Unk_765370(void*);
bool Unk_765400(void*);
bool Unk_765490(void*);
void Unk_76bd60(u32, u32);
void Unk_76bdf0(u8);
void Unk_76bc60(u32, u16);
u32 Unk_76bc80(u32);
u32 Unk_774550(void*);
bool Unk_780700(u32, u32, u32, u32, u32, u32, u32, u32);
u32 Unk_772270(void*);
u32 Unk_7807b0(u32, u32, u32, u32);
void Unk_76bf30(u32, u32);
u32 Unk_76bfb0_call(u8);
u32 Unk_76bfd0_call(u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_76bff0_call(u32);
u32 Unk_76bfe0_call(u32);
void Unk_768120(void*, u32, u32);
u32 Unk_7726d0(void*);
void Unk_768270(void* pokemon, u16 form, void* arg2);
u8 Unk_7808d0(s32);
u16 Unk_772130(u64);
u32 Unk_780910(u32);
u32 Unk_782e00_get(void*, u8);
void* Unk_77f890(Unk_77f5f0_Self*);
void Unk_77f740(Unk_77f5f0_Self*, u32);
void Unk_778c10(void*, u16);
void Unk_77a1d0(void*, u8, u16);
void Unk_77b050(void*, bool);

// 0x7100762410
void Unk_762410(void* a0) {
    Unk_762410_Self* self = static_cast<Unk_762410_Self*>(a0);
    Unk_76a5c0_Result* r0 = Unk_76a5c0_get();
    void* p0 = self->field_98;
    u8 v0 = r0->field_278;
    Unk_779480(p0, v0);
    Unk_762700(self);
    void* p1 = self->field_98;
    u32 r1 = Unk_771ff0(p1);
    void* p2 = self->field_98;
    u32 l0[0x7];
    Unk_76ba80(reinterpret_cast<u64>(l0), r1, Unk_772950(p2));
    void* p3 = self->field_98;
    Unk_77bec0(p3, reinterpret_cast<u64>(l0));
    void* p4 = self->field_98;
    Unk_77adb0(p4, false);
    void* p5 = self->field_98;
    u32 r2 = Unk_771520(p5);
    void* p6 = self->field_98;
    Unk_778230(p6, static_cast<u16>(r2));
    void* p7 = self->field_98;
    Unk_777d50(p7, 0);
    Unk_765bc0(self);
}

// 0x71007636e0
void Unk_7636e0(void* a0, u32 a1, u32 a2) {
    Unk_7636e0_Self* self = static_cast<Unk_7636e0_Self*>(a0);
    u32 v0 = a2 < 0x1f ? a2 : 0x1f;
    switch (a1) {
        case 0:
            Unk_77a330(self->field_98, v0);
            Unk_763930(self, true);
            return;
        case 1: {
            Unk_77a480(self->field_98, static_cast<u8>(v0));
            bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v1;
            if (r0 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v1 = Unk_764640(self);
            } else {
                v1 = Unk_763ff0(self);
            }
            Unk_778380(self->field_98, static_cast<u16>(v1));
            return;
        }
        case 2: {
            Unk_77a5d0(self->field_98, static_cast<u8>(v0));
            bool r1 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v2;
            if (r1 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v2 = Unk_764740(self);
            } else {
                v2 = Unk_7640e0(self);
            }
            Unk_7784b0(self->field_98, static_cast<u16>(v2));
            return;
        }
        case 3: {
            Unk_77a720(self->field_98, static_cast<u8>(v0));
            bool r2 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v3;
            if (r2 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v3 = Unk_764840(self);
            } else {
                v3 = Unk_7641d0(self);
            }
            Unk_7785e0(self->field_98, static_cast<u16>(v3));
            return;
        }
        case 4: {
            Unk_77a870(self->field_98, static_cast<u8>(v0));
            bool r3 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v4;
            if (r3 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v4 = Unk_764940(self);
            } else {
                v4 = Unk_7642c0(self);
            }
            Unk_778710(self->field_98, static_cast<u16>(v4));
            return;
        }
        default:
            return;
        case 5: {
            Unk_77a9c0(self->field_98, static_cast<u8>(v0));
            bool r4 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
            u32 v5;
            if (r4 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
                static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
                v5 = Unk_764a40(self);
            } else {
                v5 = Unk_7643b0(self);
            }
            Unk_778840(self->field_98, static_cast<u16>(v5));
            return;
        }
    }
}

// 0x7100764da0
void Unk_764da0(void* a0, u32 a1, u32 a2) {
    u32 v0 = Unk_764c30(reinterpret_cast<u64>(a0), a1) + a2;
    Unk_764df0(a0, a1, v0 < 0xfc ? v0 : 0xfc);
}

// 0x7100765070
void Unk_765070(void* a0, u32 a1, u32 a2) {
    u32 r0 = Unk_764c30(reinterpret_cast<u64>(a0), a1);
    Unk_764df0(a0, a1, (r0 < a2 ? a2 : r0) - a2);
}

// 0x7100765180
bool Unk_765180(u64 a0, u32 a1) {
    switch (a1) {
        case 0:
            return Unk_7651c0(reinterpret_cast<void*>(a0));
        default:
            return false;
        case 1:
            return Unk_765250(reinterpret_cast<void*>(a0));
        case 2:
            return Unk_7652e0(reinterpret_cast<void*>(a0));
        case 3:
            return Unk_765370(reinterpret_cast<void*>(a0));
        case 4:
            return Unk_765400(reinterpret_cast<void*>(a0));
        case 5:
            return Unk_765490(reinterpret_cast<void*>(a0));
    }
}

// 0x7100765930
void Unk_765930(void* a0) {
    Unk_765930_Self* self = static_cast<Unk_765930_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    u32 r1 = Unk_774690(self->field_98);
    bool r2 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r2) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r3 = Unk_771ff0(p0);
        u32 r4 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(r3, r4, Unk_7723b0(self->field_98));
    }
    Unk_76bd60(r0, r1);
    Unk_76bdf0(static_cast<u8>(v0));
}

// 0x71007659e0
void Unk_7659e0(void* a0) {
    Unk_7659e0_Self* self = static_cast<Unk_7659e0_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(r1, r2, Unk_7723b0(self->field_98));
    }
    u32 v1 = v0 + 1 >= 0x64 ? 0x64 : v0 + 1;
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bd60(r3, Unk_774690(self->field_98));
    Unk_76bdf0(static_cast<u8>(v1));
}

// 0x7100767c40
u32 Unk_767c40(void* a0, void* a1) {
    Unk_767c40_Self* self = static_cast<Unk_767c40_Self*>(a0);
    Unk_767c40_Arg1* p1_ = static_cast<Unk_767c40_Arg1*>(a1);
    u32 r0 = Unk_771ff0(self->field_98);
    Unk_76bc60(r0, Unk_774690(self->field_98));
    u32 r1 = Unk_76bc80(0x18);
    u32 r2 = Unk_76bc80(0x19);
    u32 r3 = Unk_771ff0(p1_->field_98);
    Unk_76bc60(r3, Unk_774690(p1_->field_98));
    u32 r4 = Unk_76bc80(0x18);
    u32 r5 = Unk_76bc80(0x19);
    u32 r6 = Unk_771ff0(self->field_98);
    u32 r7 = Unk_771ff0(p1_->field_98);
    u32 r8 = Unk_774550(self->field_98);
    if (!Unk_780700(r6, r8, r1, r2, r7, Unk_774550(p1_->field_98), r4, r5)) {
        return 3;
    }
    u32 r9 = Unk_772270(self->field_98);
    return Unk_7807b0(r6, r9, r7, Unk_772270(p1_->field_98));
}

// 0x7100767f90
void Unk_767f90(void* a0, u32 a1, u32 a2) {
    Unk_767f90_Self* self = static_cast<Unk_767f90_Self*>(a0);
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    void* p1 = self->field_98;
    u32 r1 = Unk_774690(p1);
    Unk_76bf30(r0, r1);
    u32 r2 = Unk_76bfb0_call(static_cast<u8>(a2));
    if (Unk_76bfd0_call(a2) != a1) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0;
    if (Unk_76bff0_call(a2)) {
        v0 = Unk_76bfe0_call(a2);
    } else {
        v0 = r1;
    }
    Unk_768120(self, a1, v0);
    void* p2 = self->field_98;
    u32 r3 = Unk_7726d0(p2);
    if (a1 == 0x305 && r3 == 0xe1) {
        void* p3 = self->field_98;
        Unk_768270(self, Unk_7808d0(Unk_772130(reinterpret_cast<u64>(p3))), nullptr);
    } else {
        if (a1 == 0x365) {
            void* p4 = self->field_98;
            u32 r4 = Unk_780910(Unk_772130(reinterpret_cast<u64>(p4)));
            void* p5 = self->field_98;
            if (Unk_771ff0(p5) == 0x365) {
                void* p6 = self->field_98;
                u32 r5 = Unk_782e00_get(Unk_77f890(static_cast<Unk_77f5f0_Self*>(p6)),
                                        static_cast<u8>(r4));
                void* p7 = self->field_98;
                Unk_77f740(static_cast<Unk_77f5f0_Self*>(p7), r5);
            }
        }
    }
    switch (r2) {
        case 6:
        case 0x13:
        case 0x14:
        case 0x2d: {
            void* p8 = self->field_98;
            Unk_778c10(p8, 0);
            return;
        }
        default:
            return;
    }
}

// 0x7100769270
void Unk_769270(void* a0) {
    Unk_769270_Self* self = static_cast<Unk_769270_Self*>(a0);
    Unk_762700(self);
    Unk_77a1d0(self->field_98, 0, 0);
    Unk_77a1d0(self->field_98, 1, 0);
    Unk_77a1d0(self->field_98, 2, 0);
    Unk_77a1d0(self->field_98, 3, 0);
    Unk_77b050(self->field_98, true);
}

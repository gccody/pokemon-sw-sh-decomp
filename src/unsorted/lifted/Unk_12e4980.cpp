// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_7690b0;
struct Unk_e83430;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12e4980_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x110];
    void* field_5d8;
    u8 _5e0[0x10];
    void* field_5f0;
    u8 _5f8[0x198];
    u32 field_790;
    u8 _794[0x5f6c];
    u32 field_6700;
};
PKMN_OFFSET_ASSERT(Unk_12e4980_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12e4980_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12e4980_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12e4980_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12e4980_Self_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_12e4980_Self_0, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_12e4980_Self_0, field_6700, 0x6700);
struct Unk_12e4fd0_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x110];
    void* field_5d8;
    u8 _5e0[0x10];
    void* field_5f0;
    u8 _5f8[0x198];
    u32 field_790;
    u8 _794[0x5f6c];
    u32 field_6700;
};
PKMN_OFFSET_ASSERT(Unk_12e4fd0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12e4fd0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12e4fd0_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12e4fd0_Self_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_12e4fd0_Self_0, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_12e4fd0_Self_0, field_6700, 0x6700);
void* Unk_12d2130(void*);
u32 Unk_14f1f00(void*, u32);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_e83430_call(const Unk_e83430*, void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_7690b0_call(const Unk_7690b0*, u32);
void Unk_12d8f90(void*, void*);
u64 Unk_1500c40(u64);
extern u8 Unk_242ddb8;

// 0x71012e4980
u64 Unk_12e4980(void* a0) {
    Unk_12e4980_Self_0** self = static_cast<Unk_12e4980_Self_0**>(a0);
    Unk_12e4980_Self_0* p0 = *self;
    void* r0 = Unk_12d2130(p0->field_5d8);
    u32 v0 = p0->field_6700;
    if (v0 != 0xff) {
        u32 r1 = Unk_14f1f00(p0->field_5f0, v0);
        if (r1 != static_cast<u32>(-1)) {
            Unk_Stride<0x30>* v1 = reinterpret_cast<Unk_Stride<0x30>*>(&Unk_242ddb8) + r1;
            Unk_e83930(reinterpret_cast<Unk_23f4760*>(p0->field_100),
                       *reinterpret_cast<u64*>(reinterpret_cast<u64>(v1) + 0x10), 0.0f);
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(p0->field_100),
                            reinterpret_cast<void*>(reinterpret_cast<u64>(v1) + 0x18));
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_2b0),
                        *reinterpret_cast<u64*>(reinterpret_cast<u64>(v1) + 0x28))
                ->field_58_0 = false;
        }
        p0->field_6700 = 0xff;
        Unk_7690b0_call(static_cast<const Unk_7690b0*>(r0), 0xff);
        p0->field_790 = 1;
        Unk_12d8f90(p0->field_5d8, r0);
    }
    u64 v2 = p0->field_4c0;
    if (v2 == 0) {
        return 0;
    }
    return Unk_1500c40(v2);
}

// 0x71012e4fd0
u64 Unk_12e4fd0(void* a0, void* a1, u64, void* a3) {
    Unk_12e4fd0_Self_0** self = static_cast<Unk_12e4fd0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_12e4fd0_Self_0* p0 = *self;
    u32 v0 = *p1_;
    u32 v1 = p0->field_6700;
    if (v1 != v0) {
        u32 v2 = *p3_;
        u32 v3 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x608)[v0];
        p0->field_6700 = v0;
        void* r0 = Unk_12d2130(p0->field_5d8);
        if (v1 != 0xff) {
            u32 r1 = Unk_14f1f00(p0->field_5f0, v1);
            if (r1 != static_cast<u32>(-1)) {
                Unk_Stride<0x30>* v4 = reinterpret_cast<Unk_Stride<0x30>*>(&Unk_242ddb8) + r1;
                Unk_e83930(reinterpret_cast<Unk_23f4760*>(p0->field_100),
                           *reinterpret_cast<u64*>(reinterpret_cast<u64>(v4) + 0x10), 0.0f);
                Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(p0->field_100),
                                reinterpret_cast<void*>(reinterpret_cast<u64>(v4) + 0x18));
            }
        }
        Unk_e83430_call(
            reinterpret_cast<const Unk_e83430*>(p0->field_100),
            reinterpret_cast<void*>(
                reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x30>*>(&Unk_242ddb8) + v2) +
                0x10));
        p0->field_790 = 2;
        Unk_7690b0_call(static_cast<const Unk_7690b0*>(r0), v3);
        Unk_12d8f90(p0->field_5d8, r0);
    }
    u64 v5 = p0->field_4c0;
    if (v5 == 0) {
        return 0;
    }
    return Unk_1500c40(v5);
}

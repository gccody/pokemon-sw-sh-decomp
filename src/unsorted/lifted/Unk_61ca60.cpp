// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_61ca60_Self_68;
struct Unk_61ca60_Self {
    u64 _0[0xd];
    Unk_61ca60_Self_68* field_68;
    u8 _70[0x100];
    void* field_170;
    void* field_178;
};
PKMN_OFFSET_ASSERT(Unk_61ca60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_61ca60_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_61ca60_Self, field_178, 0x178);
struct Unk_61ca60_S0 {
    u64 _0[0xea];
    u64 field_750;
    u64 field_758;
};
PKMN_OFFSET_ASSERT(Unk_61ca60_S0, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_61ca60_S0, field_758, 0x758);
struct Unk_61ca60_S3;
struct Unk_61ca60_S2 {
    u64 _0[0x9];
    Unk_61ca60_S3* field_48;
    Unk_61ca60_S3* field_50;
    u8 _58[0x468];
};
PKMN_OFFSET_ASSERT(Unk_61ca60_S2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_61ca60_S2, field_50, 0x50);
struct Unk_61ca60_S3 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x220];
};
PKMN_OFFSET_ASSERT(Unk_61ca60_S3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61ca60_S3, field_20, 0x20);
struct Unk_61ca60_S1 {
    Unk_61ca60_S0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61ca60_S1, field_0, 0x0);
struct Unk_61ca60_Self_68 {
    u64 _0[0x52];
    void* field_290;
};
PKMN_OFFSET_ASSERT(Unk_61ca60_Self_68, field_290, 0x290);
void Unk_6115c0(void*, void*, void*, bool);

// 0x710061ca60
void Unk_61ca60(void* a0, void* a1, void* a2, u32 a3) {
    Unk_61ca60_Self* self = static_cast<Unk_61ca60_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_170;
    void* p1 = self->field_178;
    if (p1 == p0) {
        return;
    }
    u64 v0 = 0;
    void* p2 = p0;
    void* p3 = p1;
    do {
        u64 v1 = v0 << 4;
        Unk_61ca60_S0* p4 = static_cast<Unk_61ca60_S1*>(p2)[v0].field_0;
        void* p11;
        void* p12;
        if (p4->field_758 != p4->field_750) {
            Unk_61ca60_S2* p5 = &static_cast<Unk_61ca60_S2*>(self->field_68->field_290)[v0];
            Unk_61ca60_S3* p6 = p5->field_48;
            Unk_61ca60_S3* p7 = p5->field_50;
            if (p6 != p7) {
                Unk_61ca60_S3* p8 = p6;
                do {
                    if (p8->field_0 == *p1_) {
                        Unk_6115c0(reinterpret_cast<void*>(*reinterpret_cast<u64*>(
                                       static_cast<u8*>(self->field_170) + v1)),
                                   p8->field_20, a2, (a3 & 1) != 0);
                    }
                    p8 = p8 + 1;
                } while (p7 != p8);
                void* p9 = self->field_170;
                void* p10 = self->field_178;
                p11 = p10;
                p12 = p9;
            } else {
                p11 = p3;
                p12 = p2;
            }
        } else {
            p11 = p3;
            p12 = p2;
        }
        v0 = v0 + 1;
        p2 = p12;
        p3 = p11;
    } while (static_cast<u64>(
                 static_cast<s64>(reinterpret_cast<u64>(p3) - reinterpret_cast<u64>(p2)) >> 4) >
             v0);
}

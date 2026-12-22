// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_775210_Self_10;
struct Unk_775210_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_775210_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_775210_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_775210_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_775210_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_775210_Self, field_19, 0x19);
struct Unk_775210_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_775210_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_775210_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_775210_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_775210_Self_10, field_8, 0x8);
struct Unk_775210_S0 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_775210_S0, field_1, 0x1);
void Unk_770b80(void*, u32, u32);
u16 Unk_770a50(const void*, u32);
u64 Unk_67c120(u64, u64, u32);
void* Unk_770af0(void*, u32, u32);
void Unk_76ba80(u64, u32, u32);
u32 Unk_772950(void*);
extern u8 Unk_1f0c2e0 __attribute__((visibility("hidden")));
extern u8 Unk_2779f38;

// 0x7100775210
void* Unk_775210(void* a0, void* a1, u32 a2) {
    Unk_775210_Self* self = static_cast<Unk_775210_Self*>(a0);
    Unk_775210_Self_10* p0 = self->field_10;
    u32 v0 = a2 < 0xd ? a2 : 0xd;
    if (!(p0->field_4 & 4)) {
        if (self->field_18 != 0) {
            Unk_770b80(p0->field_8, 0x140, p0->field_0);
            void* p1 = self->field_8;
            if (p1 != nullptr) {
                Unk_770b80(p1, 0x10, self->field_10->field_0);
            }
            Unk_775210_Self_10* p2 = self->field_10;
            self->field_18 = 0;
            u16 v1 = p2->field_6;
            if (v1 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
                Unk_775210_Self_10* p3 = self->field_10;
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
            }
        }
        Unk_775210_Self_10* p4 = self->field_10;
        u64 v2;
        if (!(p4->field_4 & 4)) {
            v2 = reinterpret_cast<u64>(
                reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x50>*>(p4) +
                                      reinterpret_cast<Unk_775210_S0*>(
                                          &Unk_1f0c2e0)[static_cast<u64>(p4->field_0) >> 0xd & 0x1f]
                                          .field_1) +
                0x8);
        } else {
            v2 = reinterpret_cast<u64>(&Unk_2779f38);
        }
        u64 r0 = Unk_67c120(reinterpret_cast<u64>(a1), v2, v0);
        if (self->field_18 == 0) {
            if (self->field_19 == 0) {
                Unk_775210_Self_10* p5 = self->field_10;
                if (p5 != nullptr) {
                    self->field_10->field_6 =
                        Unk_770a50(reinterpret_cast<const void*>(p5->field_8), 0x140);
                    Unk_775210_Self_10* p6 = self->field_10;
                    Unk_770af0(p6->field_8, 0x140, p6->field_0);
                }
                void* p7 = self->field_8;
                void* p9;
                if (p7 != nullptr) {
                    Unk_775210_Self_10* p8 = self->field_10;
                    if (p8 != nullptr) {
                        void* r1 = Unk_770af0(p7, 0x10, p8->field_0);
                        p9 = r1;
                    } else {
                        p9 = p7;
                    }
                } else {
                    p9 = nullptr;
                }
                self->field_18 = 1;
                return p9;
            }
            return reinterpret_cast<void*>(r0);
        }
        return reinterpret_cast<void*>(r0);
    }
    u32 l0[0x7];
    Unk_76ba80(reinterpret_cast<u64>(l0), 0x37b, Unk_772950(self));
    return reinterpret_cast<void*>(
        Unk_67c120(reinterpret_cast<u64>(a1), reinterpret_cast<u64>(l0), v0));
}

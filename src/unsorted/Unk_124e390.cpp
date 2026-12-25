// Scope: common
#include <types.h>
template <u64 Count, u64 Stride, typename T, typename Test>
inline s64 Unk_CountIf(const T* first, Test test) {
    s64 count = 0;
    for (u64 i = 0; i < Count; ++i) {
        if (test(*reinterpret_cast<const T*>(reinterpret_cast<const u8*>(first) + i * Stride))) {
            ++count;
        }
    }
    return count;
}
struct Unk_124e390_Self_78 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x70];
    s32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_124e390_Self_78, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_124e390_Self_78, field_640, 0x640);
struct Unk_124e390_Self {
    u64 _0[0xf];
    Unk_124e390_Self_78* field_78;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x8];
    u32 field_98;
    u32 field_9c;
    u32 field_a0;
    u32 field_a4;
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    u32 field_b4;
    u32 field_b8;
    u32 field_bc;
    u8 _c0[0x8];
    u32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_124e390_Self, field_c8, 0xc8);
u32 Unk_7a21c0(void*);
void Unk_124a730(void*, u32);
void Unk_124e5c0(void*);
void Unk_7a22e0(void*);
void Unk_124e750(void*);
void Unk_124e7f0(void*);
void Unk_124ea20(void*);
void Unk_124e510(void*);

// 0x710124e390
void Unk_124e390(void* a0) {
    Unk_124e390_Self* self = static_cast<Unk_124e390_Self*>(a0);
    Unk_124e390_Self_78* p0 = self->field_78;
    u32 v0 = p0->field_5cc;
    switch (v0) {
        case 0: {
            if (reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x64c)[p0->field_640] == 3) {
                return;
            }
            u32 v1 = self->field_c8;
            if (v1 == Unk_7a21c0(p0)) {
                return;
            }
            Unk_124e390_Self_78* p1 = self->field_78;
            void* p2 = self->field_88;
            Unk_124a730(p2, Unk_7a21c0(p1));
            self->field_c8 = Unk_7a21c0(self->field_78);
            return;
        }
        case 3:
            Unk_124e5c0(self);
            break;
        case 4:
            Unk_7a22e0(p0);
            self->field_78->field_5cc = 0;
            break;
        case 7:
            Unk_124e750(self);
            break;
        case 5:
            if (reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x64c)[p0->field_640] == 3) {
                if (static_cast<u64>(static_cast<s64>(static_cast<s32>(Unk_CountIf<10, 0x4>(
                        &self->field_98, [](const auto& x) { return x != 0; })))) < 10) {
                    Unk_124e7f0(self);
                    break;
                }
                p0->field_5cc = 0;
                break;
            }
            Unk_124ea20(self);
            break;
        case 6:
            Unk_124e510(self);
            break;
    }
    self->field_78->field_5cc = 0;
}

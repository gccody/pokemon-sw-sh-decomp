// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_946840_S0 {
    u64 _0[0x68];
    u32 field_340;
    u8 _344[0x11c];
};
PKMN_OFFSET_ASSERT(Unk_946840_S0, field_340, 0x340);
struct Unk_23c29c0 {
    u64 _0[0x78];
    float32x4_t field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_3c0, 0x3c0);
struct Unk_946840_S3 {
    u64 _0[0x69];
    Unk_23c29c0* field_348;
    Unk_23c29c0* field_350;
    u8 _358[0x108];
};
PKMN_OFFSET_ASSERT(Unk_946840_S3, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_946840_S3, field_350, 0x350);
struct Unk_946840_S1 {
    u64 _0[0x69];
    Unk_23c29c0* field_348;
    Unk_23c29c0* field_350;
    Unk_23c29c0* field_358;
    u8 _360[0x100];
};
PKMN_OFFSET_ASSERT(Unk_946840_S1, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_946840_S1, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_946840_S1, field_358, 0x358);
struct Unk_946840_Self {
    u64 _0[0x298];
    u8 field_14c0;
};
PKMN_OFFSET_ASSERT(Unk_946840_Self, field_14c0, 0x14c0);
void Unk_962fb0(u64, u8);
void Unk_98e220(Unk_23c29c0*, void*, u32, bool, bool);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x7100946840
void Unk_946840(void* a0, u32 a1, void* a2) {
    Unk_946840_Self* self = static_cast<Unk_946840_Self*>(a0);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    Unk_962fb0(reinterpret_cast<u64>(self), self->field_14c0 == 0);
    u8 v0 = self->field_14c0;
    reinterpret_cast<Unk_Items<Unk_946840_S0, 0x8c0>*>(self)->Unk_At(v0).field_340 = a1;
    switch (a1) {
        case 1:
        case 2:
        case 3:
        case 4: {
            Unk_946840_S1* p0 =
                &reinterpret_cast<Unk_Items<Unk_946840_S1, 0x8c0>*>(self)->Unk_At(v0);
            Unk_98e220(p0->field_348, reinterpret_cast<u8*>(p0) + 0x360, 3, true, false);
            Unk_98e220(p0->field_350, reinterpret_cast<u8*>(p0) + 0x360, 3, true, true);
            Unk_98e220(p0->field_358, reinterpret_cast<u8*>(p0) + 0x470, 4, true, false);
            reinterpret_cast<Unk_Vector&>(p0->field_358->field_3c0) =
                reinterpret_cast<Unk_Vector&>(*p2_);
            return;
        }
        case 5:
        case 6: {
            Unk_946840_S3* p1 =
                &reinterpret_cast<Unk_Items<Unk_946840_S3, 0x8c0>*>(self)->Unk_At(v0);
            Unk_98e220(p1->field_348, reinterpret_cast<u8*>(p1) + 0x360, 3, true, false);
            Unk_98e220(p1->field_350, reinterpret_cast<u8*>(p1) + 0x360, 3, true, true);
            return;
        }
        default:
            return;
    }
}

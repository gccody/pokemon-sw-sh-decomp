// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_67bdb0;
struct Unk_23a0e68;
struct Unk_e83b20;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_fce890_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    void* field_5d0;
    u8 _5d8[0x130];
    u64 field_708;
    void* field_710;
    void* field_718;
    void* field_720;
    void* field_728;
    u8 _730[0x18];
    u8 field_748;
    u8 field_749;
};
PKMN_OFFSET_ASSERT(Unk_fce890_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fce890_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fce890_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fce890_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_fce890_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_fce890_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_fce890_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_fce890_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_fce890_Self, field_749, 0x749);
struct Unk_fce890_Arg2 {
    u8 _0[0x1a];
    u8 field_1a;
    u8 field_1b;
};
PKMN_OFFSET_ASSERT(Unk_fce890_Arg2, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_fce890_Arg2, field_1b, 0x1b);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
struct Unk_239a418;
void Unk_1314a80(void*, u32, Unk_239a418&, u8, u8);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_e83b20_call(const Unk_e83b20*, void*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);

// 0x7100fce890
void Unk_fce890(void* a0, u32 a1, void* a2) {
    Unk_fce890_Self* self = static_cast<Unk_fce890_Self*>(a0);
    Unk_fce890_Arg2* p2_ = static_cast<Unk_fce890_Arg2*>(a2);
    if (self->field_748 != 0 && self->field_749 == 2) {
        Unk_67be60_call(static_cast<Unk_23a0e68*>(self->field_718),
                        reinterpret_cast<const u16*>(p2_));
        void* p0 = self->field_5d0;
        u64 l0;
        {
            l0 = 0xcf177e9705ae4de5;
            Unk_67d450(static_cast<Unk_239a418*>(p0), &l0,
                       static_cast<Unk_239a418*>(self->field_728));
        }
        Unk_1314a80(self->field_710, 0, *reinterpret_cast<Unk_239a418*>(self->field_718),
                    p2_->field_1a, p2_->field_1b);
        Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_710), self->field_720,
                         *reinterpret_cast<Unk_239a418*>(self->field_728));
        Unk_e83b20_call(
            reinterpret_cast<const Unk_e83b20*>(self->field_100),
            (reinterpret_cast<void*>(
                reinterpret_cast<u64>(
                    static_cast<Unk_Stride<0x8>*>(reinterpret_cast<void*>(self->field_708)) +
                    static_cast<s32>(a1)) +
                0x2a0)),
            Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(self->field_720)), 0xa);
    } else {
        Unk_67be60_call(static_cast<Unk_23a0e68*>(self->field_718),
                        reinterpret_cast<const u16*>(p2_));
        void* p2 = self->field_5d0;
        u64 l1;
        l1 = 0xcf177e9705ae4de5;
        Unk_67d450(static_cast<Unk_239a418*>(p2), &l1, static_cast<Unk_239a418*>(self->field_728));
        Unk_1314a80(self->field_710, 0, *reinterpret_cast<Unk_239a418*>(self->field_718),
                    p2_->field_1a, p2_->field_1b);
        Unk_1311c60_call(static_cast<Unk_1311c60*>(self->field_710), self->field_720,
                         *reinterpret_cast<Unk_239a418*>(self->field_728));
        Unk_e83b20_call(
            reinterpret_cast<const Unk_e83b20*>(self->field_100),
            (reinterpret_cast<void*>(
                reinterpret_cast<u64>(
                    static_cast<Unk_Stride<0x8>*>(reinterpret_cast<void*>(self->field_708)) +
                    static_cast<s32>(a1)) +
                0x290)),
            Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(self->field_720)), 0xa);
    }
}

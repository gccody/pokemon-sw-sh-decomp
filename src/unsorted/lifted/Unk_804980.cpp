// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e8a20;
struct Unk_7ee6b0;
struct Unk_23aca38 {
    virtual ~Unk_23aca38();
    Unk_23aca38(void*);
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_23aca38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23aca38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23aca38, field_18, 0x18);
struct Unk_804980_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_804980_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_804980_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_804980_Arg1, field_10, 0x10);
struct Unk_8049d0_Self {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8049d0_Self, field_10, 0x10);
bool Unk_82d990_call(u32);
bool Unk_7eb290(u16);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u64 Unk_7ef750(const Unk_7ee6b0*, u32);
u32 Unk_82da30(u8);
u32 Unk_7f89e0(const u64*);
void Unk_7e94d0(Unk_7e8a20*);
void Unk_7e9610(Unk_7e8a20*, u16, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7e95a0(Unk_7e8a20*, u16, u32);
void Unk_7e8f60_call(Unk_7e8a20*, u32);
u32 Unk_7e9830(Unk_7e8a20*, u16);
void Unk_7e9510(Unk_7e8a20*);

// 0x7100804980
Unk_23aca38::Unk_23aca38(void* a0) {
    Unk_804980_Arg1* p1_ = static_cast<Unk_804980_Arg1*>(a0);
    field_8 = p1_->field_0;
    field_10 = p1_->field_8;
    field_18 = p1_->field_10;
}

// 0x71008049d0
u32 Unk_8049d0(void* a0, void* a1, u32 a2, u32 a3) {
    Unk_8049d0_Self* self = static_cast<Unk_8049d0_Self*>(a0);
    if (Unk_82d990_call(a2)) {
        if (Unk_7eb290(static_cast<u16>(a2))) {
            if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0x25)) {
                u64 l0;
                l0 = Unk_7ef750(static_cast<const Unk_7ee6b0*>(a1), 0x25);
                return Unk_82da30(static_cast<u8>(Unk_7f89e0(reinterpret_cast<const u64*>(&l0))));
            }
            Unk_7e94d0(static_cast<Unk_7e8a20*>(self->field_10));
            void* p0 = self->field_10;
            Unk_7e9610(static_cast<Unk_7e8a20*>(p0), 2,
                       Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
            Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x14, a3);
            Unk_7e95a0(static_cast<Unk_7e8a20*>(self->field_10), 0x12, a2);
            Unk_7e8f60_call(static_cast<Unk_7e8a20*>(self->field_10), 0xe0);
            u32 r0 = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x12);
            Unk_7e9510(static_cast<Unk_7e8a20*>(self->field_10));
            return r0;
        }
        return a2;
    }
    return a2;
}

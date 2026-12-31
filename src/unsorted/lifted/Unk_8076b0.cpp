// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e8a20;
struct Unk_7ee6b0;
struct Unk_8076b0_Self {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8076b0_Self, field_10, 0x10);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_7e94d0(Unk_7e8a20*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7e9610(Unk_7e8a20*, u16, u32);
void Unk_7e95a0(Unk_7e8a20*, u16, u32);
void Unk_7e9720(Unk_7e8a20*, u16, u32, u32, u32);
void Unk_7e8f60_call(Unk_7e8a20*, u32);
u32 Unk_7e9830(Unk_7e8a20*, u16);
u32 Unk_7f7700(u32, u32);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
void Unk_7e9510(Unk_7e8a20*);

// 0x71008076b0
u32 Unk_8076b0(void* a0, void* a1, u32 a2) {
    Unk_8076b0_Self* self = static_cast<Unk_8076b0_Self*>(a0);
    u32 r0 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a1), 0xc);
    Unk_7e94d0(static_cast<Unk_7e8a20*>(self->field_10));
    void* p0 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p0), 2,
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x32, r0);
    Unk_7e95a0(static_cast<Unk_7e8a20*>(self->field_10), 0x59, 1);
    Unk_7e95a0(static_cast<Unk_7e8a20*>(self->field_10), 0x51, 0);
    Unk_7e9720(static_cast<Unk_7e8a20*>(self->field_10), 0x38, 0x1000, 0x19a, 0x20000);
    Unk_7e8f60_call(static_cast<Unk_7e8a20*>(self->field_10), 0x13);
    u32 r1 = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x32);
    u32 r2 = Unk_7f7700(r1, Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x38));
    u32 r3 = Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(a1));
    u64 v0;
    if (r3 == 1 && Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x59) != 0) {
        v0 = r2 * 0x32 / 0x64;
    } else {
        v0 = r2;
    }
    u32 v1 = static_cast<u32>(v0) >> 4 < 0x271 ? static_cast<u32>(v0) : 0x2710;
    u32 v2;
    if (a2 & 1) {
        u32 r4 = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x51);
        v2 = r4 == 0 ? v1 : 0x2710 - v1;
    } else {
        v2 = v1;
    }
    Unk_7e9510(static_cast<Unk_7e8a20*>(self->field_10));
    return v2;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e8a20;
struct Unk_7ee6b0;
struct Unk_80bde0_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_80bde0_Self, field_10, 0x10);
u32 Unk_7f0b30(void*);
void Unk_7e94d0(Unk_7e8a20*);
void Unk_7e9610(Unk_7e8a20*, u16, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7e9680(Unk_7e8a20*, u16, u32);
void Unk_7e8f60_call(Unk_7e8a20*, u32);
u32 Unk_7e9830(Unk_7e8a20*, u16);
void Unk_7e9510(Unk_7e8a20*);

// 0x710080bde0
bool Unk_80bde0(void* a0, void* a1, void* a2, u32, void* a4) {
    Unk_80bde0_Self* self = static_cast<Unk_80bde0_Self*>(a0);
    u8* p4_ = static_cast<u8*>(a4);
    *p4_ = 1;
    u32 r0 = Unk_7f0b30(a2);
    if (r0 == 0x19) {
        return false;
    }
    Unk_7e94d0(static_cast<Unk_7e8a20*>(self->field_10));
    void* p0 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p0), 3,
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    void* p1 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p1), 4,
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)));
    Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x24, r0);
    Unk_7e9680(static_cast<Unk_7e8a20*>(self->field_10), 0x49, 1);
    Unk_7e9680(static_cast<Unk_7e8a20*>(self->field_10), 0x56, *p4_);
    Unk_7e8f60_call(static_cast<Unk_7e8a20*>(self->field_10), 0xbd);
    u32 v0 = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x49) != 0;
    *p4_ = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x56) != 0;
    Unk_7e9510(static_cast<Unk_7e8a20*>(self->field_10));
    return v0 != 0;
}

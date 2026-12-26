// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e8a20;
struct Unk_7ee6b0;
struct Unk_806cf0_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_806cf0_Self, field_10, 0x10);
bool Unk_7ef2b0_call(void*);
void Unk_7e94d0(Unk_7e8a20*);
void Unk_7e9610(Unk_7e8a20*, u16, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7e9680(Unk_7e8a20*, u16, u32);
void Unk_7e8f60_call(Unk_7e8a20*, u32);
u32 Unk_7e9830(Unk_7e8a20*, u16);
void Unk_7e9510(Unk_7e8a20*);

// 0x7100806cf0
bool Unk_806cf0(void* a0, void* a1) {
    Unk_806cf0_Self* self = static_cast<Unk_806cf0_Self*>(a0);
    if (Unk_7ef2b0_call(a1)) {
        return false;
    }
    Unk_7e94d0(static_cast<Unk_7e8a20*>(self->field_10));
    void* p0 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p0), 2,
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    Unk_7e9680(static_cast<Unk_7e8a20*>(self->field_10), 0x59, 0);
    Unk_7e8f60_call(static_cast<Unk_7e8a20*>(self->field_10), 0xb);
    u32 v0 = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x59) != 0;
    Unk_7e9510(static_cast<Unk_7e8a20*>(self->field_10));
    return v0 != 0;
}

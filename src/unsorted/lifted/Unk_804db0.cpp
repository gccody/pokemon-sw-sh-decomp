// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e8a20;
struct Unk_7ee6b0;
struct Unk_804db0_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_804db0_Self, field_10, 0x10);
struct Unk_808a90_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_808a90_Self, field_10, 0x10);
bool Unk_780c60(u32, u32);
void Unk_7e94d0(Unk_7e8a20*);
void Unk_7e9610(Unk_7e8a20*, u16, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7e9680(Unk_7e8a20*, u16, u32);
void Unk_7e8f60_call(Unk_7e8a20*, u32);
u32 Unk_7e9830(Unk_7e8a20*, u16);
void Unk_7e9510(Unk_7e8a20*);

// 0x7100804db0
bool Unk_804db0(void* a0, void* a1, void* a2, u32 a3) {
    Unk_804db0_Self* self = static_cast<Unk_804db0_Self*>(a0);
    bool r0 = Unk_780c60(a3, 0xd);
    Unk_7e94d0(static_cast<Unk_7e8a20*>(self->field_10));
    void* p0 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p0), 3,
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    void* p1 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p1), 4,
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)));
    Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x12, a3);
    Unk_7e9680(static_cast<Unk_7e8a20*>(self->field_10), 0x59, r0);
    Unk_7e8f60_call(static_cast<Unk_7e8a20*>(self->field_10), 5);
    u32 v0 = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x59) != 0;
    Unk_7e9510(static_cast<Unk_7e8a20*>(self->field_10));
    return v0 != 0;
}

// 0x7100808a90
bool Unk_808a90(void* a0, void* a1, void* a2, void* a3) {
    Unk_808a90_Self* self = static_cast<Unk_808a90_Self*>(a0);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_7e94d0(static_cast<Unk_7e8a20*>(self->field_10));
    void* p0 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p0), 3,
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    void* p1 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p1), 4,
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)));
    Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x12, *p3_);
    Unk_7e9680(static_cast<Unk_7e8a20*>(self->field_10), 0x59, 0);
    Unk_7e8f60_call(static_cast<Unk_7e8a20*>(self->field_10), 0x1e);
    u32 v0 = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x59) != 0;
    Unk_7e9510(static_cast<Unk_7e8a20*>(self->field_10));
    return v0 != 0;
}

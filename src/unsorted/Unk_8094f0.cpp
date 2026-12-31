// Scope: common
#include <types.h>
struct Unk_7e8a20;
struct Unk_7ee6b0;
struct Unk_8094f0_Self {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8094f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8094f0_Self, field_10, 0x10);
s32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_7e94d0(Unk_7e8a20*);
void Unk_7e9610(Unk_7e8a20*, u16, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7e9680(Unk_7e8a20*, u16, u32);
void Unk_7e8f60_call(Unk_7e8a20*, u32);
u8 Unk_7e9830(Unk_7e8a20*, u16);
void Unk_7e9510(Unk_7e8a20*);
u8 Unk_80d940_call(void*, void*);
u32 Unk_7f7ff0(u32);

static inline bool Unk_8094f0_Roll(u8 k) {
    if (k == 0xff) {
        return Unk_7f7ff0(0x14);
    }
    if (k > 0xdb) {
        return Unk_7f7ff0(0xf);
    }
    return Unk_7f7ff0(k > 0xb3 ? 0xa : 0);
}
// 0x71008094f0
u8 Unk_8094f0(void* a0, void* a1, void* a2, bool a3, void* a4) {
    Unk_8094f0_Self* self = static_cast<Unk_8094f0_Self*>(a0);
    u16* p4_ = static_cast<u16*>(a4);
    if (Unk_7eef50(static_cast<const Unk_7ee6b0*>(a2), 0xd) > *p4_) {
        return 0;
    }
    Unk_7e94d0(static_cast<Unk_7e8a20*>(self->field_10));
    void* p0 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p0), 3,
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    void* p1 = self->field_10;
    Unk_7e9610(static_cast<Unk_7e8a20*>(p1), 4,
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)));
    Unk_7e9610(static_cast<Unk_7e8a20*>(self->field_10), 0x59, a3);
    Unk_7e9680(static_cast<Unk_7e8a20*>(self->field_10), 0x3f, 0);
    Unk_7e8f60_call(static_cast<Unk_7e8a20*>(self->field_10), 0x8f);
    u8 r = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_10), 0x3f);
    Unk_7e9510(static_cast<Unk_7e8a20*>(self->field_10));
    if (r == 0) {
        if (!Unk_8094f0_Roll(Unk_80d940_call(self->field_8, a2))) {
            return 0;
        }
        r = 5;
    }
    *p4_ = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a2), 0xd) - 1;
    return r;
}

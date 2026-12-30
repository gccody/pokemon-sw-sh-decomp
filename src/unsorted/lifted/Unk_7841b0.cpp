// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d50;
struct Unk_7841b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u64 vf10(u32);
    u8 _8[0x80];
    u8 field_88;
    u8 field_89;
};
PKMN_OFFSET_ASSERT(Unk_7841b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7841b0_Self, field_89, 0x89);
bool Unk_762d50_call(const Unk_762d50*);
class Unk_23a7aa8;
void Unk_76f6c0(void*, Unk_23a7aa8&);
bool Unk_767950(void*, u32);

// 0x71007841b0
void Unk_7841b0(void* a0, u32 a1, void* a2) {
    Unk_7841b0_Self* self = static_cast<Unk_7841b0_Self*>(a0);
    if (a1 > 5) {
        return;
    }
    if (self->vf10(a1) == 0) {
        return;
    }
    if (Unk_762d50_call(static_cast<const Unk_762d50*>(a2))) {
        return;
    }
    bool r0 =
        Unk_762d50_call(static_cast<const Unk_762d50*>(reinterpret_cast<void*>(self->vf10(a1))));
    Unk_76f6c0(reinterpret_cast<void*>(self->vf10(a1)), *reinterpret_cast<Unk_23a7aa8*>(a2));
    if (r0) {
        ++self->field_88;
    }
    if (self->field_89 != a1) {
        return;
    }
    if (self->field_88 != 0) {
        u32 v0 = 0;
        for (;;) {
            if (!Unk_767950(reinterpret_cast<void*>(self->vf10(v0)), 2)) {
                self->field_89 = v0;
                return;
            }
            u32 v1 = v0 + 1;
            if (v1 >= self->field_88) {
                break;
            }
            v0 = v1;
        }
    }
    self->field_89 = 0;
}

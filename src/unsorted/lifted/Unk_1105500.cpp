// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1105500_Self {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13(u32);
    u8 _8[0x250];
    void* field_258;
};
PKMN_OFFSET_ASSERT(Unk_1105500_Self, field_258, 0x258);
bool Unk_685820(void*, u32);
bool Unk_685a50(void*, u32);
bool Unk_685c60(u64, u32);

// 0x7101105500
bool Unk_1105500(void* a0) {
    Unk_1105500_Self* self = static_cast<Unk_1105500_Self*>(a0);
    u32 r0 = self->vf13(0);
    bool r1 = Unk_685820(self->field_258, r0);
    if (r1 && Unk_685a50(self->field_258, r0) &&
        !Unk_685c60(reinterpret_cast<u64>(self->field_258), r0)) {
        return true;
    }
    u32 r2 = self->vf13(2);
    bool r3 = Unk_685820(self->field_258, r2);
    if (r3 && Unk_685a50(self->field_258, r2) &&
        !Unk_685c60(reinterpret_cast<u64>(self->field_258), r2)) {
        return true;
    }
    return false;
}

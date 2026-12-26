// Scope: common
// How well one type works against another, with the changes that events
// 0x4e and 0x4f make. Placeholder names.
#include "battle/battle_engine/Unk_804630.h"

u64 Unk_7ef750(const Unk_7ee6b0*, u32);
u16 Unk_7f89e0(const u64*);
bool Unk_7f8a70(void*);
u32 Unk_7f7130_call(u8, u8);
u32 Unk_7f7140_call(u32, u32);

// 0x7100806030
u32 Unk_806030(Unk_804630_Flow* self, void* a1, void* a2, u8 type, u8 targetType, bool other) {
    const Unk_7ee6b0* defender = static_cast<const Unk_7ee6b0*>(a2);
    const u32 event = other ? 0x4f : 0x4e;
    Unk_7e94d0(self->field_10);
    Unk_7e9610(self->field_10, 3, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    Unk_7e9610(self->field_10, 4, Unk_7ee6b0_getField7d(defender));
    Unk_7e9610(self->field_10, 0x15, targetType);
    Unk_7e9610(self->field_10, 0x16, type);
    Unk_7e9680(self->field_10, 0x52, 0);
    Unk_7e9680(self->field_10, 0x53, 0);
    Unk_7e9680(self->field_10, 0x3d, 0xe);
    Unk_7e9680(self->field_10, 0x17, 0x12);
    if (Unk_7ef4c0(defender, 0x11)) {
        u64 condition = Unk_7ef750(defender, 0x11);
        const u8 lost = Unk_7f89e0(&condition);
        if (static_cast<u8>(Unk_7e9830(self->field_10, 0x15)) == lost) {
            if (Unk_7f8a70(&condition))
                Unk_7e97b0(self->field_10, 0x53, 1);
            else
                Unk_7e97b0(self->field_10, 0x52, 1);
        }
    }
    if (Unk_7ef4c0(defender, 0x15)) {
        if (Unk_7e9830(self->field_10, 0x16) == 4)
            Unk_7e97b0(self->field_10, 0x52, 1);
    }
    if (Unk_7ef4c0(defender, 0x20)) {
        if (Unk_7e9830(self->field_10, 0x16) == 4)
            Unk_7e97b0(self->field_10, 0x52, 1);
    }
    Unk_7e8f60_call(self->field_10, event);
    const u32 fits = Unk_7e9830(self->field_10, 0x52);
    const u32 always = Unk_7e9830(self->field_10, 0x53);
    const u32 second = Unk_7e9830(self->field_10, 0x17);
    u32 result = Unk_7e9830(self->field_10, 0x3d);
    Unk_7e9510(self->field_10);
    if (always)
        return 7;
    if (result == 0xe)
        result = Unk_7f7130_call(type, targetType);
    if (static_cast<u8>(second) != 0x12)
        result = Unk_7f7140_call(result, Unk_7f7130_call(second, targetType));
    return result != 0 || fits == 0 ? result : 7;
}

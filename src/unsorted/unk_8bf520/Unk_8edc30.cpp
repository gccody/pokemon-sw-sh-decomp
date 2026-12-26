// Scope: common
// 0x71008edc30: what a message about an effect of the battle's field shows,
// from the battle's view. Placeholder names: rename once the class is known.
#include "unsorted/unk_8bf520/Unk_8edc30.h"

struct Unk_802460;
struct Unk_802470;
struct Unk_802480;
struct Unk_802490;
bool Unk_802460_check(const Unk_802460* self);
u32 Unk_802470_getField1c(const Unk_802470* self);
u32 Unk_802480_get(const Unk_802480* self);
u32 Unk_802490_getField18(const Unk_802490* self);

// 0x71008edc30
bool Unk_8edc30(Unk_8edc30_Out* out, const Unk_8edc30_Self* self, const Unk_8edc30_In* in) {
    const u32 kind = in->field_8;
    const Unk_8a9b50_Info* info = self->field_0->vf264(self->field_29, kind);
    bool shown = Unk_802460_check(reinterpret_cast<const Unk_802460*>(info));
    u32 most = 0;
    u32 left = 0;
    if (!shown)
        return false;
    switch (in->field_4) {
        case 4:
            switch (kind) {
                case 1:
                    self->field_0->vf242(&most, &left, self->field_29);
                    break;
                case 0:
                    self->field_0->vf243(&most, &left, self->field_29);
                    break;
                case 0x11:
                    self->field_0->vf244(&most, &left, self->field_29);
                    break;
                default:
                    left = Unk_802480_get(reinterpret_cast<const Unk_802480*>(info));
                    most = left - Unk_802490_getField18(reinterpret_cast<const Unk_802490*>(info));
                    break;
            }
            break;
        case 3:
            most = Unk_802470_getField1c(reinterpret_cast<const Unk_802470*>(info));
            break;
        case 1:
            break;
        default:
            return false;
    }
    if (out != nullptr) {
        out->field_0 = in->field_10;
        out->field_8 = in->field_18;
        out->field_10 = in->field_0;
        out->field_14 = in->field_4;
        out->field_18 = most;
        out->field_1c = left;
    }
    return true;
}

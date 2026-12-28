// Scope: common
#include "unsorted/unk_b2b110/Unk_23d2148.h"

// Whether all of the object's parts are ready, and its own state is one of three.
// 0x7100b8cf10
bool Unk_b8cf10(void* a0) {
    Unk_23d2148* self = static_cast<Unk_23d2148*>(a0);
    if (self->field_270 != nullptr) {
        u32 ready = 1;  // in bit 0
        for (int i = 0; i < 16; ++i) {
            void* part = Unk_b7d410(self->field_270, self->field_2dc[i].id);
            Unk_239a418_Ref<Unk_b7c4f0_Object> first = Unk_b7c4f0(part);
            Unk_239a418_Ref<Unk_b7c4f0_Object> second = Unk_b7c540(part);
            if (first.Get() != nullptr)
                ready = (ready & 1) && first.Get()->vf18();
            if (second.Get() != nullptr)
                ready = (ready & 1) && second.Get()->vf18();
        }
        if (!(ready & 1))
            return false;
    }
    switch (self->field_3a4.state) {
        case 0:
        case 3:
        case 5:
            return true;
    }
    return false;
}

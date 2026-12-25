// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
struct Unk_38a420_Matrix { f32 field_0[3][3]; };
struct Unk_38a420_Self {
    u8 _0[0x88];
    Unk_KeyArray<u64, Unk_38a420_Matrix> field_88;
};
struct Unk_32c180_Result { f32 field_0[3][3]; };
Unk_38a420_Matrix* Unk_32c180(u64);
// 0x710038a420
Unk_38a420_Matrix* Unk_38a420(void* a0, u64 a1) {
    Unk_38a420_Self* self = static_cast<Unk_38a420_Self*>(a0);
    Unk_38a420_Matrix* p = self->field_88.Set(a1);
    if (p == nullptr) { return nullptr; }
    Unk_38a420_Matrix* r = Unk_32c180(a1);
    if (r == nullptr) { self->field_88.Unset(a1); return nullptr; }
            for (int i = 0; i < 3; ++i) {
                for (int j = 0; j < 3; ++j) {
                    p->field_0[i][j] = r->field_0[j][i];
                }
            }
    return p;
}

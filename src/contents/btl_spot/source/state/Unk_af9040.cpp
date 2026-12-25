// Scope: common
// A battle spot state marks the saved block its session uses as begun (+0x0: 0 to 1), when the
// session's result is the block's. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b22330_Data.h"

struct Unk_abb7d0;
Unk_abb7d0* Unk_af7320(Unk_23f43c8* state);
u32 Unk_abb7d0_getField190c(const Unk_abb7d0* self);

// 0x7100af9040
void Unk_af9040(void* a0) {
    Unk_abb7d0* session = Unk_af7320(static_cast<Unk_23f43c8*>(a0));
    if (session == nullptr)
        return;
    Unk_b077d0_Result result = Unk_ab97d0_get(reinterpret_cast<const Unk_ab97c0*>(session));
    if (result.field_0 == 0 || result.field_848 != 0x644)
        return;
    if (Unk_abb7d0_getField190c(session) == 1) {
        Unk_b22330_Data data;
        Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&data));
        if (result.field_0 == data.field_8) {
            if (data.field_0 == 0)
                data.field_0 = 1;
            Unk_1386b80(reinterpret_cast<Unk_1386be0_T*>(&data));
        }
    } else if (Unk_abb7d0_getField190c(session) == 2) {
        Unk_b22330_Data data;
        Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&data));
        if (result.field_0 == data.field_8) {
            if (data.field_0 == 0)
                data.field_0 = 1;
            Unk_1386da0(reinterpret_cast<Unk_1386be0_T*>(&data));
        }
    }
}

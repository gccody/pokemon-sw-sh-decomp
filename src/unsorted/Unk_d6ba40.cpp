// Scope: common
// Six callers of functions that take the object the manager holds at +0x68 (a reference
// is kept over the call) and an id, and return a reference. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"

using Unk_d6ba40_Ref = Unk_239a418_Ref<Unk_239a418>;

struct Unk_d6ba40_Manager {
    u8 _0[0x68];
    Unk_d6ba40_Ref field_68;
};
PKMN_OFFSET_ASSERT(Unk_d6ba40_Manager, field_68, 0x68);

extern Unk_d6ba40_Manager* Unk_24ba5a8;

template <Unk_d6ba40_Ref (*Call)(void* object, void* id)>
static Unk_d6ba40_Ref Unk_d6ba40_CallWithObject(const s64& id) {
    Unk_239a418_Ref2<Unk_239a418> object(Unk_24ba5a8->field_68);
    return Call(object.Get(), const_cast<s64*>(&id));
}

// 0x7100d6bad0
Unk_d6ba40_Ref Unk_d6bad0(void* object, void* id);

// 0x7100d6ba40
Unk_d6ba40_Ref Unk_d6ba40(const s64& id) {
    return Unk_d6ba40_CallWithObject<Unk_d6bad0>(id);
}

// 0x7100d7b0d0
Unk_d6ba40_Ref Unk_d7b0d0(void* object, void* id);

// 0x7100d7b040
Unk_d6ba40_Ref Unk_d7b040(const s64& id) {
    return Unk_d6ba40_CallWithObject<Unk_d7b0d0>(id);
}

// 0x7100d95350
Unk_d6ba40_Ref Unk_d95350(void* object, void* id);

// 0x7100d952c0
Unk_d6ba40_Ref Unk_d952c0(const s64& id) {
    return Unk_d6ba40_CallWithObject<Unk_d95350>(id);
}

// 0x7100dae510
Unk_d6ba40_Ref Unk_dae510(void* object, void* id);

// 0x7100dae480
Unk_d6ba40_Ref Unk_dae480(const s64& id) {
    return Unk_d6ba40_CallWithObject<Unk_dae510>(id);
}

// 0x7100db4070
Unk_d6ba40_Ref Unk_db4070(void* object, void* id);

// 0x7100db3fe0
Unk_d6ba40_Ref Unk_db3fe0(const s64& id) {
    return Unk_d6ba40_CallWithObject<Unk_db4070>(id);
}

// 0x7100dc7e20
Unk_d6ba40_Ref Unk_dc7e20(void* object, void* id);

// 0x7100dc7d90
Unk_d6ba40_Ref Unk_dc7d90(const s64& id) {
    return Unk_d6ba40_CallWithObject<Unk_dc7e20>(id);
}

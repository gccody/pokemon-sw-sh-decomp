// Scope: common
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// The entry list an owner holds.
inline Unk_2419ad0* Unk_Find2419ad0(Unk_27771c8* owner) {
    return Unk_59bee0<Unk_2419ad0>(owner, {});
}
Unk_239a418_Ref<Unk_27771c8> Unk_11633e0(Unk_241b640*);
void Unk_1132280(Unk_2419ad0*, Unk_1132310_Key);
void Unk_11611d0(u64, bool);

// 0x710119b140
Unk_1f2da68_Value Unk_119b140(void* a0) {
    Unk_11611d0(reinterpret_cast<u64>(Unk_1197110(static_cast<Unk_241b640*>(a0))), false);
    if (Unk_2419ad0* found = Unk_Find2419ad0(Unk_11633e0(static_cast<Unk_241b640*>(a0)).m_ptr)) {
        const Unk_1132310_Key key = Unk_1139900_Key(Unk_1306f20(Unk_2419d80[6]));
        Unk_1132280(found, key);
    }
    return {0x44d86c6f774e203b, 0};
}

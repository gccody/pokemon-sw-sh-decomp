// Scope: common
#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"

struct Unk_241b640;
const Unk_1139f10_Self* Unk_1197110(Unk_241b640*);
void Unk_1132310(Unk_2419ad0*, Unk_1132310_Key);
void Unk_116f1c0_call(void*);
void* Unk_1197210(Unk_241b640*);
void Unk_1170840(void*);
void* Unk_11971e0(Unk_241b640*);

// 0x7101195bc0
void Unk_1195bc0(void* a0) {
    Unk_2419ad0* found =
        Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(Unk_1197110(static_cast<Unk_241b640*>(a0))), {});
    if (found != nullptr) {
        Unk_1132310(found, Unk_1139900_KeyOf(16));
        Unk_1132310(found, Unk_1139900_KeyOf(17));
    }
    Unk_116f1c0_call(Unk_1197210(static_cast<Unk_241b640*>(a0)));
    Unk_1170840(Unk_11971e0(static_cast<Unk_241b640*>(a0)));
}

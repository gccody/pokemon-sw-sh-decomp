// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_7c2d80_Main;
struct Unk_8a9070;

void* Unk_8a9070_getField58(const Unk_8a9070*);
bool Unk_7ca170(const Unk_7c2d80_Main*, u8);
Unk_239a418_Ref<Unk_239a418> Unk_7ca190(const Unk_7c2d80_Main*, u8);

static inline const Unk_7c2d80_Main* Unk_950bb0_GetMain(void* a0) {
    return static_cast<const Unk_7c2d80_Main*>(
        Unk_8a9070_getField58(static_cast<const Unk_8a9070*>(a0)));
}

// 0x7100950bb0
Unk_239a418_Ref<Unk_239a418> Unk_950bb0(void* a0, u32 a1) {
    if (Unk_950bb0_GetMain(a0) == nullptr)
        return Unk_239a418_Ref<Unk_239a418>();
    if (Unk_7ca170(Unk_950bb0_GetMain(a0), a1))
        return Unk_239a418_Ref<Unk_239a418>();
    return Unk_7ca190(Unk_950bb0_GetMain(a0), a1);
}

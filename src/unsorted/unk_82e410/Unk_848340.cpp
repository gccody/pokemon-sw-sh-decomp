// Scope: common
// Tells the client that one of its Pokemon is of the kind at +0x298, or
// passes it on. Placeholder names.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_7fe2d0;
struct Unk_800a30;
struct Unk_7cac90;
struct Unk_7cb380;
void* Unk_7fe2d0_getField188(const Unk_7fe2d0* self);
void* Unk_800990(void* self, u8 index);
bool Unk_800ae0(const Unk_800a30*);
u32 Unk_7cac90_call(const Unk_7cac90*, u32);
u32 Unk_7cb380_call(const Unk_7cb380*, u32, u32);
void Unk_811ee0(const Unk_811d90_Self*, u8);
void Unk_848410(void*, u32);

// 0x7100848340
void Unk_848340(Unk_23acc98* self, u32 client) {
    const Unk_7fe2d0* field = reinterpret_cast<const Unk_7fe2d0*>(
        Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(self)));
    if (!Unk_800ae0(
            static_cast<const Unk_800a30*>(Unk_800990(Unk_7fe2d0_getField188(field), client))))
        return;
    const u8 count = Unk_7cac90_call(reinterpret_cast<const Unk_7cac90*>(Unk_82a9b0_getField8(
                                         reinterpret_cast<const Unk_82a9b0*>(self))),
                                     client);
    for (u32 i = 0; count > u8(i); ++i) {
        const u32 pokeId = Unk_7cb380_call(reinterpret_cast<const Unk_7cb380*>(Unk_82a9b0_getField8(
                                               reinterpret_cast<const Unk_82a9b0*>(self))),
                                           client, i);
        const Unk_7ee6b0* poke = Unk_82aae0(self, pokeId);
        if (poke != nullptr && Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(poke))) {
            Unk_811ee0(reinterpret_cast<const Unk_811d90_Self*>(
                           Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(self))),
                       client);
            return;
        }
    }
    Unk_848410(self, client);
}

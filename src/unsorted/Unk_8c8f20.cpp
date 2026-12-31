// Scope: common
// What five teams' parties look like: each Pokemon's state, and how much of
// their total is left, in percent. Placeholder names: rename once the classes
// are known.
#include <types.h>
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_8c8f20_Entry {
    u8 field_0[6];
};
struct Unk_8c8f20_Self {
    u8 _0[0xb66];
    Unk_8c8f20_Entry field_b66[5];
    u32 field_b84[5];
};
PKMN_OFFSET_ASSERT(Unk_8c8f20_Self, field_b66, 0xb66);
PKMN_OFFSET_ASSERT(Unk_8c8f20_Self, field_b84, 0xb84);
u8 Unk_7ca0a0(const Unk_7c2d80_Main*, u8, u8);
bool Unk_7c5910(void*, u8);
void* Unk_7ed1a0(Unk_7ecc90_Con*, u32);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
u8 Unk_7c7a00_call(u8);
void* Unk_7fc430(const Unk_7fc430_Party*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
bool Unk_7ef2b0_call(void*);
u32 Unk_7ef6a0(const Unk_7ee6b0*);

// 0x71008c8f20
void Unk_8c8f20(Unk_8c8f20_Self* self, u64, const Unk_7fe1d0* a2, void* main, u8 team) {
    for (u32 i = 0; i < 5; ++i) {
        const u8 id = Unk_7ca0a0(static_cast<const Unk_7c2d80_Main*>(main), team, i);
        for (u8& x : self->field_b66[id].field_0)
            x = 0;
        if (!Unk_7c5910(main, id))
            continue;
        void* party = Unk_7ed1a0(static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(a2)), id);
        const u32 count = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(party));
        const u8 first = Unk_7c7a00_call(id);
        u32 value = 0;
        u32 max = 0;
        for (u32 j = 0; j < count; ++j) {
            void* poke = Unk_7fc430(static_cast<const Unk_7fc430_Party*>(party), j);
            const u8 index = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(poke));
            value += Unk_7eef50(static_cast<const Unk_7ee6b0*>(poke), 0xd);
            max += Unk_7eef50(static_cast<const Unk_7ee6b0*>(poke), 0xf);
            if (Unk_7ef2b0_call(poke))
                self->field_b66[id].field_0[static_cast<u8>(index - first)] = 2;
            else if (Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(poke)))
                self->field_b66[id].field_0[static_cast<u8>(index - first)] = 1;
        }
        self->field_b84[id] = max != 0 ? value * 100 / max : 0;
    }
}

#pragma once
// Scope: common
// What the functions of Handler.h's objects call besides Handler.h's own
// functions, and the inline functions several of them share: the
// counterpart of Calls.h, which has the event handlers' part. Placeholder
// names.
#include "unsorted/unk_82e410/Calls.h"
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7c2d80_Main;
struct Unk_7cb3b0;
struct Unk_7ecc90_Con;
struct Unk_7ee800;
struct Unk_7f8b70;
struct Unk_7fe1d0;
struct Unk_7fe250;
struct Unk_803c70;
struct Unk_804630_Flow;
struct Unk_80e820;
struct Unk_80e920_Self;
struct Unk_812de0;
struct Unk_8130b0;
struct Unk_819c80_Out;
struct Unk_82ac50;
struct Unk_82ac60;
struct Unk_82ac70;
struct Unk_82b500;
struct Unk_82b7b0;
struct Unk_8383b0_Record;
struct Unk_8384c0;
struct Unk_780fe0_Packed {
    u16 field_0;
};

bool Unk_780c60(u32 move, u32 kind);
u32 Unk_780f80(u32 move);
Unk_780fe0_Packed Unk_780fe0(u32 move);
u32 Unk_7cacb0(const Unk_7c2d80_Main* self, u8 position);
void Unk_7cae30(const Unk_7c2d80_Main* self, u8 place, u8* client, u8* index);
u8 Unk_7cb3b0_call(const Unk_7cb3b0* self, u8 place, u32 arg2);
u8 Unk_7cb420(const Unk_7c2d80_Main* self, Unk_7ecc90_Con* con, u8 pokeId);
u8 Unk_7cb490(u8 pokeId);
Unk_7ee6b0* Unk_7ecc90(Unk_7ecc90_Con* self, u8 pokeId);
const Unk_7ee6b0* Unk_7ed6f0(const Unk_7ecc90_Con* self, u8 client, u8 index);
bool Unk_7ee800_getField273(const Unk_7ee800* self);
bool Unk_7ef2b0_call(void* poke);
u64 Unk_7ef750(const Unk_7ee6b0* self, u32 condition);
u8 Unk_7efe10(void* poke);
u32 Unk_7eff10(const Unk_7ee6b0* self, u8 slot);
u8 Unk_7f0110(const Unk_7ee6b0* self, u8 slot);
bool Unk_7f05a0(const Unk_7ee6b0* self, u32 flag);
u64 Unk_7f7120_get();
void Unk_7f7df0(u64 power, const Unk_7ee6b0* poke, u64* out);
u8 Unk_7f8b70_get(const Unk_7f8b70* self);
u8 Unk_7f8d20(const Unk_7f98e0_Arg* query, u32 rule, u32 arg2, u8* ids);
u8 Unk_7fc940(void* arg);
void* Unk_7fe250_getFielda8(const Unk_7fe250* self);
bool Unk_803560(void* self, u8 pokeId);
void Unk_803c70_set(Unk_803c70* self);
void Unk_803cb0(void* to, void* from);
u32 Unk_8076b0(void* flow, void* poke, u32 arg2);
void Unk_809f70(Unk_804630_Flow* self,
                void* message,
                const Unk_7ee6b0* attacker,
                const Unk_7ee6b0* defender,
                u32 move);
bool Unk_80a270(Unk_804630_Flow* self,
                const Unk_7ee6b0* attacker,
                const Unk_7ee6b0* defender,
                u32 condition,
                u8 kind,
                bool* quiet);
void Unk_80a390(Unk_804630_Flow* self,
                const Unk_7ee6b0* defender,
                const Unk_7ee6b0* attacker,
                u32 condition,
                u8 kind,
                u32 arg5);
u32 Unk_80a7e0(Unk_804630_Flow* self, const Unk_7ee6b0* poke, u32 move);
u32 Unk_80c8d0(Unk_804630_Flow* self,
               const Unk_7ee6b0* attacker,
               const Unk_7ee6b0* defender,
               u32 move);
void Unk_80e820_call(const Unk_80e820* self);
void Unk_80ecf0(const Unk_80e920_Self* self,
                const Unk_7ee6b0* poke,
                u8 reason,
                u32 condition,
                u8 kind);
void Unk_812de0_set(Unk_812de0* self);
void Unk_812ec0(Unk_830590_Info* info);
void Unk_812f00_add(Unk_813270* list, const Unk_7ee6b0* poke);
void Unk_8130b0_remove(Unk_8130b0* self, void* poke);
Unk_7ee6b0* Unk_813110(const Unk_813270* list, u32 index);
void Unk_813130_clearField4e(Unk_813130* self);
Unk_7ee6b0* Unk_813140(Unk_813130* self);
u32 Unk_813270_getField4c(const Unk_813270* self);
u16 Unk_816460(u64 que, u32 id);
void Unk_816680(void* que, u16 pos, u16 id, ...);
Unk_7ee6b0* Unk_82aae0(const Unk_23acc98* self, u8 pokeId);
u32 Unk_82abe0(const Unk_23acc98* self, const Unk_7ee6b0* poke);
u32 Unk_82ac50_call(const Unk_82ac50* self);
u32 Unk_82ac60_call(const Unk_82ac60* self);
u32 Unk_82ac70_call(const Unk_82ac70* self);
bool Unk_82aca0(const Unk_23acc98* self, u32 flags);
bool Unk_82acb0(const Unk_23acc98* self, const Unk_7ee6b0* a, const Unk_7ee6b0* b);
void* Unk_82b500_getField28(const Unk_82b500* self);
bool Unk_82b7b0_check(const Unk_82b7b0* self, u8 value);
void Unk_82c6b0(void* self, Unk_819c80_Out* out, const Unk_85cfe0_Arg* in);
u32 Unk_82d930(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
bool Unk_8362b0(void* self, void* poke);
u8 Unk_836f10(void* self,
              void* attacker,
              void* defender,
              u32 condition,
              u64 turns,
              u8 kind,
              u8 arg6);
bool Unk_838420(const Unk_8383b0_Record* self);
void* Unk_8384c0_getField10(const Unk_8384c0* self);
void Unk_8387c0(Unk_8383b0_Record* self, u8 index, u32 value);
void Unk_83b4f0(void* self, void* result, void* arg);
u32 Unk_83c460(void* self, void* arg);
void Unk_83c7b0(Unk_23ad798* self, Unk_23acc98_Result& result, const Unk_83c7b0_Arg& arg);
void Unk_84a7a0(Unk_23ae080* self, Unk_23acc98_Result& result, const Unk_84a7a0_Arg& arg);
bool Unk_84eb30(void* self, void* poke, u8 quiet);

// Unk_82c6b0's result.
struct Unk_82c6b0_Result {
    bool field_0;
    u32 field_4[3];
};
PKMN_SIZE_ASSERT(Unk_82c6b0_Result, 0x10);

// The battle's rules (field_38 of what they hold), as the functions take it.
inline Unk_804630_Flow* Unk_Rules(const Unk_23acc98* self) {
    return static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self));
}
// The view the messages go to.
inline const Unk_80e920_Self* Unk_View(const Unk_23acc98* self) {
    return static_cast<const Unk_80e920_Self*>(Unk_23acc98_Field20(self));
}
// "But it failed!"
inline void Unk_Failed(const Unk_23acc98* self) {
    Unk_80e820_call(static_cast<const Unk_80e820*>(Unk_23acc98_Field20(self)));
}
// Notes that the move did something.
inline void Unk_SetDone(const Unk_23acc98* self) {
    Unk_812de0_set(reinterpret_cast<Unk_812de0*>(Unk_23acc98_Data(self)->field_10));
}
inline const Unk_7c2d80_Main* Unk_Main(const Unk_23acc98* self) {
    return static_cast<const Unk_7c2d80_Main*>(Unk_23acc98_Field8(self));
}
inline Unk_7ecc90_Con* Unk_Con(const Unk_23acc98* self) {
    return static_cast<Unk_7ecc90_Con*>(
        Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(Unk_23acc98_Field10(self))));
}
inline u32 Unk_Rule(const Unk_23acc98* self) {
    return Unk_82ac50_call(reinterpret_cast<const Unk_82ac50*>(self));
}

#pragma once
// Scope: common
// What the battle event handlers call besides Params.h's functions, and small
// inline functions several of them share. Placeholder names.
#include "unsorted/unk_82e410/Event.h"
#include "unsorted/unk_82e410/Kinds.h"

struct Unk_7e8a20;
struct Unk_7e8c60;
struct Unk_7e9b00_Node;
struct Unk_7e9ba0;
struct Unk_7eaac0_Pool;
struct Unk_7ef330;
struct Unk_7efe00;
struct Unk_7f2540;
struct Unk_7f2e70;
struct Unk_7f8cf0;
struct Unk_811d90_Self;

u32 Unk_767130(void* a0, u32 a1);
u8 Unk_780d10(u32 move);
u32 Unk_780d70(u32 move);
u32 Unk_7cc000(void* self, u8 pokeId);
const Unk_7eaac0_Pool* Unk_7e8c60_call(const Unk_7e8c60* self);
void Unk_7e8d00(void* self, void* node);
u32 Unk_7e9830(Unk_7e8a20* self, u16 label);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0* self);
Unk_7e9b00_Node* Unk_7eafc0(const Unk_7eaac0_Pool* self, u8 kind, u8 owner);
Unk_7e9b00_Node* Unk_7eb050(const Unk_7eaac0_Pool* self, Unk_7e9b00_Node* node, bool arg2);
bool Unk_7eb300(u16 value);
bool Unk_7eb490(u32 value);
u64 Unk_7ef330_getField60(const Unk_7ef330* self);
bool Unk_7ef4c0(const Unk_7ee6b0* poke, u32 condition);
u32 Unk_7ef6a0(const Unk_7ee6b0* poke);
bool Unk_7ef770(const Unk_7ee6b0* self, u32 index);
u8 Unk_7efe00_getField33c(const Unk_7efe00* self);
u32 Unk_7efef0(void* poke, u8 index);
u8 Unk_7f00f0(const Unk_7ee6b0* self, u8 slot);
u16 Unk_7f0130(const Unk_7ee6b0* self, u8 slot);
u8 Unk_7f0540(const Unk_7ee6b0* self, u32 move);
u32 Unk_7f0b30(void* a0);
bool Unk_7f0c00(const Unk_7ee6b0* self, u32 stat, s32 direction);
u32 Unk_7f2540_getField350(const Unk_7f2540* self);
bool Unk_7f2e70_check(const Unk_7f2e70* self);
u32 Unk_7f7690(u32 count);
void Unk_7f7770(u32 a0, void* a1, void* a2);
s32 Unk_7f7ae0_call(u16 self, u32 value);
bool Unk_7f7b30(u16 item);
u32 Unk_7f7f90(const Unk_7ee6b0* poke);
u64 Unk_7f8810(u8 index);
u64 Unk_7f88a0(u8 index);
void Unk_7f8bc0(u64* a0, u32 a1, u32 a2);
void Unk_7f8cf0_set(Unk_7f8cf0* self, u32 value, u8 arg2);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_810a90(const Unk_811d90_Self* self, const Unk_7ee6b0* poke);
void Unk_810b00(const Unk_811d90_Self* self, const Unk_7ee6b0* poke);
u8 Unk_819730(void* self, u8 pokeId);
bool Unk_819b40(const Unk_819600_Self* self, const Unk_84dde0_Arg& arg);
bool Unk_819cc0(const Unk_819600_Self* self, const void* arg);
u8 Unk_81a0a0(const Unk_819600_Self* self, const Unk_857650_arg2* arg);
bool Unk_81a1d0(const Unk_819600_Self* self, const Unk_839560_Arg& arg);
bool Unk_81a210(const Unk_819600_Self* self, const Unk_853f20_Arg& arg);
bool Unk_81a4a0(const Unk_819600_Self* self, const Unk_856ad0_Arg& arg);
void Unk_81a6b0(const Unk_819600_Self* self, const Unk_855ba0_Arg& arg);
bool Unk_81abd0(const Unk_819600_Self* self, const Unk_8401a0_Arg& arg);
bool Unk_81af00(u16 species, u16 item);
bool Unk_81b090(const Unk_819600_Self* self, u8 position);
u8 Unk_81c100(const Unk_819600_Self* self, u8 pokeId, u8* out);
void Unk_838b70(void*, void*, void*);
bool Unk_8651b0(void* a0, u32 a1, u32 a2);
void Unk_868bf0(void* a0, Unk_7ee6b0* a1, u32 a2);

// Unk_81abd0's answer about a Pokemon.
inline bool Unk_8401a0_Test(const void* self, Unk_7ee6b0* poke) {
    Unk_8401a0_Arg arg;
    arg.field_0 = poke;
    arg.field_8 = 1;
    return Unk_81abd0(Unk_Flow(self), arg);
}

// The ids of the Pokemon that stand to `pokeId` as `kind` says; how many.
struct Unk_7f98e0_Query {
    u32 field_0;
    u8 field_4;
};
inline u8 Unk_Collect(const void* self, u32 kind, u8 pokeId, u8* ids) {
    Unk_7f98e0_Query query;
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&query), kind, Unk_81bf40(Unk_Flow(self), pokeId));
    return Unk_81c1b0(Unk_Flow(self), reinterpret_cast<const Unk_7f98e0_Arg*>(&query), ids);
}

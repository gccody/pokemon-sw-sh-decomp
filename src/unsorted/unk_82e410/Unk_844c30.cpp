// Scope: common
// 0x7100844c30: why a Pokemon can't use a move.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_7c56e0;
struct Unk_7ee800;
struct Unk_7f2520;
bool Unk_800000(const Unk_7ee6b0_Field* field,
                void* main,
                Unk_7ecc90_Con* con,
                const Unk_7ee6b0* poke,
                u32 move);
struct Unk_7fe1e0;
void* Unk_7fe1e0_getField28(const Unk_7fe1e0* self);
u32 Unk_7f7ff0(u32 percent);
bool Unk_7c56e0_check(const Unk_7c56e0* self, u32 value);
bool Unk_7ee800_getField273(const Unk_7ee800* self);
u32 Unk_7f2520_getField34c(const Unk_7f2520* self);
u16 Unk_7f0130(const Unk_7ee6b0* self, u8 slot);
u8 Unk_7f0540(const Unk_7ee6b0* self, u32 move);
bool Unk_780c60(u32 move, u32 kind);
bool Unk_780ec0(u32 move);
bool Unk_808f90(Unk_804630_Flow* self, const Unk_7ee6b0* poke, u32 move, u8 arg3);
struct Unk_807e00_Move;
u32 Unk_809050(Unk_804630_Flow* self,
               const Unk_7ee6b0* poke,
               u32 move,
               u32 event,
               const Unk_807e00_Move* param,
               const Unk_813270* targets);
void Unk_80f520(const Unk_80e920_Self* self, const Unk_7ee6b0* poke);
struct Unk_82ae20;
bool Unk_82ae00_call(void* self, u32 move);
bool Unk_82ae20_call(const Unk_82ae20* self, u32 move);
bool Unk_82d990_call(u32 move);
void Unk_845180(void* self, void* poke);
bool Unk_845240(void* self, void* poke, u32 move);
bool Unk_845340(void* self, void* poke, u32 move);
bool Unk_845410(void* self, void* poke, u8 obeys);
bool Unk_845560(void* self, void* poke);
u8 Unk_845610(void* self, void* poke);

struct Unk_844c30_Move {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_844c30_Move, field_8, 0x8);
struct Unk_844c30_Flags {
    u32 field_0;
    u8 field_4_0 : 3;
    u8 field_4_3 : 1;
};
PKMN_OFFSET_ASSERT(Unk_844c30_Flags, field_0, 0x0);

inline u16 Unk_844c30_Move_Of(const Unk_7ee6b0* poke, u32 condition) {
    u64 value = Unk_7ef750(poke, condition);
    return Unk_7f89e0(&value);
}

inline const Unk_7ee6b0_Field* Unk_844c30_Field(const Unk_23acc98* self) {
    return static_cast<const Unk_7ee6b0_Field*>(
        Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(Unk_23acc98_Field10(self))));
}

// 0x7100844c30
// NON_MATCHING: the last return (0 or 8) writes w0 itself in the original,
// past the move the other returns share.
u8 Unk_844c30(void* self_, void* poke_, void* move_, bool free, void* flags_) {
    const Unk_23acc98* self = static_cast<const Unk_23acc98*>(self_);
    const Unk_7ee6b0* poke = static_cast<const Unk_7ee6b0*>(poke_);
    const Unk_844c30_Move* move = static_cast<const Unk_844c30_Move*>(move_);
    const Unk_844c30_Flags* flags = static_cast<const Unk_844c30_Flags*>(flags_);
    Unk_845180(self_, poke_);
    if (Unk_7ef6a0(poke) == 2 && !Unk_808f90(Unk_Rules(self), poke, move->field_0, 2))
        return 2;
    bool thaws = Unk_845240(self_, poke_, move->field_0);
    if (Unk_7ef6a0(poke) == 3 && !thaws)
        return 4;
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(Unk_23acc98_Field8(self)), 0x800))
        return Unk_7ee800_getField273(reinterpret_cast<const Unk_7ee800*>(poke)) ? 0x29 : 0x28;
    u8 obeys = 0;
    if (Unk_845560(self_, poke_)) {
        obeys = Unk_845610(self_, poke_);
        if (obeys == 4)
            return 0x16;
        if (obeys == 2)
            return 0x17;
    }
    if (!free && !flags->field_4_3) {
        u32 own = Unk_82d990_call(move->field_0) ? move->field_8 : move->field_4;
        u8 slot = Unk_7f0540(poke, own);
        if (slot != 4 && Unk_7f0130(poke, slot) == 0)
            return 1;
    }
    if (Unk_82ae00_call(self_, move->field_0))
        return 0x27;
    if (Unk_82ae20_call(reinterpret_cast<const Unk_82ae20*>(self), move->field_0))
        return 0x1a;
    u8 reason = Unk_809050(Unk_Rules(self), poke, move->field_0, 0x20,
                           reinterpret_cast<const Unk_807e00_Move*>(move), nullptr);
    if (reason)
        return reason;
    if (Unk_7f0aa0(poke, 6) && move->field_0 == 0x108)
        return 7;
    if (Unk_7f0aa0(poke, 4))
        return 6;
    if (Unk_7ef4c0(poke, 0xd) &&
        !Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(poke)) &&
        move->field_0 != 0xa5) {
        u16 last = Unk_844c30_Move_Of(poke, 0xd);
        if (move->field_0 == last)
            return 9;
    }
    if (Unk_7ef4c0(poke, 0xf) && Unk_780c60(move->field_0, 0xc))
        return 0xd;
    if (Unk_7ef4c0(poke, 0x18) && Unk_780c60(move->field_0, 8))
        return 0x21;
    if (Unk_7ffe20(Unk_844c30_Field(self), 2) && Unk_780c60(move->field_0, 9))
        return 0x14;
    if (move->field_0 != 0xa5) {
        if (Unk_7ef4c0(poke, 0x17) &&
            !Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(poke))) {
            u16 last = Unk_844c30_Move_Of(poke, 0x17);
            if (last != 0xa5 && move->field_0 != last)
                return 0x11;
        }
        if (Unk_7ef4c0(poke, 0x1a)) {
            if (Unk_7f2520_getField34c(reinterpret_cast<const Unk_7f2520*>(poke)) != move->field_0)
                return 0x11;
        }
        if (Unk_845340(self_, poke_, move->field_0))
            return 0x11;
        if (Unk_7ef4c0(poke, 0xb) && !Unk_780ec0(move->field_0))
            return 0xa;
        if (Unk_7ffe20(Unk_844c30_Field(self), 3) &&
            !Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(poke))) {
            if (Unk_800000(Unk_844c30_Field(self), Unk_23acc98_Field8(self), Unk_Con(self), poke,
                           move->field_0))
                return 0xc;
        }
    }
    if (Unk_845410(self_, poke_, obeys))
        return 5;
    if (Unk_7ef6a0(poke) == 1 && Unk_7f7ff0(25))
        return 3;
    if (Unk_7ef4c0(poke, 7)) {
        Unk_80f520(Unk_View(self), poke);
        return Unk_7f7ff0(50) ? 8 : 0;
    }
    return 0;
}

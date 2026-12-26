// Scope: common
// Takes in the stamp of a player's record: the page's stamps get it if it tells something new.
#include <algorithm>

#include "battle/battle_engine/Unk_137af00.h"
#include "unsorted/Unk_136c4d0.h"
#include "unsorted/stamps/Unk_f17ad0.h"
#include "unsorted/stamps/Unk_f1a140.h"

struct Unk_1074fe0;
struct Unk_1078430;
struct Unk_106f370;
struct Unk_106f3b0;
struct Unk_e3aca0;

struct Unk_24ba4e0_Type {
    u8 _0[0x208];
    Unk_239a418_Ref<Unk_2432ba8> field_208;
    u8 _210[0x38];
    Unk_239a418_Ref<Unk_2432608> field_248;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_248, 0x248);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

struct Unk_f18630_File : Unk_239a418 {
    u8 _60[0x20];
    Unk_239a418_Ref<Unk_239a418> field_80;
};
PKMN_OFFSET_ASSERT(Unk_f18630_File, field_80, 0x80);

struct Unk_f18630_Files : Unk_239a418 {
    u8 _60[0x750];
    Unk_239a418_Ref<Unk_f18630_File> field_7b0;
};
PKMN_OFFSET_ASSERT(Unk_f18630_Files, field_7b0, 0x7b0);

struct Unk_f18630_24ba5a8 {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_f18630_Files> field_90;
};
PKMN_OFFSET_ASSERT(Unk_f18630_24ba5a8, field_90, 0x90);
extern Unk_f18630_24ba5a8* Unk_24ba5a8;
extern void* Unk_24ba668;

u8* Unk_1078430_getField60Ptr(Unk_1078430* record);
bool Unk_106f330_call(const Unk_1074fe0* value);
u8 Unk_106f370_getField1d(const Unk_106f370* self);
u8 Unk_106f3b0_getField21(const Unk_106f3b0* self);
bool Unk_105c390(u64);
u8* Unk_e3aca0_getField80Ptr(Unk_e3aca0* self);
bool Unk_101bdd0(void*, void*);
u32 Unk_f19580(void* self) __attribute__((visibility("hidden")));

// Whether two stamps tell the same; `bare` is whether the second has no look.
inline bool Unk_f18630_IsSame(const Unk_f2a0d0_Stamp& a, const Unk_f2a0d0_Stamp& b, bool bare) {
    if (a.field_4 != b.field_4 || a.field_14 != b.field_14 || !Unk_67c270(a.field_80, b.field_80))
        return false;
    const bool same = Unk_67c270(a.field_16, b.field_16);
    if (bare || !same)
        return same;
    return a.field_34.field_4 == b.field_34.field_4 && a.field_34.field_8 == b.field_34.field_8 &&
           a.field_34.field_c == b.field_34.field_c && a.field_34.field_d == b.field_34.field_d &&
           a.field_34.field_0 == b.field_34.field_0;
}

inline const Unk_f2a0d0_Id& Unk_f18630_IdOf(void* record) {
    return *reinterpret_cast<const Unk_f2a0d0_Id*>(
        Unk_10783f0_getField1e8Ptr(static_cast<Unk_10783f0*>(record)));
}

// The last stamp of a player among those of the players around.
inline Unk_f2a0d0_Stamp* Unk_f18630_Find(Unk_f2a0d0_Stamps& stamps, Unk_f2a0d0_Id id) {
    for (u64 i = 0; i < 100; ++i) {
        Unk_f2a0d0_Stamp& stamp = stamps.field_dac0[i];
        if (stamp.field_58.IsSet() && stamp.field_58 == id)
            return &stamp;
    }
    return nullptr;
}

// Puts a player's stamp in place of their last one, or in the first free place.
inline void Unk_f18630_Put(Unk_f2a0d0_Stamps& stamps,
                           Unk_f2a0d0_Id id,
                           const Unk_f2a0d0_Stamp& from) {
    for (u64 i = 0; i < 100; ++i) {
        Unk_f2a0d0_Stamp& stamp = stamps.field_dac0[i];
        if (stamp.field_58.IsSet() && stamp.field_58 == id) {
            stamp = from;
            return;
        }
    }
    for (u32 i = 0; i < 100; ++i) {
        Unk_f2a0d0_Stamp& stamp = stamps.field_dac0[i];
        if (!stamp.field_58.IsSet()) {
            stamp = from;
            return;
        }
    }
}

// 0x7100f18630
void Unk_f18630(Unk_f17ad0_Self* self, void* record, bool own) {
    Unk_10783c0_Optional<Unk_106e890_Value> found =
        *reinterpret_cast<const Unk_10783c0_Optional<Unk_106e890_Value>*>(
            Unk_1078420_getField90Ptr(static_cast<Unk_1078420*>(record)));
    if (!found.Has())
        return;
    Unk_106e890_Value& player = found.Get();
    if (!Unk_106e9f0_check(Unk_f1a140_As<Unk_106e9f0>(player)))
        return;
    const u8 kind = Unk_106ea00_getField0(Unk_f1a140_As<Unk_106ea00>(player));
    Unk_10783c0_Optional<Unk_106fa30_Return> card =
        *reinterpret_cast<const Unk_10783c0_Optional<Unk_106fa30_Return>*>(
            Unk_1078400_getField190Ptr(static_cast<Unk_1078400*>(record)));
    if (!card.Has())
        return;
    {
        // The battle or trade the player looks for: not one they're too strong for, nor one
        // whose rules aren't theirs.
        Unk_10783c0_Optional<Unk_106f1c0_Value> wish =
            *reinterpret_cast<const Unk_10783c0_Optional<Unk_106f1c0_Value>*>(
                Unk_1078430_getField60Ptr(static_cast<Unk_1078430*>(record)));
        if (wish.Has() && Unk_106f330_call(Unk_f1a140_As<const Unk_1074fe0>(wish.Get()))) {
            const u8 badges =
                Unk_239a418_Ref2<Unk_2432ba8>(Unk_24ba4e0->field_208).Get()->Unk_137b970();
            const s32 level =
                Unk_239a418_Ref2<Unk_2432608>(Unk_24ba4e0->field_248).Get()->Unk_136c700(badges);
            const bool online = Unk_105c390(reinterpret_cast<u64>(Unk_24ba668));
            const bool friends = Unk_10784b0(record);
            const bool alone = online && !friends;
            if (alone &&
                level < Unk_106f370_getField1d(Unk_f1a140_As<const Unk_106f370>(wish.Get())))
                return;
            const s32 rule = Unk_106f3b0_getField21(Unk_f1a140_As<const Unk_106f3b0>(wish.Get()));
            if (rule - 1u < 2) {
                const Unk_239a418_Ref<Unk_f18630_File> file =
                    Unk_239a418_Ref<Unk_f18630_Files>(Unk_24ba5a8->field_90).m_ptr->field_7b0;
                const Unk_239a418_Ref<Unk_239a418> rules = file.m_ptr->field_80;
                if (!Unk_101bdd0(
                        Unk_e3aca0_getField80Ptr(reinterpret_cast<Unk_e3aca0*>(rules.m_ptr)),
                        &wish.Get()))
                    return;
            }
        }
    }
    Unk_f2a0d0_Stamp stamp;
    stamp.field_58 = Unk_f18630_IdOf(record);
    stamp.field_10 = Unk_106ead0_getField46(Unk_f1a140_As<Unk_106ead0>(player));
    stamp.field_8 = Unk_106fd40_getField25(Unk_f1a140_As<Unk_106fd40>(card.Get()));
    stamp.field_51 = 1;
    stamp.field_4 = Unk_106ea00_getField0(Unk_f1a140_As<Unk_106ea00>(player));
    stamp.field_14 = Unk_106eab0_getField45(Unk_f1a140_As<Unk_106eab0>(player));
    Unk_67be60_call(self->field_11b18, static_cast<const u16*>(Unk_106fcf0(&card.Get())));
    Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(self->field_11b18),
                    reinterpret_cast<u64>(stamp.field_80), 13);
    Unk_67be60_call(self->field_11b18, reinterpret_cast<const u16*>(Unk_106ea20_getField24Ptr(
                                           Unk_f1a140_As<Unk_106ea20>(player))));
    Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(self->field_11b18),
                    reinterpret_cast<u64>(stamp.field_16), 13);
    stamp.field_50 = Unk_10784b0(record);
    stamp.field_c = Unk_106eaf0_getField48(Unk_f1a140_As<Unk_106eaf0>(player));
    stamp.field_52 = Unk_106fd30_getField24(Unk_f1a140_As<Unk_106fd30>(card.Get()));
    stamp.field_53 = Unk_106fd00_getField1c(Unk_f1a140_As<Unk_106fd00>(card.Get()));
    stamp.field_30 = Unk_106ea40_getField44(Unk_f1a140_As<Unk_106ea40>(player));
    stamp.field_31 = Unk_106ea30_getField40(Unk_f1a140_As<Unk_106ea30>(player));
    bool bare = true;
    if (Unk_f1a140_Look(player).Has() &&
        Unk_1074fe0_check(Unk_f1a140_As<const Unk_1074fe0>(Unk_f1a140_Look(player).Get()))) {
        stamp.field_34.field_4 =
            Unk_1075000_getField4(Unk_f1a140_As<const Unk_1075000>(Unk_f1a140_Look(player).Get()));
        stamp.field_34.field_8 =
            Unk_1075010_getField8(Unk_f1a140_As<const Unk_1075010>(Unk_f1a140_Look(player).Get()));
        stamp.field_34.field_c =
            Unk_1075020_getFieldc(Unk_f1a140_As<const Unk_1075020>(Unk_f1a140_Look(player).Get()));
        stamp.field_34.field_d =
            Unk_1075030_getFieldd(Unk_f1a140_As<const Unk_1075030>(Unk_f1a140_Look(player).Get()));
        stamp.field_34.field_0 =
            Unk_1074ff0_getField0(Unk_f1a140_As<const Unk_1074ff0>(Unk_f1a140_Look(player).Get()));
        stamp.field_34.field_14 =
            Unk_1075040_getField10(Unk_f1a140_As<const Unk_1075040>(Unk_f1a140_Look(player).Get()));
        bare = false;
    }
    if (own) {
        Unk_f2a0d0_Stamp& last = self->field_108.field_11940;
        if (last.field_58.IsSet() && Unk_f18630_IsSame(last, stamp, bare))
            return;
        last = stamp;
    } else {
        const Unk_f2a0d0_Stamp* last = Unk_f18630_Find(self->field_108, Unk_f18630_IdOf(record));
        if (last != nullptr && Unk_f18630_IsSame(*last, stamp, bare))
            return;
        Unk_f18630_Put(self->field_108, Unk_f18630_IdOf(record), stamp);
    }
    const u32 shown = kind;
    self->field_11b20 = true;
    self->field_11b21 = false;
    Unk_f2a0d0_Stamps& stamps = self->field_108;
    self->field_c0.field_0 = shown;
    Unk_67be60_call(self->field_11b18, static_cast<const u16*>(Unk_106fcf0(&card.Get())));
    Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(self->field_11b18),
                    reinterpret_cast<u64>(self->field_c0.field_a), 13);
    self->field_c0.field_8 = own;
    self->field_c0.field_9 = Unk_106eaf0_getField48(Unk_f1a140_As<Unk_106eaf0>(player));
    self->field_c0.field_40 = Unk_10784b0(record);
    self->field_c0.field_41 = Unk_106fd30_getField24(Unk_f1a140_As<Unk_106fd30>(card.Get()));
    self->field_c0.field_42 = Unk_106fd00_getField1c(Unk_f1a140_As<Unk_106fd00>(card.Get()));
    if (Unk_f1a140_Look(player).Has() &&
        Unk_1074fe0_check(Unk_f1a140_As<const Unk_1074fe0>(Unk_f1a140_Look(player).Get()))) {
        self->field_c0.field_24.field_4 =
            Unk_1075000_getField4(Unk_f1a140_As<const Unk_1075000>(Unk_f1a140_Look(player).Get()));
        self->field_c0.field_24.field_8 =
            Unk_1075010_getField8(Unk_f1a140_As<const Unk_1075010>(Unk_f1a140_Look(player).Get()));
        self->field_c0.field_24.field_c =
            Unk_1075020_getFieldc(Unk_f1a140_As<const Unk_1075020>(Unk_f1a140_Look(player).Get()));
        self->field_c0.field_24.field_d =
            Unk_1075030_getFieldd(Unk_f1a140_As<const Unk_1075030>(Unk_f1a140_Look(player).Get()));
        self->field_c0.field_24.field_0 =
            Unk_1074ff0_getField0(Unk_f1a140_As<const Unk_1074ff0>(Unk_f1a140_Look(player).Get()));
        self->field_c0.field_24.field_14 =
            Unk_1075040_getField10(Unk_f1a140_As<const Unk_1075040>(Unk_f1a140_Look(player).Get()));
    }
    const u32 slot = Unk_f19580(&stamps);
    stamp.field_0 = slot;
    self->field_108.field_0[6][slot] = stamp;
    stamps.field_119ec = std::min<u32>(stamps.field_119ec + 1, Unk_f2a0d0_Stamps::kPage);
}

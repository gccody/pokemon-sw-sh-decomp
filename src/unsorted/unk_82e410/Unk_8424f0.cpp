// Scope: common
// Who a move hits once its target is gone: the battlers Unk_842150 puts into
// its list of targets.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_Tag {};

struct Unk_7fc940_Arg {
    void* field_0;
    u64 field_8;
    bool field_10;
    bool field_11;
    bool field_12;
    bool field_13;
    bool field_14;
    bool field_15;

    Unk_7fc940_Arg() {
        memset(this, 0, 0x16);
        field_10 = field_11 = field_12 = field_13 = field_14 = true;
    }
};
PKMN_OFFSET_ASSERT(Unk_7fc940_Arg, field_15, 0x15);

u8 Unk_842660(const Unk_23acc98* self,
              void** out,
              u8 size,
              const Unk_7ee6b0* poke,
              const u32* move);

inline Unk_7ee6b0* Unk_8424f0_Front(const Unk_23acc98* self) {
    Unk_7fc940_Arg arg;
    arg.field_0 = Unk_23acc98_Field10(self);
    arg.field_8 = Unk_7f7120_get();
    return Unk_82aae0(self, Unk_7fc940(&arg));
}

// 0x71008424f0
bool Unk_8424f0(void* a0, Unk_Tag, void* a2, void* a3, u32, void* a5) {
    const Unk_23acc98* self = static_cast<const Unk_23acc98*>(a0);
    const Unk_7ee6b0* attacker = static_cast<const Unk_7ee6b0*>(a2);
    const Unk_7c2d80_Main* main = Unk_Main(self);
    Unk_23acc98_Field8(self);
    u8 size = Unk_7cacb0(main, Unk_7cb490(Unk_7ee6b0_getField7d(attacker)));
    Unk_813270* list = static_cast<Unk_813270*>(a5);
    if (size >= 2 && Unk_813270_getField4c(list) == 1) {
        Unk_7ee6b0* target = Unk_813110(list, 0);
        if (Unk_7ef2b0_call(target) && !Unk_82acb0(self, attacker, target)) {
            Unk_8130b0_remove(reinterpret_cast<Unk_8130b0*>(list), target);
            void* found[5];
            u8 count = Unk_842660(self, found, 5, attacker, static_cast<const u32*>(a3));
            Unk_7ee6b0* poke = nullptr;
            if (count == 1) {
                poke = static_cast<Unk_7ee6b0*>(found[0]);
            } else if (count > 1 && Unk_Rule(self) == 2 &&
                       Unk_7ee800_getField273(reinterpret_cast<const Unk_7ee800*>(attacker))) {
                poke = Unk_8424f0_Front(self);
            }
            if (poke == nullptr)
                return false;
            Unk_812f00_add(list, poke);
        }
    }
    return true;
}

// 0x7100842660
// The battlers `move` can hit from where `poke` stands; how many.
u8 Unk_842660(const Unk_23acc98* self,
              void** out,
              u8 size,
              const Unk_7ee6b0* poke,
              const u32* move) {
    const Unk_7c2d80_Main* main = Unk_Main(self);
    u8 place = Unk_7cb420(main, Unk_Con(self), Unk_7ee6b0_getField7d(poke));
    u32 rule = Unk_Rule(self);
    u32 value = Unk_82ac60_call(reinterpret_cast<const Unk_82ac60*>(self));
    u8 ids[8];
    Unk_7f98e0_Query query;
    if (Unk_780c60(*move, 0xb))
        Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&query), 7, place);
    else
        Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&query), 2, place);
    u8 count = Unk_7f8d20(reinterpret_cast<const Unk_7f98e0_Arg*>(&query), rule, value, ids);
    for (u8 i = 0; i < size; ++i)
        out[i] = nullptr;
    u8 n = 0;
    for (u32 i = 0; i < count; ++i) {
        out[n] = Unk_82aae0(self, ids[i]);
        if (!Unk_7ef2b0_call(out[n]))
            ++n;
    }
    return n;
}

struct Unk_8427b0_Arg {
    u8 _0[0x18];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_8427b0_Arg, field_18, 0x18);

// The Pokemon opposite of a place.
inline const Unk_7ee6b0* Unk_8427b0_Front(const Unk_7c2d80_Main* main,
                                          Unk_7ecc90_Con* con,
                                          u8 place) {
    u8 client;
    u8 index;
    Unk_7cae30(main, Unk_7cb3b0_call(reinterpret_cast<const Unk_7cb3b0*>(main), place, 0), &client,
               &index);
    return Unk_7ed6f0(con, client, index);
}

// 0x71008427b0
void Unk_8427b0(u64, void* a1, void* a2, void* a3, Unk_Tag, void* a5, u8 target, u64 a7) {
    const Unk_7c2d80_Main* main = static_cast<const Unk_7c2d80_Main*>(a1);
    const Unk_7ee6b0* poke = static_cast<const Unk_7ee6b0*>(a3);
    Unk_7ecc90_Con* con =
        static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(a2)));
    Unk_813270* list = reinterpret_cast<Unk_813270*>(a7);
    u8 place = Unk_7cb420(main, con, Unk_7ee6b0_getField7d(poke));
    switch (static_cast<const Unk_8427b0_Arg*>(a5)->field_18) {
        case 0:
        case 3:
        case 4:
        case 5:
        case 9:
            if (target == 0x1f)
                Unk_812f00_add(list, Unk_8427b0_Front(main, con, place));
            else
                Unk_812f00_add(list, Unk_7ecc90(con, target));
            break;
        case 1:
        case 6:
        case 7:
            if (target == 0x1f)
                Unk_812f00_add(list, poke);
            else
                Unk_812f00_add(list, Unk_7ecc90(con, target));
            break;
        case 8:
            Unk_812f00_add(list, poke);
            Unk_812f00_add(list, Unk_8427b0_Front(main, con, place));
            break;
        case 13:
            if (target != 0x1f)
                Unk_812f00_add(list, Unk_7ecc90(con, target));
            break;
        default:
            break;
    }
}

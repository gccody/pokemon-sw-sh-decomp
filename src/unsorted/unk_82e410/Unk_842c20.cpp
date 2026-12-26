// Scope: common
// Collects the Pokemon that a move reaches, by its target kind. Placeholder names.
#include "battle/battle_engine/Unk_804630.h"

struct Unk_7ecc90_Con;
struct Unk_7c2d80_Main;
struct Unk_7cb3b0;
struct Unk_7fe1d0;
struct Unk_23acc98;
struct Unk_804200_Iterator;
Unk_7ecc90_Con* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u8 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u8 Unk_7f80f0(void*, u64, void*, u32, u32);
const Unk_7ee6b0* Unk_7ed560(Unk_7ecc90_Con*, u8);
bool Unk_7ef2b0_call(void*);
void Unk_812f00_add(Unk_813270*, const Unk_7ee6b0*);
u8 Unk_7cb3b0_call(const Unk_7cb3b0*, u8, u32);
void Unk_7cae30(const Unk_7c2d80_Main*, u8, u8*, u8*);
const Unk_7ee6b0* Unk_7ed6f0(const Unk_7ecc90_Con*, u8, u8);
const Unk_7ee6b0* Unk_7ecc90(Unk_7ecc90_Con*, u8);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
bool Unk_804480(Unk_804200_Iterator*, void**);
bool Unk_82acb0(const Unk_23acc98*, const Unk_7ee6b0*, const Unk_7ee6b0*);
u8 Unk_7cb490(u8);
u32 Unk_7cacb0(const Unk_7c2d80_Main*, u8);

static inline u8 Unk_842c20_Target(const Unk_7c2d80_Main* main,
                                   Unk_7ecc90_Con* con,
                                   const Unk_7ee6b0* user,
                                   const Unk_807e00_Move* move,
                                   u8 target) {
    const u8 own = Unk_7cb420(main, con, Unk_7ee6b0_getField7d(user));
    if (move->field_0 == 0xae) {
        if (move->field_18 == 7)
            return own;
        if (move->field_18 == 0 && (target == 5 || own == target))
            return Unk_7f80f0(const_cast<Unk_7c2d80_Main*>(main), reinterpret_cast<u64>(con),
                              const_cast<Unk_7ee6b0*>(user), 0xae, 0);
    }
    return target;
}

struct Unk_804200_Iterator {
    u8 data[0x20];
};
PKMN_SIZE_ASSERT(Unk_804200_Iterator, 0x20);

// 0x7100842c20
void Unk_842c20(const Unk_23acc98* self,
                void* a1,
                void* a2,
                void* a3,
                u8 target,
                void* a5,
                u8 forcedId,
                u64 a7,
                u64 a8) {
    Unk_7c2d80_Main* main = static_cast<Unk_7c2d80_Main*>(a1);
    const Unk_7ee6b0* user = static_cast<const Unk_7ee6b0*>(a3);
    const Unk_807e00_Move* move = static_cast<const Unk_807e00_Move*>(a5);
    Unk_813270* list = reinterpret_cast<Unk_813270*>(a7);
    bool* single = reinterpret_cast<bool*>(a8);
    *single = false;
    Unk_7ecc90_Con* con = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(a2));
    target = Unk_842c20_Target(main, con, user, move, target);
    const u8 own = Unk_7cb420(main, con, Unk_7ee6b0_getField7d(user));
    switch (move->field_18) {
        case 0:
        case 3:
            Unk_812f00_add(list, Unk_7ed560(con, target));
            *single = true;
            break;
        case 1: {
            const Unk_7ee6b0* poke = Unk_7ed560(con, target);
            if (poke == nullptr || Unk_7ef2b0_call(const_cast<Unk_7ee6b0*>(poke)))
                poke = user;
            Unk_812f00_add(list, poke);
            break;
        }
        case 2:
            Unk_812f00_add(list, Unk_7ed560(con, target));
            break;
        case 4: {
            Unk_804200_Iterator it;
            void* poke;
            Unk_804200(&it, main, a2);
            while (Unk_804480(&it, &poke)) {
                const u8 id = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(poke));
                if (id != Unk_7ee6b0_getField7d(user))
                    Unk_812f00_add(list, static_cast<const Unk_7ee6b0*>(poke));
            }
            break;
        }
        case 5: {
            const u8 count = Unk_7cacb0(main, Unk_7cb490(Unk_7ee6b0_getField7d(user)));
            for (u32 i = 0; count > u8(i); ++i) {
                u8 client;
                u8 index;
                Unk_7cae30(main, Unk_7cb3b0_call(reinterpret_cast<const Unk_7cb3b0*>(main), own, i),
                           &client, &index);
                Unk_812f00_add(list, Unk_7ed6f0(con, client, index));
            }
            break;
        }
        case 6: {
            Unk_804200_Iterator it;
            void* poke;
            Unk_804200(&it, main, a2);
            while (Unk_804480(&it, &poke)) {
                if (Unk_82acb0(self, user, static_cast<const Unk_7ee6b0*>(poke)))
                    Unk_812f00_add(list, static_cast<const Unk_7ee6b0*>(poke));
            }
            break;
        }
        case 8: {
            Unk_804200_Iterator it;
            void* poke;
            Unk_804200(&it, main, a2);
            while (Unk_804480(&it, &poke))
                Unk_812f00_add(list, static_cast<const Unk_7ee6b0*>(poke));
            break;
        }
        case 13:
            if (forcedId != 0x1f) {
                Unk_812f00_add(list, Unk_7ecc90(con, forcedId));
                *single = true;
            }
            break;
        case 7:
            if (forcedId != 0x1f)
                Unk_812f00_add(list, Unk_7ecc90(con, forcedId));
            else
                Unk_812f00_add(list, user);
            break;
        case 9: {
            const u8 count = Unk_7cacb0(main, Unk_7cb490(Unk_7ee6b0_getField7d(user)));
            u8 client;
            u8 index;
            Unk_7cae30(
                main,
                Unk_7cb3b0_call(reinterpret_cast<const Unk_7cb3b0*>(main), own, Unk_7f7690(count)),
                &client, &index);
            Unk_812f00_add(list, Unk_7ed6f0(con, client, index));
            *single = true;
            break;
        }
        case 10:
        case 11:
        case 12:
            break;
    }
}

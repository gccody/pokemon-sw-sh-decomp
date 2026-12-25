// Scope: common
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_113a1a0;
extern const Unk_5cfad0_Literal Unk_241d278[];
inline Unk_5cfad0_Literal Unk_1194ca0_NameOf(u32 index) {
    Unk_5cfad0_Literal name;
    name.field_0 = Unk_241d278[index].field_0;
    name.field_8 = Unk_241d278[index].field_8;
    name.field_10 = Unk_241d278[index].field_10;
    return name;
}
void Unk_11611d0(u64, bool);
u32 Unk_113a1a0_getField508(const Unk_113a1a0*);
void Unk_1138ab0(void*);
bool Unk_116cd90(void*, u64);
void Unk_1139a80(Unk_1139f10_Self*, u32);
void Unk_116f1c0_call(void*);
void Unk_1132280(Unk_2419ad0*, Unk_1132310_Key);
template <class T>
inline void* Unk_AddressOf(T&& value) {
    return &value;
}

// 0x7101194ca0
Unk_1f2da68_Value Unk_1194ca0(void* a0) {
    Unk_11611d0(reinterpret_cast<u64>(Unk_1197110(static_cast<Unk_241b640*>(a0))), true);
    switch (Unk_113a1a0_getField508(
        reinterpret_cast<const Unk_113a1a0*>(Unk_1197110(static_cast<Unk_241b640*>(a0))))) {
        case 1: {
            void* part = Unk_11971b0(static_cast<Unk_241b640*>(a0));
            const Unk_5cfad0_Literal name = Unk_1194ca0_NameOf(25);
            Unk_116cd90(part, reinterpret_cast<u64>(Unk_AddressOf(name.Unk_5cfad0())));
            Unk_1139a80(static_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(a0))),
                        5);
            break;
        }
        case 2: {
            void* part = Unk_11971b0(static_cast<Unk_241b640*>(a0));
            const Unk_5cfad0_Literal name = Unk_1194ca0_NameOf(26);
            Unk_116cd90(part, reinterpret_cast<u64>(Unk_AddressOf(name.Unk_5cfad0())));
            Unk_1139a80(static_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(a0))),
                        5);
            break;
        }
        case 3:
        case 4:
            Unk_1138ab0(Unk_1197110(static_cast<Unk_241b640*>(a0)));
            if (Unk_113a1a0_getField508(reinterpret_cast<const Unk_113a1a0*>(
                    Unk_1197110(static_cast<Unk_241b640*>(a0)))) == 4) {
                Unk_11611d0(reinterpret_cast<u64>(Unk_1197110(static_cast<Unk_241b640*>(a0))),
                            false);
                return {0x5d4ac55afe52e7c7, 0};
            }
            return {0x725d5d2e45975043, 0};
        case 5: {
            void* part = Unk_11971b0(static_cast<Unk_241b640*>(a0));
            const Unk_5cfad0_Literal name = Unk_1194ca0_NameOf(31);
            Unk_116cd90(part, reinterpret_cast<u64>(Unk_AddressOf(name.Unk_5cfad0())));
            Unk_116f1c0_call(Unk_1197210(static_cast<Unk_241b640*>(a0)));
            const Unk_1132310_Key key = Unk_1139900_KeyOf(17);
            Unk_1132280(Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(static_cast<Unk_1139f10_Self*>(
                                                    Unk_1197110(static_cast<Unk_241b640*>(a0)))),
                                                {}),
                        key);
            break;
        }
        default:
            return Unk_1f2da68;
    }
    return {0x4ad606604b102feb, 0};
}

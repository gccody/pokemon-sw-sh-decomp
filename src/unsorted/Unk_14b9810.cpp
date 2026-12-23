// Scope: common
// Three data files' names passed on: an app's lists sorted by name (items,
// Pokemon, abilities and moves). Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"

Unk_23f4660_Name Unk_14b8b70(u64 self, void* name, u32 arg);
void Unk_14b9060(void* self,
                 Unk_23f4660_Name index,
                 Unk_23f4660_Name table,
                 Unk_23f4660_Name toSort,
                 bool arg);

template <class T>
inline T* Unk_AddressOf(T&& x) {
    return &x;
}

// 0x71014b9810
void Unk_14b9810(void* self, bool arg) {
    Unk_14b9060(self,
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("item_initial_index.dat")), 10),
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("item_sort_table.dat")), 10),
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("item_initial_to_sort.dat")), 10),
                arg);
}

// 0x71014b9a50
void Unk_14b9a50(void* self, bool arg) {
    Unk_14b9060(self,
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("monsname_initial_index.dat")), 10),
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("monsname_sort_table.dat")), 10),
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("monsname_initial_to_sort.dat")), 10),
                arg);
}

// 0x71014b9d90
void Unk_14b9d90(void* self, bool arg) {
    Unk_14b9060(self,
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("tokusei_initial_index.dat")), 10),
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("tokusei_sort_table.dat")), 10),
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("tokusei_initial_to_sort.dat")), 10),
                arg);
}

// 0x71014ba110
void Unk_14ba110(void* self, bool arg) {
    Unk_14b9060(self,
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("waza_initial_index.dat")), 10),
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("waza_sort_table.dat")), 10),
                Unk_14b8b70(reinterpret_cast<u64>(self),
                            Unk_AddressOf(Unk_5cfaf0_Name("waza_initial_to_sort.dat")), 10),
                arg);
}

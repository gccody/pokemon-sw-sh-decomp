// Scope: common
// Makes a 0x148-byte table (a Pokémon's data) on an allocator and fills it from a description.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_59e880.h"
#include "unsorted/Unk_76f990.h"

struct Unk_76f990_T {
    u32 field_0[0x52];
};
PKMN_SIZE_ASSERT(Unk_76f990_T, 0x148);

struct Unk_23a7b18 {
    Unk_23a7b18();
    ~Unk_23a7b18();
    u64 _0[4];
};

struct Unk_76a5c0_Result {
    u8 _0[0x278];
    u8 field_278;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_278, 0x278);

Unk_76a5c0_Result* Unk_76a5c0_get();
void Unk_76bd60(u32 species, u32 form);
u32 Unk_76bdf0(u8 level);
void Unk_770c50(void*, void*, void*);
void Unk_777c20(void*, u32);
void Unk_777fd0(void*, u8);
void Unk_778ac0(void*, u16);
void Unk_778d60(void*, u32);
void Unk_778eb0(void*, u32);
void Unk_7791e0(void*, u16);
void Unk_779480(void*, u8);
void Unk_77a330(void*, u32);
void Unk_77a480(void*, u8);
void Unk_77a5d0(void*, u8);
void Unk_77a720(void*, u8);
void Unk_77a870(void*, u8);
void Unk_77a9c0(void*, u8);
void Unk_77b1a0(void*, u32);
void Unk_77b2f0(void*, u16);
void Unk_77b440(void*, u32);
void Unk_77b590(void*, u32);
void Unk_77b6e0(void*, bool);
void Unk_77b830(void*, bool);
void Unk_77b980(void*, bool);
void Unk_77bad0(void*, bool);
void Unk_77bd70(void*, u32);
void Unk_77c010(void*, u8);
void Unk_77cfd0(void*, u32);
void Unk_77e8f0(void*, u8);
void Unk_77ea40(void*, u8);
void Unk_77f5f0(void*, u32);
void Unk_779000(u64, u32);
u16 Unk_780620(u32 species, u16 form, u8 index);
void Unk_76fad0(Unk_76f990_Desc* desc, void* arg);
void Unk_770290(Unk_76f990_T* data, const Unk_76f990_Desc* desc);

// 0x710076f990
std::unique_ptr<Unk_76f990_T, Unk_23f4660_Deleter> Unk_76f990(void* allocator, void* arg) {
    auto table =
        Unk_59e880_MakeUnique<Unk_76f990_T>(static_cast<Unk_239a418_Allocator*>(allocator));
    *table = Unk_76f990_T();
    Unk_76f990_Desc desc;
    Unk_76fad0(&desc, arg);
    Unk_770290(table.get(), &desc);
    return table;
}

// 0x7100770290
void Unk_770290(Unk_76f990_T* data, const Unk_76f990_Desc* desc) {
    Unk_23a7b18 table;
    Unk_770c50(&table, data, nullptr);
    if (desc->field_28 == 0)
        return;
    Unk_777c20(&table, desc->field_10);
    Unk_778d60(&table, desc->field_20);
    Unk_77bd70(&table, desc->field_18);
    Unk_778ac0(&table, desc->field_28);
    Unk_77b2f0(&table, desc->field_2c);
    Unk_777fd0(&table, desc->field_2e);
    Unk_77b440(&table, desc->field_32);
    Unk_77b590(&table, desc->field_32);
    Unk_77b1a0(&table, desc->field_30);
    Unk_77cfd0(&table, static_cast<u8>(desc->field_2e));
    Unk_77c010(&table, 0);
    Unk_779000(reinterpret_cast<u64>(&table), desc->field_44);
    Unk_779480(&table, Unk_76a5c0_get()->field_278);
    Unk_77f5f0(&table, 0xff);
    Unk_77a330(&table, static_cast<u8>(desc->field_36[0]));
    Unk_77a480(&table, desc->field_36[1]);
    Unk_77a5d0(&table, desc->field_36[2]);
    Unk_77a720(&table, desc->field_36[3]);
    Unk_77a870(&table, desc->field_36[4]);
    Unk_77a9c0(&table, desc->field_36[5]);
    Unk_7791e0(&table, Unk_780620(desc->field_28, desc->field_2c, desc->field_34));
    Unk_77b6e0(&table, desc->field_34 == 0);
    Unk_77b830(&table, desc->field_34 == 1);
    Unk_77b980(&table, desc->field_34 == 2);
    Unk_77bad0(&table, false);
    Unk_76bd60(desc->field_28, desc->field_2c);
    Unk_778eb0(&table, Unk_76bdf0(desc->field_2e));
    Unk_77e8f0(&table, desc->field_4c);
    Unk_77ea40(&table, desc->field_4a);
}

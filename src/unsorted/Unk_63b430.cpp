// Scope: common
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"
class Unk_236d1b8 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_236d1b8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
struct Unk_63bc20_Item {
    Unk_236d1b8 field_0;
    u64 field_110;
};
PKMN_SIZE_ASSERT(Unk_63bc20_Item, 0x120);
void Unk_682dd0(void* self);
void Unk_63bd60(void* self);
struct alignas(16) Unk_682dd0_Item {
    ~Unk_682dd0_Item() { Unk_682dd0(this); }
    u64 _0[0x3e];
};
// Up to three of them, constructed as they're added.
struct Unk_63bd60_Items {
    ~Unk_63bd60_Items() {
        Unk_682dd0_Item* item = reinterpret_cast<Unk_682dd0_Item*>(m_storage);
        for (u64 n = m_count; n != 0; ++item) {
            --n;
            item->~Unk_682dd0_Item();
        }
    }
    alignas(16) u8 m_storage[3 * sizeof(Unk_682dd0_Item)];
    u64 m_count;
};
struct Unk_63bd60_Item {
    Unk_63bd60_Items field_0;
    Unk_239a418_Ref<Unk_239a418> field_5e0;
    Unk_239a418_Ref<Unk_239a418> field_5e8;
    u64 field_5f0;
    Unk_239a418_Ref<Unk_239a418> field_5f8;
    Unk_239a418_Ref<Unk_239a418> field_600;
    u64 field_608[0x15];
};
PKMN_OFFSET_ASSERT(Unk_63bd60_Item, field_5e0, 0x5e0);
PKMN_SIZE_ASSERT(Unk_63bd60_Item, 0x6b0);
// A vector of them; its destructor is out of line.
struct Unk_63bd60_Vector {
    ~Unk_63bd60_Vector() { Unk_63bd60(this); }
    u64 _0[6];
};
struct Unk_239e4b0_788 {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
};
class Unk_239e4b0 {
public:
    virtual ~Unk_239e4b0();
    // Lets go of the two objects of an entry (the index is read each time).
    void Release(const u32& index) {
        field_788.at(index).field_8.Reset();
        field_788.at(index).field_10.Reset();
    }

    u64 field_8[2];
    Unk_63bd60_Item field_20;
    Unk_63bd60_Vector field_6d0;
    Unk_2771620_Map<u64, Unk_239a418_Ref<Unk_239a418>> field_700;
    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_758;
    std::vector<Unk_239e4b0_788, Unk_2771620_Allocator<Unk_239e4b0_788>> field_788;
    std::vector<Unk_682dd0_Item, Unk_2771620_Allocator<Unk_682dd0_Item>> field_7b8;
    std::vector<Unk_63bc20_Item, Unk_2771620_Allocator<Unk_63bc20_Item>> field_7e8;
    u64 field_818[0xc];
    Unk_239a418_Ref<Unk_239a418> field_878;
    u32 field_880;
    u32 field_884;
    u32 field_888;
    u32 field_88c;
    u32 field_890;
    u32 field_894;
    u32 field_898;
    u32 field_89c;
    u32 field_8a0;
};
PKMN_OFFSET_ASSERT(Unk_239e4b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239e4b0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_239e4b0, field_880, 0x880);
// 0x710063b430
Unk_239e4b0::~Unk_239e4b0() {
    Release(field_880);
    Release(field_884);
    Release(field_888);
    Release(field_88c);
    Release(field_890);
    Release(field_894);
    Release(field_898);
    Release(field_89c);
    Release(field_8a0);
}

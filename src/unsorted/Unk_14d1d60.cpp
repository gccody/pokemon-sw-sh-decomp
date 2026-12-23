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

// A name an asset is loaded under, 0x30 bytes: ...
void Unk_5e5560(void* self, void* other);
class Unk_5e5560_Name {
public:
    Unk_5e5560_Name()
        : field_0(nullptr),
          field_8(0xcbf29ce484222645),
          field_10(""),
          field_18(0),
          field_20(nullptr),
          field_28(0) {}
    ~Unk_5e5560_Name() { Clear(); }
    Unk_5e5560_Name& operator=(const Unk_5e5560_Name& other) {
        Unk_5e5560(this, const_cast<Unk_5e5560_Name*>(&other));
        return *this;
    }
    void Clear() {
        if (field_18 != 0 && field_0 != nullptr) {
            static_cast<Unk_239a458*>(field_0)->vf5();
            field_0 = nullptr;
        }
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        if (field_20 != nullptr) {
            static_cast<Unk_239a458*>(field_20)->vf5();
            field_20 = nullptr;
        }
        field_20 = nullptr;
        field_28 = 0;
    }
    Unk_239a418* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_239a418* field_20;
    u32 field_28;
};
PKMN_SIZE_ASSERT(Unk_5e5560_Name, 0x30);

void Unk_14ba4c0(void* self);
void Unk_682dd0(void* self);
// Members whose destructors are out of line.
struct Unk_14ba4c0_Item {
    ~Unk_14ba4c0_Item() { Unk_14ba4c0(this); }
    u64 _0[0x7a];
};
PKMN_SIZE_ASSERT(Unk_14ba4c0_Item, 0x3d0);
struct Unk_682dd0_Item {
    ~Unk_682dd0_Item() { Unk_682dd0(this); }
    u64 _0[0x3e];
};
PKMN_SIZE_ASSERT(Unk_682dd0_Item, 0x1f0);
struct Unk_14ca6b0_Name {
    u64 field_0;
    Unk_5e5560_Name field_8;
};
PKMN_SIZE_ASSERT(Unk_14ca6b0_Name, 0x38);

struct Unk_2443768_b58 {
    u64 field_0;
    Unk_5e5560_Name field_8;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_SIZE_ASSERT(Unk_2443768_b58, 0x50);
struct Unk_2443768_e8 {
    virtual ~Unk_2443768_e8();
    u64 _8[0x7b];
};
PKMN_SIZE_ASSERT(Unk_2443768_e8, 0x3e0);
class Unk_2443768 {
public:
    virtual ~Unk_2443768();
    u64 field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    Unk_239a418_Ref<Unk_239a418> field_28;
    Unk_239a418_Ref<Unk_239a418> field_30;
    Unk_239a418_Ref<Unk_239a418> field_38;
    Unk_239a418_Ref<Unk_239a418> field_40;
    Unk_239a418_Ref<Unk_239a418> field_48;
    Unk_239a418_Ref<Unk_239a418> field_50;
    Unk_239a418_Ref<Unk_239a418> field_58;
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;

    u64 field_80[0xd];
    std::unique_ptr<Unk_2443768_e8[], Unk_23c9470_ArrayDeleter> field_e8;
    u64 field_108;
    Unk_14ba4c0_Item field_110;
    u64 field_4e0[0x4c];
    Unk_682dd0_Item field_740;
    u64 field_930[4];
    Unk_682dd0_Item field_950;
    u64 field_b40[3];
    std::unique_ptr<Unk_2443768_b58[], Unk_23c9470_ArrayDeleter> field_b58;
    u64 field_b78;
    Unk_14ba4c0_Item field_b80;
    u64 field_f50[2];
    std::unique_ptr<Unk_14ca6b0_Name[], Unk_23c9470_ArrayDeleter> field_f60;
    u64 field_f80[2];
    Unk_14ba4c0_Item field_f90[2];
    u64 field_1730[0x14];
    Unk_239a418_Ref<Unk_239a418> field_17d0;
    Unk_239a418_Ref<Unk_239a418> field_17d8;
};
PKMN_OFFSET_ASSERT(Unk_2443768, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_2443768, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_2443768, field_17d8, 0x17d8);
// 0x71014d1d60
Unk_2443768::~Unk_2443768() {}

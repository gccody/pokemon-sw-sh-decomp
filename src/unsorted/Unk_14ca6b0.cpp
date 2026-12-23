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
#include "unsorted/registry/Unk_7be640.h"
class Unk_2443680;
extern Unk_2443680* Unk_27f1730;
class Unk_2443680 : public Unk_236d228 {
public:
    ~Unk_2443680() {
        Unk_27f1730 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;
    Unk_7be720_Entry m_entries[3];
};
class Unk_2443660 {
public:
    virtual ~Unk_2443660();
    Unk_2443680 field_8;
    u64 field_70[4];
    Unk_14ba4c0_Item field_90[3];
    u64 field_c00[4];
    std::unique_ptr<Unk_14ca6b0_Name[], Unk_23c9470_ArrayDeleter> field_c20;
    u64 field_c40;
    std::unique_ptr<Unk_14ca6b0_Name[], Unk_23c9470_ArrayDeleter> field_c48;
    u64 field_c68;
    std::unique_ptr<Unk_14ca6b0_Name[], Unk_23c9470_ArrayDeleter> field_c70;
};
PKMN_OFFSET_ASSERT(Unk_2443660, field_c70, 0xc70);
// 0x71014ca6b0
Unk_2443660::~Unk_2443660() {}

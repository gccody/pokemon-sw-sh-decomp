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
    bool Unk_14ca4b0();

    u64 field_70;
    Unk_239f910* field_78[3];  // the pools whose blocks field_8 holds
    Unk_14ba4c0_Item field_90[3];
    u8 _c00[0x1b];
    u8 field_c1b;  // which step of the closing it's at
    u8 _c1c[4];
    std::unique_ptr<Unk_14ca6b0_Name[], Unk_23c9470_ArrayDeleter> field_c20;
    u64 field_c40;
    std::unique_ptr<Unk_14ca6b0_Name[], Unk_23c9470_ArrayDeleter> field_c48;
    u64 field_c68;
    std::unique_ptr<Unk_14ca6b0_Name[], Unk_23c9470_ArrayDeleter> field_c70;
};
PKMN_OFFSET_ASSERT(Unk_2443660, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2443660, field_c1b, 0xc1b);
PKMN_OFFSET_ASSERT(Unk_2443660, field_c70, 0xc70);

// Destroys a pool and frees its block, if nothing holds it any more.
inline bool Unk_14ca4b0_Free(Unk_239f910*& pool, u32 index) {
    if (!pool)
        return true;
    Unk_7c2d90 handle;
    Unk_7c2d90_set(&handle, reinterpret_cast<u64>(pool));
    if (!Unk_7c2db0(&handle, 0))
        return false;
    Unk_7be720_Entry& record = Unk_27f1730->m_entries[index];
    record.field_0->~Unk_239f910();
    record.field_0 = nullptr;
    record.field_8->vf3(record.field_10, record.field_18, 8);
    record.field_10 = nullptr;
    record.field_18 = 0;
    record.field_8 = nullptr;
    pool = nullptr;
    return true;
}

// 0x71014ca6b0
Unk_2443660::~Unk_2443660() {}

void Unk_14bab00(void* self);
void Unk_14bb180(void* self);

// NON_MATCHING: the original keeps the three failed checks' returns apart; here they share one
// block.
// 0x71014ca4b0
bool Unk_2443660::Unk_14ca4b0() {
    if (!Unk_14ca4b0_Free(field_78[2], 2))
        return false;
    if (!Unk_14ca4b0_Free(field_78[1], 1))
        return false;
    if (!Unk_14ca4b0_Free(field_78[0], 0))
        return false;
    return true;
}

// 0x71014c93f0
bool Unk_14c93f0(void* object) {
    Unk_2443660* self = static_cast<Unk_2443660*>(object);
    switch (self->field_c1b) {
        case 0:
            for (Unk_14ba4c0_Item& item : self->field_90) {
                Unk_14bab00(&item);
                Unk_14bb180(&item);
            }
            ++self->field_c1b;
            break;
        case 1:
            self->field_c20.reset();
            self->field_c48.reset();
            self->field_c70.reset();
            ++self->field_c1b;
            break;
        case 2:
            if (self->Unk_14ca4b0()) {
                ++self->field_c1b;
                return true;
            }
            break;
        case 3:
            return true;
    }
    return false;
}

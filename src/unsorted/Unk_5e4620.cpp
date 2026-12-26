// Scope: common
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_2399590.h"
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

#include <stdio.h>
namespace nn {
namespace fs {
void Unmount(const char* name) noexcept;
}
}  // namespace nn
// Set once the object is being made.
extern bool Unk_27736f0;
// The families' base (src/gflib3/families/Unk_7c20.cpp) with the root's fields.
class Unk_7c20_Base : public Unk_236d378 {
public:
    Unk_7c20_Base() { Unk_27736f0 = true; }
    virtual ~Unk_7c20_Base() {}
    virtual void vf2();
    virtual void vf3();

    static void operator delete(void*) {}
};
class Unk_7c20_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a528_70 {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
struct Unk_239a528_c8 {
    u64 field_0;
    std::unique_ptr<void, Unk_5faec0_Deleter> field_8;
};
struct Unk_5e4620_KeyHash {
    size_t operator()(const Unk_5e5560_Name& name) const { return name.field_8; }
};
struct Unk_5e4620_KeyEq {
    bool operator()(const Unk_5e5560_Name& a, const Unk_5e5560_Name& b) const {
        return a.field_8 == b.field_8;
    }
};
extern Unk_5e5560_Name Unk_27736f8;
extern void* Unk_27736e8 __attribute__((visibility("hidden")));
// The map of the files loaded (src/gflib3/Unk_239a528.h), whose constructor makes 8 buckets.
struct Unk_5e3d90_Map
    : std::unordered_map<Unk_5e5560_Name,
                         Unk_239a528_70,
                         Unk_5e4620_KeyHash,
                         Unk_5e4620_KeyEq,
                         Unk_2771620_Allocator<std::pair<const Unk_5e5560_Name, Unk_239a528_70>>> {
    Unk_5e3d90_Map();
};
PKMN_SIZE_ASSERT(Unk_5e3d90_Map, 0x58);
const u8** Unk_5d12c0_get();
void Unk_5e6260(u8 mode);
class Unk_239a528 : public Unk_7c20_Base, public Unk_7c20_Interface {
public:
    Unk_239a528();
    ~Unk_239a528() override;
    void vf2() override;
    void vf3() override;
    void Unmount(s32 index) {
        if (field_14c[index] == 1 || field_14c[index] == 2) {
            char name[0x10];
            snprintf(name, sizeof(name), "save%d", index);
            nn::fs::Unmount(name);
            field_14c[index] = 0;
        }
    }
    std::unique_ptr<void, Unk_5faec0_Deleter> field_50;
    Unk_5e3d90_Map field_70;
    Unk_2771620_Map<u64, Unk_239a528_c8> field_c8;
    u32 field_120;
    Unk_2399590_LightEvent field_124;
    u64 field_130;
    Unk_239a418_Ref<Unk_239a418> field_138;
    Unk_239a418_Ref<Unk_239a418> field_140;
    u32 field_148;
    s32 field_14c[10];
    u8 _174[0x4];
    u32 field_178;
    u32 field_17c;
    u64 field_180;
    u64 field_188[5];
    u64 field_1b0;
    u64 field_1b8;
    u32 field_1c0;
    Unk_2399590_LightEvent field_1c4;
    u64 field_1d0;
    u64 field_1d8;
    Unk_239a418_Ref<Unk_239a418> field_1e0;
    u64 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_239a528, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a528, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_239a528, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a528, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a528, field_1c4, 0x1c4);
PKMN_OFFSET_ASSERT(Unk_239a528, field_1e0, 0x1e0);
// 0x71005e3c30
Unk_239a528::Unk_239a528()
    : field_50(nullptr, {}),
      field_130(0),
      field_148(0),
      field_178(0),
      field_17c(9),
      field_180(0),
      field_1b0(0),
      field_1b8(0),
      field_1d0(0),
      field_1d8(0),
      field_1e8(0) {
    Unk_5e6260(**Unk_5d12c0_get());
}

// 0x71005e4620
Unk_239a528::~Unk_239a528() {
    for (s32 i = 0; i < 10; ++i)
        Unmount(i);
    nn::fs::Unmount("data");
    Unk_27736f8 = Unk_5e5560_Name();
    Unk_27736e8 = nullptr;
}

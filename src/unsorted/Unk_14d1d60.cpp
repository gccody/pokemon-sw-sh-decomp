// Scope: common
// A view with pictures and two requests, the current one and the next (Unk_14ccc80).
#include <types.h>
#include <memory>
#include <new>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_611bd0.h"

// A name an asset is loaded under, 0x30 bytes.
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
void Unk_14d2440(void*);
void Unk_14bed50(void*);
extern u32 Unk_24436e0;

// The pictures. The first uses the end of the base's padding for its own fields.
struct alignas(16) Unk_2443000 {
    Unk_2443000();
    virtual ~Unk_2443000();
    u8 _8[0x3c2 - 8];
};
PKMN_SIZE_ASSERT(Unk_2443000, 0x3d0);

struct Unk_2443060 : Unk_2443000 {
    ~Unk_2443060() override;
    u32 field_3c4 = 0;
    bool field_3c8 = true;
    f32 field_3cc[2] = {1, 1};
    f32 field_3d4[2] = {};
};
PKMN_SIZE_ASSERT(Unk_2443060, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2443060, field_3c4, 0x3c4);
PKMN_OFFSET_ASSERT(Unk_2443060, field_3cc, 0x3cc);

struct Unk_2443788 : Unk_2443000 {
    ~Unk_2443788() override;
};
PKMN_SIZE_ASSERT(Unk_2443788, 0x3d0);

// Both kinds of picture are destroyed by the same out-of-line function.
template <class T>
struct Unk_14ba4c0_Item {
    Unk_14ba4c0_Item() { new (_0) T; }
    ~Unk_14ba4c0_Item() { Unk_14ba4c0(_0); }
    alignas(T) u8 _0[sizeof(T)];
};

PKMN_SIZE_ASSERT(Unk_14ba4c0_Item<Unk_2443060>, 0x3e0);
PKMN_SIZE_ASSERT(Unk_14ba4c0_Item<Unk_2443788>, 0x3d0);

// The image number is initialized before the derived vptr, the word at +0x10 after it.
struct Unk_24430f0_Base {
    virtual const Unk_239a418_Type* vf0();
    virtual void vf1();
    u64 field_8 = ~0ull;
};
PKMN_SIZE_ASSERT(Unk_24430f0_Base, 0x10);
PKMN_OFFSET_ASSERT(Unk_24430f0_Base, field_8, 0x8);
struct Unk_24430f0 : Unk_24430f0_Base {
    const Unk_239a418_Type* vf0() override;
    u32 field_10 = 0;
};
PKMN_SIZE_ASSERT(Unk_24430f0, 0x18);
PKMN_OFFSET_ASSERT(Unk_24430f0, field_10, 0x10);

struct Unk_2443768_Entry {
    u32 field_0 = 0;
    u16 field_4 = 0;
    u32 field_8 = 0;
    u16 field_c = 0;
    u32 field_10 = 0;
    u32 field_14 = 0;
    s32 field_18 = -1;
};
PKMN_SIZE_ASSERT(Unk_2443768_Entry, 0x1c);
PKMN_OFFSET_ASSERT(Unk_2443768_Entry, field_18, 0x18);

struct Unk_2443768_560 {
    u8 _0[0x38];
    Unk_b6f8c0 field_38;
    Unk_2443768_Entry field_c8[6];
    u8 _170[0x60];
};
PKMN_SIZE_ASSERT(Unk_2443768_560, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2443768_560, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2443768_560, field_c8, 0xc8);

struct Unk_2443768_Request {
    u32 field_0 = 0;
    Unk_611bd0_Record field_10;
    void* field_200 = nullptr;
    u32 field_208 = Unk_24436e0;
    u8 field_20c = 0;
};
PKMN_SIZE_ASSERT(Unk_2443768_Request, 0x210);
PKMN_OFFSET_ASSERT(Unk_2443768_Request, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2443768_Request, field_208, 0x208);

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
    explicit Unk_2443768(u64 arg);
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

    u64 field_80[12]{};
    u32 field_e0 = 0;
    std::unique_ptr<Unk_2443768_e8[], Unk_23c9470_ArrayDeleter> field_e8;
    u64 field_108;
    Unk_14ba4c0_Item<Unk_2443060> field_110;
    bool field_4f0[6];
    bool field_4f6 = true;
    u64 field_4f8[7]{};
    Unk_24430f0 field_530;
    u64 field_548[3]{};
    Unk_2443768_560 field_560;
    Unk_2443768_Request field_730;
    Unk_2443768_Request field_940;
    u8 field_b50 = 0;
    std::unique_ptr<Unk_2443768_b58[], Unk_23c9470_ArrayDeleter> field_b58;
    bool field_b78 = false;
    Unk_14ba4c0_Item<Unk_2443788> field_b80;
    u64 field_f50 = 0;
    bool field_f58 = true;
    std::unique_ptr<Unk_14ca6b0_Name[], Unk_23c9470_ArrayDeleter> field_f60;
    bool field_f80 = false;
    Unk_14ba4c0_Item<Unk_2443788> field_f90[2];
    u64 field_1730[2];
    bool field_1740[2];
    u64 field_1748[3]{};
    Unk_12b1550_Parts field_1760{};
    bool field_17c4 = false;
    u64 field_17c8 = 0;
    Unk_239a418_Ref<Unk_239a418> field_17d0;
    Unk_239a418_Ref<Unk_239a418> field_17d8;
};
PKMN_SIZE_ASSERT(Unk_2443768, 0x17e0);
PKMN_OFFSET_ASSERT(Unk_2443768, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2443768, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_2443768, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_2443768, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_2443768, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_2443768, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_2443768, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_2443768, field_1748, 0x1748);
PKMN_OFFSET_ASSERT(Unk_2443768, field_1760, 0x1760);
PKMN_OFFSET_ASSERT(Unk_2443768, field_17c4, 0x17c4);
PKMN_OFFSET_ASSERT(Unk_2443768, field_17d8, 0x17d8);

// 0x71014d1d60
Unk_2443768::~Unk_2443768() {}

// 0x71014d2180 (Shield 0x71014d2220)
Unk_2443768::Unk_2443768(u64 arg) : field_8(arg) {
    for (bool& flag : field_4f0)
        flag = true;
    for (u64& value : field_1730)
        value = 0;
    for (bool& flag : field_1740)
        flag = true;
    Unk_14d2440(this);
    Unk_14bed50(&field_560);
}

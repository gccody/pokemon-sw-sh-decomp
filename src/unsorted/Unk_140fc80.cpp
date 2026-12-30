// Scope: common
// The constructor of Unk_24386c0 (vtable 0x71024386c0), a page of options (src/unsorted/
// Unk_14111a0.cpp): its sixteen options and which of them it shows. Placeholder names: rename once
// the class is known.
#include <types.h>

#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"

class Unk_2432458;
bool Unk_1367890(Unk_2432458* self, u16 id, u16 arg2);
u32 Unk_130b1d0_get();

struct Unk_140fc80_Global {
    u8 _0[0x1d8];
    Unk_2432458* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_140fc80_Global, field_1d8, 0x1d8);
extern Unk_140fc80_Global* Unk_24ba4e0;

namespace {

// The hash of "": no text.
constexpr u64 kNone = 0xcbf29ce484222645;

struct Item {
    u32 field_0;
    u32 field_4;      // which option it is
    u64 field_8;      // its text
    u64 field_10[3];  // its choices' texts
    u64 field_28;     // what it says of itself
    u32 field_30;     // the choice, or the slider's value
};
PKMN_SIZE_ASSERT(Item, 0x38);

}  // namespace

class alignas(16) Unk_24386c0 : public Unk_23f4660 {
public:
    Unk_24386c0(void* owner, void* name, u64 a2);
    ~Unk_24386c0() override;

    bool field_5cb = false;
    Item field_5d0[16] = {
        {1,
         0,
         0xf78b9ed1507ad6df,
         {0x162afedc30eafc13, 0x162affdc30eafdc6, 0x162b00dc30eaff79},
         0xd5ee1a531445a17c,
         0},
        {0,
         1,
         0xf78b9fd1507ad892,
         {0xebad06e77a53b95c, 0xebad09e77a53be75, kNone},
         0x41b45bdad778e353,
         0},
        {0,
         2,
         0xf78ba0d1507ada45,
         {0x17b392eddbbcf8f1, 0x17b38feddbbcf3d8, kNone},
         0xe1241cc2228322ce,
         0},
        {0,
         3,
         0xf78b99d1507ace60,
         {0xf514ab3b20dc0e2, 0xf5149b3b20dbf2f, kNone},
         0x3713fb08a462b51d,
         0},
        {0,
         4,
         0xf78b9ad1507ad013,
         {0xba0796bdc11a0857, 0xba0797bdc11a0a0a, kNone},
         0x5d6038ad9846f9d8,
         0},
        {0,
         5,
         0xf78f2bd1507dfc4d,
         {0xb972a34c80ad8b79, 0xb972a04c80ad8660, kNone},
         0x6a3e39a6b9cc5a6,
         0},
        {0,
         6,
         0xf78b9bd1507ad1c6,
         {0xe60e7ec42283e440, 0xe60e81c42283e959, kNone},
         0x43434f33e14072df,
         0},
        {0,
         7,
         0xf78f1ed1507de636,
         {0x521ddee23b45c6b0, 0x521de1e23b45cbc9, kNone},
         0x4aa5146e796bd74f,
         0},
        {0,
         8,
         0xf78f1dd1507de483,
         {0x521ddee23b45c6b0, 0x521de1e23b45cbc9, kNone},
         0xe2ff3138366da888,
         0},
        {0,
         9,
         0xf78b9cd1507ad379,
         {0xb7716ff893a1adf9, 0xb7716cf893a1a8e0, kNone},
         0xe3e8bfef2a714aea,
         0},
        {0,
         10,
         0xf78f1fd1507de7e9,
         {0xb7716ff893a1adf9, 0xb7716cf893a1a8e0, kNone},
         0x3d17f662fe46019a,
         0},
        {0,
         11,
         0xf78f1cd1507de2d0,
         {0x24f02acf555eb952, 0x24f029cf555eb79f, kNone},
         0x6a1e64c79a88c88d,
         0},
        {0,
         12,
         0xf78ba6d1507ae477,
         {0xb7716ff893a1adf9, 0xb7716cf893a1a8e0, kNone},
         0x1708a7cc9dccee84,
         0},
        {2, 13, 0xf78f23d1507deeb5, {kNone, kNone, kNone}, 0x6572e415f5629b3e, 0},
        {2, 14, 0xf78f22d1507ded02, {kNone, kNone, kNone}, 0x6ce35aa3a87b3b43, 0},
        {2, 15, 0xf78f21d1507deb4f, {kNone, kNone, kNone}, 0x843912deeafad32c, 0},
    };
    void* field_950 = nullptr;
    Unk_239a418_Ref<Unk_239a418> field_958;
    Unk_239a418_Ref<Unk_239a418> field_960;
    s32 field_968 = 0;
    s32 field_96c = 0;
    bool field_970 = true;
    u32 field_974 = 0;       // how many options are shown
    u32 field_978[16] = {};  // and which
    Unk_23d4470_Callable field_9c0;
    Unk_23d4470_Callable field_a40;
    Unk_23d4470_Callable field_ac0;
    Unk_23d4470_Callable field_b40;
    Unk_23d4470_Callable field_bc0;
    void* field_c40 = nullptr;
    void* field_c48 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_24386c0, 0xc50);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_974, 0x974);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_9c0, 0x9c0);

// 0x710140fc80
Unk_24386c0::Unk_24386c0(void* owner, void* name, u64 a2)
    : Unk_23f4660(owner, static_cast<const char*>(name), a2) {
    // The options that aren't shown. The original's list is 24 bytes and aligned to 8 (its first
    // index is ORed into the address), though at most four entries are used: maybe a container's
    // storage.
    alignas(8) u32 hidden[6];
    s32 count = 0;
    if (Unk_130b1d0_get() > 1)
        hidden[count++] = 1;
    if (!Unk_1367890(
            reinterpret_cast<Unk_2432458*>(
                Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(Unk_24ba4e0->field_1d8))
                    .m_ptr),
            0x4e7, 1)) {
        hidden[count++] = 13;
        hidden[count++] = 14;
        hidden[count++] = 15;
    }
    u32 shown = 0;
    for (u32 i = 0; i < 16; ++i) {
        bool found = false;
        for (s32 k = 0; k < count; ++k) {
            if (field_5d0[i].field_4 == hidden[k]) {
                found = true;
                break;
            }
        }
        if (!found)
            field_978[shown++] = i;
    }
    field_974 = shown;
}

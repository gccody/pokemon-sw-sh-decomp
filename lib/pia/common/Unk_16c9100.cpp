// Scope: common
// nn::pia::nex::NatTraverser (RTTI N2nn3pia3nex12NatTraverserE). The two detecters probe
// the servers before the final check. See lib/pia/Unk_16c93a0.cpp for their use.
#include "pia/common/Unk_16c9290.h"

namespace pead { class Heap; }
pead::Heap* Unk_1652bd0();
void* operator new(decltype(sizeof(0)), pead::Heap*) noexcept;
void Unk_1716390(void*);

struct Unk_245cb18 {
    Unk_245cb18();
    virtual ~Unk_245cb18();
    u8 _8[0x6f0];
};
PKMN_SIZE_ASSERT(Unk_245cb18, 0x6f8);

struct Unk_245ca80 {
    Unk_245ca80();
    virtual ~Unk_245ca80();
    u8 _8[0x7f8];
};
PKMN_SIZE_ASSERT(Unk_245ca80, 0x800);

// The server address list.
struct Unk_245c828 {
    Unk_245c828() : field_8(0) {}
    virtual ~Unk_245c828();
    virtual void vf2();
    s32 field_8;
    nn::pia::Unk_1652c70 field_10[4];
};
PKMN_OFFSET_ASSERT(Unk_245c828, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_245c828, 0x90);

struct Unk_245c7a8 {
    Unk_245c7a8();
    virtual ~Unk_245c7a8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();

    Unk_1655080* field_8;
    u32 field_10;
    void* field_18;
    u8 field_20;
    u16 field_22;
    u32 field_24;
    u16 field_28;
    u16 field_2a;
    u16 field_2c;
    u32 field_30;
    Unk_245c828 field_38;
    bool field_c8;
    Unk_16c9290_Entry field_d0[3];
    Unk_245cb18* field_190[2];
    Unk_1655080 field_1a0[2];
    Unk_245ca80* field_200;
    Unk_1655080 field_208;
    nn::pia::Unk_1652c70 field_238;
};
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_245c7a8, field_238, 0x238);
PKMN_SIZE_ASSERT(Unk_245c7a8, 0x258);

// 0x71016c8dd0 (Shield 0x71016c8e70)
Unk_245c7a8::Unk_245c7a8()
    : field_8(nullptr), field_10(0), field_18(nullptr), field_20(0), field_22(0), field_24(0),
      field_28(0xc000), field_2a(0xffff), field_2c(0), field_30(0), field_c8(true) {
    for (u32 i = 0; i < 2; ++i) {
        field_d0[i] = Unk_16c9290_Entry();
        field_190[i] = new (Unk_1652bd0()) Unk_245cb18;
    }
    field_38.field_8 = 0;
    field_200 = new (Unk_1652bd0()) Unk_245ca80;
}

template <class T>
static void Unk_Destroy(T*& p) {
    if (p) {
        T* item = p;
        item->~T();
        Unk_1716390(item);
        p = nullptr;
    }
}

// 0x71016c8ff0 (Shield 0x71016c9090), 0x71016c9150 (Shield 0x71016c91f0) deleting
Unk_245c7a8::~Unk_245c7a8() {
    Unk_Destroy(field_200);
    for (auto& detecter : field_190) {
        Unk_Destroy(detecter);
    }
    field_18 = nullptr;
}

// 0x71016c9100 (D2), 0x71016ca730 (D0)
Unk_245c828::~Unk_245c828() {}

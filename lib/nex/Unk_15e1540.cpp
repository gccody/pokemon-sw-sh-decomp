// Scope: common
// NEX 4.6.8: how many times a message to a station is sent, by the settings
// the stations have (vtable 0x7102450d10).
#include <nn/nex/InstanceTable.h>
#include <nn/nex/String.h>

class Unk_2450d00 {
public:
    static void operator delete(void* p) { Unk_15b6e10(p); }

    // 0x71015de4c0 (D2), 0x71015de510 (D0)
    virtual ~Unk_2450d00() {}

    nn::nex::String field_8;
    u16 field_30;
    nn::nex::String field_38;
    u32 field_60;
    u32 field_64;
    u64 field_68;
    bool field_70;
};
PKMN_OFFSET_ASSERT(Unk_2450d00, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2450d00, field_64, 0x64);
PKMN_SIZE_ASSERT(Unk_2450d00, 0x78);

struct Unk_15e1540_Object {
    u8 _0[0x148];
    Unk_2450d00 field_148;
};
struct Unk_15e1540_Stations {
    u8 _0[0xe8];
    Unk_15e1540_Object* field_e8;
};
struct Unk_15e1540_Holder {
    u8 _0[0x10];
    Unk_15e1540_Stations* field_10;
};
extern u32 Unk_2450da8;

inline Unk_15e1540_Object* Unk_GetObject() {
    auto* holder = Unk_GetSingleton<Unk_15e1540_Holder, 1>();
    return holder != nullptr && holder->field_10 != nullptr ? holder->field_10->field_e8 : nullptr;
}

// 0x71015e1540
u32 Unk_15e1540() {
    u32 kind;
    {
        Unk_2450d00 settings = Unk_GetObject()->field_148;
        kind = settings.field_64;
    }
    return kind == 2 ? 1 : Unk_2450da8;
}

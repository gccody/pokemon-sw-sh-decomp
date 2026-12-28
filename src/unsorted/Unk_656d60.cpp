// Scope: common
#include <types.h>

#include "gflib3/Unk_239a360.h"

class Unk_239f3f8_Base : public Unk_239a360 {
public:
    Unk_239f3f8_Base(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
        : Unk_239a360(key, allocator), field_190(0), field_198(0), field_1a0(0), field_1a8(0) {}

    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
};

class Unk_239f3f8 : public Unk_239f3f8_Base {
public:
    Unk_239f3f8(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator);
    ~Unk_239f3f8() override;
    virtual void vf7();
    virtual void vf8();

    u64 field_1b0;
    const char* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u32 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u32 field_228;
};
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_228, 0x228);

// 0x7100656d60
Unk_239f3f8::Unk_239f3f8(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
    : Unk_239f3f8_Base(key, allocator) {
    u64 memory = reinterpret_cast<u64>(field_178 != nullptr ? field_178 : field_8);
    field_1e8 = 0;
    field_1b0 = 0xcbf29ce484222645;  // the hash of ""
    field_1e0 = 0;
    field_1d0 = 0;
    field_1b8 = "";
    field_1c0 = 0;
    field_1c8 = 0;
    field_1f0 = 0x4843500041800000;
    field_1f8 = 0x8000000010;
    field_210 = 0;
    field_208 = 0;
    field_200 = 0;
    field_218 = memory;
    field_220 = 0;
    field_228 = 0;
}

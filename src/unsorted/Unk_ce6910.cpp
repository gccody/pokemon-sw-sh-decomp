// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// The files' base, as far as this function needs it (src/gflib3/Unk_239a360.h).
class Unk_239a360 : public Unk_239a418 {
public:
    u8 _60[0x190 - 0x60];
};

// Called here (0x710000e840).
template <>
Unk_239a418_Ref<Unk_239a360> Unk_Lock<Unk_239a360>(Unk_239a418_Handle* handle);

#include "gflib3/Unk_239a528.h"

// The file it makes, 0x230 bytes.
class alignas(16) Unk_239f3f8 {
public:
    Unk_239f3f8(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator);  // 0x7100656d60

    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x230 - 0x28];
};

class Unk_ce6910_File : public Unk_239f3f8 {
public:
    Unk_ce6910_File(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
        : Unk_239f3f8(key, allocator) {}
};

// 0x7100ce6910
template Unk_239a418_Ref<Unk_239a360> Unk_239a528::Load<Unk_ce6910_File>(u32,
                                                                         const Unk_5e5840_Key&,
                                                                         s32,
                                                                         Unk_239a418_Allocator*,
                                                                         const Unk_239a360_Weak*);

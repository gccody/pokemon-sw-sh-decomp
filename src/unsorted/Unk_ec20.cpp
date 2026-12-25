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

// The file it makes, 0x1a0 bytes.
class Unk_239b5e8 {
public:
    Unk_239b5e8(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
        : Unk_239b5e8(reinterpret_cast<u64>(&key), reinterpret_cast<u64>(allocator)) {}
    Unk_239b5e8(u64 key, u64 allocator);  // 0x71005fd620

    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x1a0 - 0x28];
};

// 0x710000ec20
template Unk_239a418_Ref<Unk_239a360> Unk_239a528::Load<Unk_239b5e8>(u32,
                                                                     const Unk_5e5840_Key&,
                                                                     s32,
                                                                     Unk_239a418_Allocator*,
                                                                     const Unk_239a360_Weak*);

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

void Unk_64cae0(void*, u64, u64);

// The file it makes, 0x1b0 bytes: its constructor is a function until its
// class is declared.
class Unk_c13bd0_File {
public:
    Unk_c13bd0_File(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator) {
        Unk_64cae0(this, reinterpret_cast<u64>(&key), reinterpret_cast<u64>(allocator));
    }

    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x1b0 - 0x28];
};

// 0x7100c13bd0
template Unk_239a418_Ref<Unk_239a360> Unk_239a528::Load<Unk_c13bd0_File>(u32,
                                                                         const Unk_5e5840_Key&,
                                                                         s32,
                                                                         Unk_239a418_Allocator*,
                                                                         const Unk_239a360_Weak*);

// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// The files' base, as far as this function needs it (src/gflib3/Unk_239a360.h):
// its type getter is called.
class Unk_239a360 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x71005de540

    u8 _60[0x190 - 0x60];
};

#include "gflib3/Unk_239a528.h"

struct Unk_c7cd70_Arg;
void Unk_653e00(void*, u64, u64, u64, u64);

// The file it makes, 0x240 bytes: its constructor is a function until its
// class is declared.
class alignas(16) Unk_c7cd70_File {
public:
    Unk_c7cd70_File(const Unk_5e5840_Key& key,
                    Unk_239a418_Allocator* allocator,
                    const Unk_c7cd70_Arg& a0,
                    u64 a1) {
        Unk_653e00(this, reinterpret_cast<u64>(&key), reinterpret_cast<u64>(allocator),
                   reinterpret_cast<u64>(&a0), a1);
    }

    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x240 - 0x28];
};

// 0x7100c7cd70
template Unk_239a418_Ref<Unk_239a360> Unk_239a528::Load<Unk_c7cd70_File>(u32,
                                                                         const Unk_5e5840_Key&,
                                                                         s32,
                                                                         Unk_239a418_Allocator*,
                                                                         const Unk_239a360_Weak*,
                                                                         Unk_c7cd70_Arg&,
                                                                         u64&);

// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

class Unk_5e5840_Key;

// The files' base, as far as this function needs it (src/gflib3/Unk_239a360.h).
class Unk_239a360 : public Unk_239a418 {
public:
    Unk_239a360(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator);  // 0x71005e2180
    ~Unk_239a360() override;

    static const Unk_239a418_Type* Unk_GetType();  // 0x71005de540
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();

    u8 _60[0x190 - 0x60];
};

#include "gflib3/Unk_239a528.h"

// What it is made on (vtable 0x7102399fa8), 0x1b0 bytes.
class Unk_2399fa8 : public Unk_239a360 {
public:
    Unk_2399fa8(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
        : Unk_239a360(key, allocator), field_190(0), field_198(0), field_1a0(0), field_1a8(0) {}
    ~Unk_2399fa8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    void vf8() override;

    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
};

// The file it makes (vtable 0x71023f4810), 0x1b0 bytes.
class Unk_23f4810 : public Unk_2399fa8 {
public:
    Unk_23f4810(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
        : Unk_2399fa8(key, allocator) {}
    ~Unk_23f4810() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    void vf8() override;
};
PKMN_SIZE_ASSERT(Unk_23f4810, 0x1b0);

// 0x7100e84900
template Unk_239a418_Ref<Unk_239a360> Unk_239a528::Load<Unk_23f4810>(u32,
                                                                     const Unk_5e5840_Key&,
                                                                     s32,
                                                                     Unk_239a418_Allocator*,
                                                                     const Unk_239a360_Weak*);

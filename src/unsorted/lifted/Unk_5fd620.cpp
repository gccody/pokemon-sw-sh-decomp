// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_5e5840_Key;
struct Unk_239a360_0 {
    virtual ~Unk_239a360_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a360_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    Unk_239a360(const Unk_5e5840_Key&, Unk_239a418_Allocator*);
    u8 _58[0x138];
};
struct Unk_239b5e8 : Unk_239a360 {
    virtual void vf8();
    virtual void vf9();
    ~Unk_239b5e8();
    Unk_239b5e8(u64, u64);
    u64 field_190;
    u64 field_198;
};
PKMN_OFFSET_ASSERT(Unk_239b5e8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239b5e8, field_198, 0x198);

// 0x71005fd620
Unk_239b5e8::Unk_239b5e8(u64 a0, u64 a1)
    : Unk_239a360(*reinterpret_cast<Unk_5e5840_Key*>(a0),
                  reinterpret_cast<Unk_239a418_Allocator*>(a1)) {
    field_190 = 0;
    field_198 = 0;
}

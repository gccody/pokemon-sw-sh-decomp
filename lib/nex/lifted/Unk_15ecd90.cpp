// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_15b6e10(void*);
struct Unk_24511e8_0 {
    virtual ~Unk_24511e8_0() {}
};
struct Unk_24511e8 : Unk_24511e8_0 {
    ~Unk_24511e8();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x8];
    u16* field_10;
    u16* field_18;
};
PKMN_OFFSET_ASSERT(Unk_24511e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24511e8, field_18, 0x18);
void Unk_15ece10(void*, u32, u8);
void Unk_15b9390(u64);

// 0x71015ecd90
Unk_24511e8::~Unk_24511e8() {
    u16* p0;
    for (;;) {
        p0 = field_10;
        if (p0 == field_18) {
            break;
        }
        u16 v0 = *p0;
        u8 v1 = v0 >> 8;
        Unk_15ece10(this, static_cast<u8>(v0), v1);
    }
    if (field_10 == nullptr) {
        return;
    }
    field_18 = p0;
    Unk_15b9390(reinterpret_cast<u64>(p0));
}

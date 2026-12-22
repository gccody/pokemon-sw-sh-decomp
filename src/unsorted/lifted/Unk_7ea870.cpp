// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9970;
struct Unk_7e9b00_Node;
struct Unk_23ac7e8 {
    virtual ~Unk_23ac7e8();
    Unk_23ac7e8(void*);
    u8 field_8[0x1580];
    u64 field_1588;
    void* field_1590;
};
PKMN_OFFSET_ASSERT(Unk_23ac7e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ac7e8, field_1588, 0x1588);
PKMN_OFFSET_ASSERT(Unk_23ac7e8, field_1590, 0x1590);
struct Unk_7ea870_S0 {
    u64 _0[0x2b0];
    void* field_1580;
};
PKMN_OFFSET_ASSERT(Unk_7ea870_S0, field_1580, 0x1580);
extern "C" void* memset(void*, int, unsigned long);
void Unk_7ea910(void*, void*);
void Unk_7e9b10(Unk_7e9b00_Node*);
void Unk_7e9970_set(Unk_7e9970*);
void Unk_7e9b00(Unk_7e9b00_Node*, Unk_7e9b00_Node*);

// 0x71007ea870
Unk_23ac7e8::Unk_23ac7e8(void* a0) {
    memset(field_8, 0, 0x1590);
    Unk_7ea910(this, a0);
    field_1590 = nullptr;
    field_1588 = 0;
    u64 v0 = 0xffffffffffffea80;
    do {
        void* p0 = reinterpret_cast<Unk_7ea870_S0*>(field_8 + v0)->field_1580;
        Unk_7e9b10(static_cast<Unk_7e9b00_Node*>(p0));
        Unk_7e9970_set(static_cast<Unk_7e9970*>(p0));
        Unk_7e9b00(static_cast<Unk_7e9b00_Node*>(p0), static_cast<Unk_7e9b00_Node*>(field_1590));
        u64 v1 = v0 + 0x20;
        field_1590 = p0;
        v0 = v1;
    } while (v0 != 0);
}

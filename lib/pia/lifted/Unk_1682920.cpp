// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2459be0 {
    virtual ~Unk_2459be0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    Unk_2459be0(u64);
    u8 _8[0xb0];
};
struct Unk_24595d8 : Unk_2459be0 {
    ~Unk_24595d8();
    Unk_24595d8(u64);
    u64 field_b8;
    u32 field_c0;
    u8 field_c4[0x40];
    bool field_104;
    u8 field_105[0x183];
    u32 field_288;
    u16 field_28c;
    u8 _28e[0x2];
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u32 field_2a8;
    u8 field_2ac[0x40];
    bool field_2ec;
};
PKMN_OFFSET_ASSERT(Unk_24595d8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_105, 0x105);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_28c, 0x28c);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_24595d8, field_2ec, 0x2ec);
struct Unk_2458af8 {
    virtual ~Unk_2458af8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2458af8() {}
};
extern "C" void* memset(void*, int, unsigned long);

// 0x7101682920
Unk_24595d8::Unk_24595d8(u64 a0) : Unk_2459be0(a0) {
    field_c0 = 0;
    new (reinterpret_cast<u8*>(this) + 0xb0) Unk_2458af8;
    void* p0 = field_c4;
    field_104 = false;
    field_b8 = 0;
    field_288 = 0;
    field_28c = 0;
    memset(p0, 0, 0x40);
    memset(field_105, 0, 0x180);
    field_290 = 0;
    field_298 = 0;
    void* p1 = field_2ac;
    field_2a0 = 0;
    field_2a8 = 0;
    field_2ec = false;
    memset(p1, 0, 0x40);
}

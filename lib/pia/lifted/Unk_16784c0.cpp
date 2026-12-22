// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_167b070;
struct Unk_167b080;
struct Unk_167b0c0;
struct Unk_1733e70;
struct Unk_1733e80;
namespace nn { namespace pia { namespace local { struct LocalCreateSessionSetting; } } }
struct Unk_16784c0_Self {
    u64 _0[0x4c];
    u8 field_260[0x680];
    u32 field_8e0;
};
PKMN_OFFSET_ASSERT(Unk_16784c0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_16784c0_Self, field_8e0, 0x8e0);
struct nn::pia::local::LocalCreateSessionSetting {
    virtual ~LocalCreateSessionSetting();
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
    LocalCreateSessionSetting();
    u8 _8[0x50];
};
struct Unk_2458a68 : nn::pia::local::LocalCreateSessionSetting {
    ~Unk_2458a68();
    Unk_2458a68();
    u64 field_58;
    u32 field_60;
    u8 field_64[0x40];
    bool field_a4;
    u8 field_a5[0x183];
    u32 field_228;
    u16 field_22c;
    u8 _22e[0x2];
    bool field_230;
};
PKMN_OFFSET_ASSERT(Unk_2458a68, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2458a68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2458a68, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_2458a68, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_2458a68, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_2458a68, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2458a68, field_22c, 0x22c);
PKMN_OFFSET_ASSERT(Unk_2458a68, field_230, 0x230);
struct Unk_2458af8 {
    virtual ~Unk_2458af8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2458af8() {}
};
void Unk_1733e70_set(Unk_1733e70*, u32);
u32 Unk_1733e80_get(const Unk_1733e80*);
void Unk_167b090(void*, void*);
void* Unk_167b0c0_get(const Unk_167b0c0*);
void Unk_167b070_set(Unk_167b070*, u64);
u64 Unk_167b080_get(const Unk_167b080*);
extern "C" void* memset(void*, int, unsigned long);

// 0x71016784c0
void Unk_16784c0(void* a0, void* a1) {
    Unk_16784c0_Self* self = static_cast<Unk_16784c0_Self*>(a0);
    u32 v0 = self->field_8e0;
    if (v0 > 0xf) {
        return;
    }
    void* p0 = static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(v0) * 0x68)) + reinterpret_cast<u64>(self->field_260);
    Unk_1733e70_set(static_cast<Unk_1733e70*>(p0), Unk_1733e80_get(static_cast<const Unk_1733e80*>(a1)));
    u64 v1 = static_cast<u64>(self->field_8e0) * 0x68;
    Unk_167b090(static_cast<u8*>(reinterpret_cast<void*>(v1)) + reinterpret_cast<u64>(self->field_260), Unk_167b0c0_get(static_cast<const Unk_167b0c0*>(a1)));
    u64 v2 = static_cast<u64>(self->field_8e0) * 0x68;
    Unk_167b070_set(reinterpret_cast<Unk_167b070*>(static_cast<u8*>(reinterpret_cast<void*>(v2)) + reinterpret_cast<u64>(self->field_260)), Unk_167b080_get(static_cast<const Unk_167b080*>(a1)));
    ++self->field_8e0;
}

// 0x710167be00
Unk_2458a68::Unk_2458a68() : nn::pia::local::LocalCreateSessionSetting() {
    field_60 = 0;
    field_a4 = false;
    field_58 = 0;
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_2458af8;
    void* p0 = field_64;
    field_228 = 0;
    field_22c = 0;
    memset(p0, 0, 0x40);
    memset(field_a5, 0, 0x180);
    field_230 = false;
}

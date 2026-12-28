// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5ec200_Self_50;
struct Unk_5ec200_Self {
    u8 _0[0x50];
    Unk_5ec200_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_5ec200_Self, field_50, 0x50);
struct Unk_5ec200_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5ec200_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5ec200_Self_50, field_48, 0x48);
struct Unk_239a8c0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239a8c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239a8c0 : Unk_239a8c0_0, Unk_239a8c0_48 {
    void vf0();
    Unk_239a8c0() {}
};
struct Unk_239ad28_0 {
    virtual ~Unk_239ad28_0() {}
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
    virtual void vf12() = 0;
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_239ad28_48 {
    virtual ~Unk_239ad28_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ad28_58 {
    virtual void vf58_0();
    virtual ~Unk_239ad28_58() {}
};
struct Unk_239ad28 : Unk_239ad28_0, Unk_239ad28_48, Unk_239ad28_58 {
    ~Unk_239ad28();
    u8 _60[0x8];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239ad28, field_68, 0x68);
class Unk_5f46d0 {
public:
    ~Unk_5f46d0();
};

// 0x71005ec200
Unk_5ec200_Self_50* Unk_5ec200(void* a0) {
    Unk_5ec200_Self* self = static_cast<Unk_5ec200_Self*>(a0);
    new (self) Unk_239a8c0;
    Unk_5ec200_Self_50* p0 = self->field_50;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5ec200_Self_50_48*>(&p0->field_48)->vf3();
        self->field_50 = nullptr;
        return reinterpret_cast<Unk_5ec200_Self_50*>(r0);
    }
    return p0;
}

// 0x71005ee8b0
Unk_239ad28::~Unk_239ad28() {
    reinterpret_cast<Unk_5f46d0*>(field_68)->~Unk_5f46d0();
}

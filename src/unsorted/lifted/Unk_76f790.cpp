// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_771130_arg1;
struct Unk_23a7938_0 {
    virtual ~Unk_23a7938_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a7938_48 {
    virtual ~Unk_23a7938_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_23a7938 : Unk_23a7938_0, Unk_23a7938_48 {
    ~Unk_23a7938();
};
struct Unk_23a7aa8 : Unk_23a7938 {
    ~Unk_23a7aa8();
    static void operator delete(void*) {}
};
struct Unk_76f7d0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_76f7d0_Self, field_98, 0x98);
struct Unk_76f7e0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_76f7e0_Self, field_98, 0x98);
void Unk_770fe0(void*, void*);
void Unk_771130_call(void*, Unk_771130_arg1*);
void Unk_762d20(void*, void*);
void Unk_770ff0(void*, void*, void*);

// 0x710076f790
Unk_23a7aa8::~Unk_23a7aa8() {}

// 0x710076f7d0
void Unk_76f7d0(Unk_23a7aa8* a0, void* a1) {
    Unk_76f7d0_Self* self = reinterpret_cast<Unk_76f7d0_Self*>(a0);
    Unk_770fe0(self->field_98, a1);
}

// 0x710076f7e0
void Unk_76f7e0(Unk_23a7aa8* a0, void* a1) {
    Unk_76f7e0_Self* self = reinterpret_cast<Unk_76f7e0_Self*>(a0);
    Unk_771130_call(self->field_98, static_cast<Unk_771130_arg1*>(a1));
}

// 0x710076f7f0
void Unk_76f7f0(void* a0, void* a1) {
    Unk_762d20(a0, a1);
}

// 0x7100771120
void Unk_771120(void* a0, void* a1) {
    Unk_770ff0(a0, a1, nullptr);
}

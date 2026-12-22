// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>

struct Unk_1310880_Self_19050;
struct Unk_1310880_Self_19090_0;
struct Unk_242f7f8_0 {
    virtual ~Unk_242f7f8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_242f7f8_48 {
    virtual ~Unk_242f7f8_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_242f7f8 : Unk_242f7f8_0, Unk_242f7f8_48 {
    ~Unk_242f7f8();
    static void operator delete(void*) {}
    u8 _50[0x170e8];
    u8 field_17138[0x1ee8];
    u8 field_19020[0x30];
    Unk_1310880_Self_19050* field_19050;
    u8 _19058[0x8];
    u8 field_19060[0x30];
    Unk_1310880_Self_19090_0** field_19090;
    u64 field_19098;
    u64 field_190a0;
};
PKMN_OFFSET_ASSERT(Unk_242f7f8, field_17138, 0x17138);
PKMN_OFFSET_ASSERT(Unk_242f7f8, field_19020, 0x19020);
PKMN_OFFSET_ASSERT(Unk_242f7f8, field_19050, 0x19050);
PKMN_OFFSET_ASSERT(Unk_242f7f8, field_19060, 0x19060);
PKMN_OFFSET_ASSERT(Unk_242f7f8, field_19090, 0x19090);
PKMN_OFFSET_ASSERT(Unk_242f7f8, field_19098, 0x19098);
PKMN_OFFSET_ASSERT(Unk_242f7f8, field_190a0, 0x190a0);
struct Unk_1310880_Self_19090_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1310880_Self_19050 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1310880_Self_19090_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1310880_Self_19090_0, field_48, 0x48);
void Unk_177e4a0(void*);

// 0x7101310880
Unk_242f7f8::~Unk_242f7f8() {
    Unk_1310880_Self_19090_0** p0 = field_19090;
    u64 v0 = field_19098;
    while (v0 != 0) {
        Unk_1310880_Self_19090_0* p1 = *p0;
        u64 v1 = v0 - 1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1310880_Self_19090_0_48*>(&p1->field_48)->vf3();
            *p0 = nullptr;
        }
        p0 = p0 + 1;
        v0 = v1;
    }
    u64 v2 = field_190a0;
    if (v2 != 0) {
        void* p2 = field_19090;
        field_19050->vf3(p2, v2 << 3, 8);
    }
    reinterpret_cast<std::function<void()>*>(field_19060)->~function();
    reinterpret_cast<std::function<void()>*>(field_19020)->~function();
    Unk_177e4a0(field_17138);
}

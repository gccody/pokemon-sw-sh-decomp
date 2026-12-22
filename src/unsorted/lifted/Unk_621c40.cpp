// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_621c40_Self_268;
struct Unk_239c100 {
    ~Unk_239c100();
    u64 _0[0x4d];
    Unk_621c40_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_268, 0x268);
struct Unk_621c40_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_621c40_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_621c40_Self_268, field_48, 0x48);
struct Unk_239d108_0 {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    u8 _8[0x40];
};
struct Unk_239d108_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239d108_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239d108 : Unk_239d108_0, Unk_239d108_48, Unk_239d108_50 {
    void vf0();
    Unk_239d108() {}
};

// 0x7100621c40
void Unk_621c40(void* a0) {
    new (a0) Unk_239d108;
    Unk_621c40_Self_268* p0 = static_cast<Unk_239c100*>(a0)->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_621c40_Self_268_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239c100*>(a0)->field_268 = nullptr;
    }
    static_cast<Unk_239c100*>(a0)->~Unk_239c100();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eab150_Self_60;
struct Unk_23f5c48_0 {
    virtual ~Unk_23f5c48_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23f5c48_48 {
    virtual ~Unk_23f5c48_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f5c48 : Unk_23f5c48_0, Unk_23f5c48_48 {
    ~Unk_23f5c48();
    static void operator delete(void*) {}
    u8 _50[0x8];
    void* field_58;
    Unk_eab150_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23f5c48, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f5c48, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f5c48, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f5c48, field_70, 0x70);
struct Unk_eab150_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
void Unk_eaa8c0(void*);

// 0x7100eab150
Unk_23f5c48::~Unk_23f5c48() {
    void* p0 = field_58;
    field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    Unk_eaa8c0(p0);
    field_60->vf3(p0, field_68, field_70);
}

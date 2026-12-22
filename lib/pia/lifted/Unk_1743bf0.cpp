// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2460a58_0 {
    virtual ~Unk_2460a58_0() {}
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
};
struct Unk_2460a58 : Unk_2460a58_0 {
    ~Unk_2460a58();
    u8 _8[0x10];
    void* field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2460a58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2460a58, field_20, 0x20);
struct Unk_1743bf0_S0 {
    u64 _0[0x3];
    void* field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1743bf0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1743bf0_S0, field_20, 0x20);
void Unk_1743e80(void*);
void Unk_17163e0(void*);
void Unk_1716390(void*);

// 0x7101743bf0
Unk_2460a58::~Unk_2460a58() {
    Unk_1743e80(this);
    u64 v0 = 0x300;
    do {
        Unk_1743bf0_S0* p0 = reinterpret_cast<Unk_1743bf0_S0*>(reinterpret_cast<u8*>(this) + v0);
        void* p1 = p0->field_18;
        if (p1 != nullptr) {
            Unk_17163e0(p1);
            Unk_1716390(p1);
            p0->field_18 = nullptr;
        }
        u64 v1 = v0 - 0x18;
        p0->field_20 = 0;
        v0 = v1;
    } while (v0 != 0);
    void* p2 = field_18;
    if (p2 != nullptr) {
        Unk_17163e0(p2);
        Unk_1716390(p2);
        field_18 = nullptr;
    }
    field_20 = 0;
}

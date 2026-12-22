// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13ed890_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ed890_Local18_0;
struct Unk_13ed890_Local18 {
    Unk_13ed890_Local18() {}
    Unk_13ed890_Local18(const Unk_13ed890_Local18&);
    Unk_13ed890_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13ed890_Local18, field_0, 0x0);
struct Unk_13ed890_Self;
struct Unk_13ed890_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ed890_Local18_0, field_48, 0x48);
Unk_13ed890_Local18 Unk_13f9120(void*);
void Unk_13f9d50(void*);

// 0x71013ed890
u64 Unk_13ed890(void* a0) {
    Unk_13ed890_Self* self = static_cast<Unk_13ed890_Self*>(a0);
    void* p0 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x84);
    Unk_13ed890_Local18 l0 = Unk_13f9120(p0);
    Unk_13ed890_Local18_0* p1 = l0.field_0;
    Unk_13ed890_Local18_0* p3;
    if (p1 == nullptr) {
        Unk_13f9d50(p0);
        Unk_13ed890_Local18_0* p2 = l0.field_0;
        if (p2 == nullptr) {
            return 0;
        }
        p3 = p2;
    } else {
        p3 = p1;
    }
    reinterpret_cast<Unk_13ed890_Local18_0_48*>(&p3->field_48)->vf3();
    l0.field_0 = nullptr;
    return 0;
}

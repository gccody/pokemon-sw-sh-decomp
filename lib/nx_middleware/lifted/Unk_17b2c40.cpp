// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace font { struct ResFont; } }
struct Unk_17b2c40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8(void*, u32, u64);
};
struct nn::font::ResFont {
    virtual void vf0();
    virtual void vf1();
    ResFont();
    bool Unk_177bbf0(u64, void*, u64, u64, u64);
};
nn::font::ResFont* Unk_179cd10(u64);
void Unk_179cd30(u64);

// 0x71017b2c40
nn::font::ResFont* Unk_17b2c40(void* a0, u64 a1, u64 a2) {
    Unk_17b2c40_Self* self = static_cast<Unk_17b2c40_Self*>(a0);
    u64 l0;
    l0 = 0;
    void* r0 = self->vf8(&l0, 0x666f6e74, a2);
    if (r0 == nullptr || l0 == 0) {
        return nullptr;
    }
    nn::font::ResFont* r1 = Unk_179cd10(0x108);
    if (r1 != nullptr) {
        new (r1) nn::font::ResFont();
        if (!r1->Unk_177bbf0(a1, r0, 0, 0, 0)) {
            r1->vf1();
            Unk_179cd30(reinterpret_cast<u64>(r1));
            return nullptr;
        }
        return r1;
    }
    return r1;
}

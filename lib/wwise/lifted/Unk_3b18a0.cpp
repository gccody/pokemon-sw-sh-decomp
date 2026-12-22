// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2380db0 {
    Unk_2380db0();
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_2380db0, field_18, 0x18);
struct Unk_2383688 {
    virtual ~Unk_2383688();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2383688() {}
};
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x71003b18a0
void Unk_3b18a0(void* a0) {
    new (a0) Unk_2383688;
    void* p0 = static_cast<Unk_2380db0*>(a0)->field_18;
    if (p0 != nullptr) {
        Unk_3047c0(Unk_237e820, p0);
    }
    static_cast<Unk_2380db0*>(a0)->field_18 = nullptr;
    new (a0) Unk_2380db0();
}

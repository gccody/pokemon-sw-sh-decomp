// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_245c7a8 {
    ~Unk_245c7a8();
};
struct Unk_245d1b8 {
    virtual ~Unk_245d1b8();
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
    Unk_245d1b8() {}
};

// 0x71016d6360
void Unk_16d6360(void* a0) {
    new (a0) Unk_245d1b8;
    static_cast<Unk_245c7a8*>(a0)->~Unk_245c7a8();
    static_cast<Unk_245c7a8*>(a0)->~Unk_245c7a8();
}

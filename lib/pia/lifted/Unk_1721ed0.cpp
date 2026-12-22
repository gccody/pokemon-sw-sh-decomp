// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace pead { struct IDisposer; }
struct pead::IDisposer {
    ~IDisposer();
};
struct Unk_27fc098_Data_0 {
    virtual void vf0();
};
struct Unk_245ef68 {
    virtual ~Unk_245ef68();
    Unk_245ef68() {}
};
struct Unk_2461018 {
    virtual ~Unk_2461018();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2461018() {}
};
extern pead::IDisposer* Unk_27fc090;
extern Unk_27fc098_Data_0* Unk_27fc098;

// 0x7101721ed0
void Unk_1721ed0(void* a0) {
    new (a0) Unk_245ef68;
    if (Unk_27fc090 != a0) {
        static_cast<pead::IDisposer*>(a0)->~IDisposer();
        return;
    }
    Unk_27fc090 = nullptr;
    Unk_27fc098->vf0();
    Unk_27fc098 = nullptr;
    static_cast<pead::IDisposer*>(a0)->~IDisposer();
}

// 0x710174ea70
Unk_2461018::~Unk_2461018() {
    new (this) Unk_2461018;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2461018_0 {
    virtual ~Unk_2461018_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_2461018 : Unk_2461018_0 {
    ~Unk_2461018();
};
struct Unk_245c008 : Unk_2461018 {
    ~Unk_245c008();
};
void Unk_174ea90_update(void*);

// 0x71016b3ed0
Unk_245c008::~Unk_245c008() {
    Unk_174ea90_update(this);
}

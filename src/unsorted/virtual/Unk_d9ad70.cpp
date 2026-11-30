// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

struct Unk_23f4e40_Context;

class Unk_23ee880 {
public:
    virtual ~Unk_23ee880();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(Unk_23f4e40_Context*);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(Unk_23f4e40_Context*);
};

// 0x7100d9ad70
u32 Unk_23ee880::vf7(Unk_23f4e40_Context*) {
    return 1;
}

// 0x7100d9b8e0
void Unk_23ee880::vf10(Unk_23f4e40_Context*) {}

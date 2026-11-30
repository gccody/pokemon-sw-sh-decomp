// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

// Called by forwarders. Placeholders: their real signatures aren't known.
void Unk_d703b0(void* self);

struct Unk_23f4e40_Context;

class Unk_23ed5e0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(Unk_23f4e40_Context*);
    virtual void vf8(Unk_23f4e40_Context*);
    virtual void vf9();
    virtual void vf10();
};

// 0x7100d70650
u32 Unk_23ed5e0::vf7(Unk_23f4e40_Context*) {
    return 1;
}

// 0x7100d70660
void Unk_23ed5e0::vf8(Unk_23f4e40_Context*) {
    Unk_d703b0(this);
}

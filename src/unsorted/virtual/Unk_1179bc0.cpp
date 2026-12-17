// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

// The base whose D2 the classes below share (virtual/Unk_967110.cpp): its
// destructor is empty and inline here, so their D0s are `b operator delete`.
class Unk_23c1fb0 {
public:
    virtual ~Unk_23c1fb0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

class Unk_241c888 : public Unk_23c1fb0 {
public:
    void vf4() override;
    void vf2() override;
    void vf3() override;
    void vf5() override;
    void vf6() override;
};

// 0x7101179bc0
void Unk_241c888::vf4() {}

// 0x7101179bd0
void Unk_241c888::vf5() {
    ::operator delete(this);
}

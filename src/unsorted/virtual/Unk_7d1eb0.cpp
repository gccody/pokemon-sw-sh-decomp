// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

class Unk_23ac210 {
public:
    virtual ~Unk_23ac210();
};

// 0x71007e3710, 0x71007e3720
Unk_23ac210::~Unk_23ac210() {}

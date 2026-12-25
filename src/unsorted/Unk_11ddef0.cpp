// Scope: common
#include <types.h>

struct Unk_112e3d0;
bool Unk_112e3d0_getField75(const Unk_112e3d0* self);
void* Unk_11c9710(void* self, void* out);

struct Unk_11ddef0_Part;

inline bool Unk_11ddef0_Is(Unk_11ddef0_Part* part) {
    u64 result;
    return part != nullptr &&
           Unk_112e3d0_getField75(static_cast<const Unk_112e3d0*>(Unk_11c9710(part, &result)));
}

struct Unk_11ddef0_Self {
    u8 _0[0x440];
    Unk_11ddef0_Part* field_440[4];
};

// 0x71011ddef0
bool Unk_11ddef0(Unk_11ddef0_Self* self) {
    for (Unk_11ddef0_Part* part : self->field_440) {
        if (Unk_11ddef0_Is(part))
            return false;
    }
    return true;
}

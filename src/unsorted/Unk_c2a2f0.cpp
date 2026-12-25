// Scope: common
// Turns an object on once it is in its third state and its bar is ready.
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_c2a2f0_Self {
    u8 _0[0x78];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c2a2f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c2a2f0_Self, field_80, 0x80);

void* Unk_c2d5e0(void*, void*);
bool Unk_c2e410(void*, void*);
bool Unk_eb7790(void*);

inline bool Unk_IsState(void* object, const u32& state) {
    return Unk_c2e410(object, const_cast<u32*>(&state));
}
inline void Unk_SetOn(void* object, const bool& on) {
    Unk_c2d5e0(object, const_cast<bool*>(&on));
}

// 0x7100c2a2f0
bool Unk_c2a2f0(void* a0) {
    Unk_c2a2f0_Self* self = static_cast<Unk_c2a2f0_Self*>(a0);
    bool result = false;
    if (Unk_IsState(self->field_78, 3) && Unk_eb7790(self->field_80)) {
        Unk_SetOn(self->field_78, true);
        result = true;
    }
    return result;
}

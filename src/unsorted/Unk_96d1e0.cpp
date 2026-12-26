// Scope: common
// What three callables do when they're called: the member function they hold is
// called on its object with a copy of the first argument (0x60 bytes) and the
// second. The three are the same code. Placeholder names.
#include "unsorted/Unk_add740_Callable.h"

struct Unk_96d1e0_Part {
    f32 field_0[8];
};
struct Unk_96d1e0_Parts {
    Unk_96d1e0_Part field_0;
    Unk_96d1e0_Part field_20;
    Unk_96d1e0_Part field_40;
};
PKMN_SIZE_ASSERT(Unk_96d1e0_Parts, 0x60);

class Unk_96d1e0_Object;
struct Unk_96d1e0_Bound {
    void Unk_Call(Unk_96d1e0_Parts parts, u32 arg) { (object->*function)(parts, arg); }

    Unk_96d1e0_Object* object;
    void (Unk_96d1e0_Object::*function)(Unk_96d1e0_Parts, u32);
};

// 0x710096d1e0
void Unk_96d1e0(void* bound, void* parts, void* arg) {
    static_cast<Unk_96d1e0_Bound*>(bound)->Unk_Call(*static_cast<Unk_96d1e0_Parts*>(parts),
                                                    *static_cast<u32*>(arg));
}

// 0x71011e25a0
void Unk_11e25a0(void* bound, void* parts, void* arg) {
    static_cast<Unk_96d1e0_Bound*>(bound)->Unk_Call(*static_cast<Unk_96d1e0_Parts*>(parts),
                                                    *static_cast<u32*>(arg));
}

// 0x710121f7f0
void Unk_121f7f0(void* bound, void* parts, void* arg) {
    static_cast<Unk_96d1e0_Bound*>(bound)->Unk_Call(*static_cast<Unk_96d1e0_Parts*>(parts),
                                                    *static_cast<u32*>(arg));
}

// 0x710096d2b0
void Unk_96d2b0_update() {}

struct Unk_96d2c0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_96d2c0, 0x18);

// 0x710096d2c0
void Unk_96d2c0_set(const Unk_96d2c0* self, Unk_96d2c0* value) {
    *value = *self;
}

struct Unk_96d2e0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_96d2e0, 0x18);

// 0x710096d2e0
void Unk_96d2e0_set(const Unk_96d2e0* self, Unk_96d2e0* value) {
    *value = *self;
}

struct Unk_ea3d20;
struct Unk_ea5dd0;
u64 Unk_ea3d20_getField160Ptr(Unk_ea3d20* self);
void Unk_ea5df0(u64 self, u32 kind, void* callable);
void Unk_ea5dd0_call(const Unk_ea5dd0* self, u64 kind);
void Unk_95ac20(void* self, void* parts);
extern Unk_ea3d20* Unk_24ba608;

inline void Unk_ea5df0_Pass(u64 self, u32 kind, Unk_add740_Callable callable) {
    Unk_ea5df0(self, kind, &callable);
}

// 0x710095acb0
// NON_MATCHING: the second copy's address is made anew for the call; ours moves the one the copy
// used.
void Unk_95acb0(void* self) {
    u64 events = Unk_ea3d20_getField160Ptr(Unk_24ba608);
    Unk_ea5dd0_call(reinterpret_cast<const Unk_ea5dd0*>(events), 1);
    Unk_ea5dd0_call(reinterpret_cast<const Unk_ea5dd0*>(events), 2);
    Unk_add740_Callable callable(nullptr);
    callable.Unk_Hold(callable.field_20, self, Unk_95ac20, Unk_96d1e0, Unk_96d2b0_update,
                      Unk_96d2c0_set, Unk_96d2e0_set);
    Unk_ea5df0_Pass(events, 2, callable);
    Unk_ea5df0_Pass(events, 1, callable);
}

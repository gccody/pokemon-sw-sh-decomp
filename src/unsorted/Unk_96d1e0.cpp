// Scope: common
// What three callables do when they're called: the member function they hold is
// called on its object with a copy of the first argument (0x60 bytes) and the
// second. The three are the same code. Placeholder names.
#include <types.h>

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

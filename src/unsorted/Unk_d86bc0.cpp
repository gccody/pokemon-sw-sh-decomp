// Scope: common
#include <string.h>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_2399708.h"

void Unk_d8b360(void*) __attribute__((visibility("hidden")));
void Unk_d8b430_update() __attribute__((visibility("hidden")));
struct Unk_d8b440;
struct Unk_d8b440_arg1;
struct Unk_d8b450;
struct Unk_d8b450_arg1;
void Unk_d8b440_set(const Unk_d8b440* self, Unk_d8b440_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_d8b450_set(const Unk_d8b450* self, Unk_d8b450_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_d8b460_update() __attribute__((visibility("hidden")));
void Unk_d8b470_update() __attribute__((visibility("hidden")));
void Unk_d8b480_update() __attribute__((visibility("hidden")));
void Unk_d8b490_update() __attribute__((visibility("hidden")));

// A callable's four functions, cleared together.
struct Unk_Calls {
    void* field_0;
    void (*field_8)(void*);
    void* field_10;
    void* field_18;
};

struct Unk_Callable {
    ~Unk_Callable();

    // Lets go of what it holds; the storage, for what comes next.
    void* Unk_Vacate() {
        if (void (*manager)(void*) = field_0.field_8) {
            memset(&field_0, 0, sizeof(field_0));
            manager(field_20);
            return field_20;
        }
        return field_20;
    }

    void Unk_Bind() {
        Unk_Vacate();
        field_0 = {reinterpret_cast<void*>(&Unk_d8b460_update),
                   reinterpret_cast<void (*)(void*)>(&Unk_d8b470_update),
                   reinterpret_cast<void*>(&Unk_d8b480_update),
                   reinterpret_cast<void*>(&Unk_d8b490_update)};
    }
    void Unk_Bind(void* held) {
        *static_cast<void**>(Unk_Vacate()) = held;
        field_0 = {reinterpret_cast<void*>(&Unk_d8b360),
                   reinterpret_cast<void (*)(void*)>(&Unk_d8b430_update),
                   reinterpret_cast<void*>(&Unk_d8b440_set),
                   reinterpret_cast<void*>(&Unk_d8b450_set)};
    }

    Unk_Calls field_0;
    alignas(16) u8 field_20[0x60];
};

// gflib3's node that runs a callable (src/gflib3/Unk_5d7670.cpp).
class Unk_2399928 : public Unk_2399708 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    Unk_Callable field_2a0;
};

// A node, or what stands in for it.
struct Unk_d86bc0_Node : Unk_239a418 {
    u8 _60[0xc8];
    Unk_d86bc0_Node* field_128;
};
PKMN_OFFSET_ASSERT(Unk_d86bc0_Node, field_128, 0x128);

struct Unk_d86bc0_Nodes {
    u8 _0[0x298];
    Unk_d86bc0_Node* field_298;
};
struct Unk_d86bc0_System : Unk_239a418 {
    u8 _60[0xc8];
    Unk_d86bc0_Nodes* field_128;
};

struct Unk_24ba5a8_Data {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_d86bc0_System> field_60;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;

inline Unk_2399928* Unk_NodeOf(const Unk_239a418_Ref<Unk_d86bc0_System>& system) {
    Unk_d86bc0_Node* node = system.m_ptr->field_128->field_298;
    Unk_239a498& object = node->field_128 != nullptr ? *node->field_128 : *node;
    return Unk_61a530<Unk_2399928>(&object) ? &static_cast<Unk_2399928&>(object) : nullptr;
}

// 0x7100d85f40
void Unk_d85f40(u64 a0) {
    Unk_239a418_Ref<Unk_d86bc0_System> system = Unk_24ba5a8->field_60;
    if (Unk_2399928* node = Unk_NodeOf(system))
        node->field_2a0.Unk_Bind(reinterpret_cast<void*>(a0));
}

// 0x7100d86bc0
void Unk_d86bc0() {
    Unk_239a418_Ref<Unk_d86bc0_System> system = Unk_24ba5a8->field_60;
    if (Unk_2399928* node = Unk_NodeOf(system))
        node->field_2a0.Unk_Bind();
}

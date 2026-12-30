// Scope: common
// The bus of an output. Written from the executable. Placeholder names.
#include "Unk_24df148.h"
#include "Unk_37c450.h"

extern void* Unk_23844d0[];

void Unk_3d15d0(void* self);  // the constructor of the class under the bus
void* Unk_3c6930(void* key);
u32 Unk_3c73f0(Unk_24df148_Bus* bus, u64 node, u64 id, void* arg3);

// Which bus to look for: that of a node, or that of an output.
struct Unk_37ad50_Key {
    u64 field_0;
    u64 field_8;
};

// A bus's constructor (0x358 bytes).
static inline void Unk_37ad50_Construct(Unk_24df148_Bus* bus) {
    Unk_3d15d0(bus);
    bus->field_0 = Unk_23844d0 + 2;
    bus->field_c0.field_0 = Unk_23844d0 + 0x2d;
    bus->field_350 = -1;
    bus->field_354_0 = 0;
    bus->field_354_1 = 0;
}

static inline bool Unk_37ad50_HasParent(Unk_24df148_Ctx ctx) {
    return ctx.field_0 != nullptr && ctx.field_0->field_80 != nullptr;
}

static inline void Unk_37ad50_Delete(Unk_24df148_Bus* bus) {
    if (bus != nullptr) {
        int pool = Unk_2381488;
        if (bus->field_48 == nullptr && !Unk_37ad50_HasParent(bus->field_70)) {
            Unk_37c450_Device* found = reinterpret_cast<Unk_37c450_Device*>(Unk_37d6b0(bus->field_70));
            if (found != nullptr && (found->field_118 == bus || found->field_118 == nullptr)) {
                found->field_124 = false;
                found->field_118 = nullptr;
            }
        }
        Unk_3d4310(bus);
        Unk_3047c0(pool, bus);
    }
}

// 0x710037ad50: the output's bus, created when there is none.
Unk_24df148_Bus* Unk_37ad50(Unk_37c450_Device* self, bool* created) {
    *created = false;
    if (self->field_3c.field_0_0 != 0) {
        if (self->field_124 && self->field_118 == nullptr) {
            Unk_37ad50_Key key = {0, self->field_10};
            self->field_118 = static_cast<Unk_24df148_Bus*>(Unk_3c6930(&key));
            if (self->field_118 == nullptr) {
                *created = true;
                self->field_118 = static_cast<Unk_24df148_Bus*>(Unk_3045e0(Unk_2381488, 0x358));
                if (self->field_118 != nullptr)
                    Unk_37ad50_Construct(self->field_118);
                if (self->field_118 == nullptr)
                    return nullptr;
                if (Unk_3c73f0(self->field_118, key.field_0, key.field_8, nullptr) != 1) {
                    Unk_37ad50_Delete(self->field_118);
                    self->field_118 = nullptr;
                }
            }
        }
        self->field_124 = true;
    }
    return self->field_118;
}

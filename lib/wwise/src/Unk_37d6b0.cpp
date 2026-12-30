// Scope: common
// Which output a bus of a listener or game object plays to. Placeholder names.
#include "Unk_37c450.h"

struct Unk_37d6b0_Node {
    // Its output's ID, taken from the nodes above it the first time.
    u32 GetDeviceId() {
        u32 id = field_160;
        if (id == static_cast<u32>(-1)) {
            Unk_37d6b0_Node* node = this;
            do {
                node = node->field_80;
                if (node == nullptr)
                    return id;
            } while (node->field_160 == static_cast<u32>(-1));
            id = node->field_160;
            field_160 = id;
        }
        return id;
    }

    u8 _0[0x80];
    Unk_37d6b0_Node* field_80;  // parent
    u8 _88[0xd8];
    u32 field_160;
};
PKMN_OFFSET_ASSERT(Unk_37d6b0_Node, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_37d6b0_Node, field_160, 0x160);

struct Unk_24df148_Ctx {
    Unk_37d6b0_Node* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24df148_Ctx, field_8, 0x8);

// An output with no listeners of its own takes the ones the global set
// doesn't have, unless it says it plays only for its own.
static inline bool Unk_HasListener(const Unk_37c450_Device* device, u64 id) {
    u32 length = device->field_20.Length();
    bool only = device->field_126;
    bool found = device->field_20.Exists(id) != nullptr;
    if (!only) {
        if (!found && !(length == 0 && Unk_24bce98.Exists(id) == nullptr))
            return false;
    } else if (!found) {
        return false;
    }
    return true;
}

static inline Unk_37c450_Device* Unk_FindMain() {
    for (Unk_24bce80_List::Iterator it = Unk_24bce80.Begin(); it != Unk_24bce80.End(); ++it) {
        if ((*it)->vf12())
            return *it;
    }
    return nullptr;
}

// 0x710037d6b0
Unk_37c450_Device* Unk_37d6b0(const Unk_24df148_Ctx& ctx) {
    if (ctx.field_0 != nullptr) {
        u32 id = ctx.field_0->GetDeviceId();
        for (Unk_24bce80_List::Iterator it = Unk_24bce80.Begin(); it != Unk_24bce80.End(); ++it) {
            if ((*it)->field_58.field_0 == id && Unk_HasListener(*it, ctx.field_8))
                return *it;
        }
    } else {
        for (Unk_24bce80_List::Iterator it = Unk_24bce80.Begin(); it != Unk_24bce80.End(); ++it) {
            if ((*it)->field_10 == ctx.field_8)
                return *it;
        }
        return Unk_FindMain();
    }
    return nullptr;
}

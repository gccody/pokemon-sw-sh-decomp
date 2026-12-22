// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace btl {
namespace net {
namespace protocol_buffers {
struct EmptyCommand;
}
}  // namespace net
}  // namespace btl
namespace btl {
namespace net {
namespace protocol_buffers {
struct ServerVersion;
}
}  // namespace net
}  // namespace btl
struct btl::net::protocol_buffers::ServerVersion {
    ServerVersion();
    ~ServerVersion();
    u64 _0[0x3];
    u64 field_18;
    u32 field_20;
    u32 field_24;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(btl::net::protocol_buffers::ServerVersion, field_18, 0x18);
PKMN_OFFSET_ASSERT(btl::net::protocol_buffers::ServerVersion, field_20, 0x20);
PKMN_OFFSET_ASSERT(btl::net::protocol_buffers::ServerVersion, field_24, 0x24);
struct Unk_894d10_Self_148;
struct Unk_894d10_Self {
    u64 _0[0x12];
    u8 field_90;
    u8 _91[0xb7];
    Unk_894d10_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_894d10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_894d10_Self, field_148, 0x148);
struct Unk_894d10_Self_148 {
    u32 _0[0x21];
    u16 field_84;
    u8 _86[0x4a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_894d10_Self_148, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_894d10_Self_148, field_d0, 0xd0);
struct btl::net::protocol_buffers::EmptyCommand {
    EmptyCommand();
    ~EmptyCommand();
    u64 _0[0x3];
};
struct Unk_8954d0_Self_148;
struct Unk_8954d0_Self {
    u64 _0[0x29];
    Unk_8954d0_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_8954d0_Self, field_148, 0x148);
struct Unk_8954d0_Self_148 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8954d0_Self_148, field_d0, 0xd0);
bool Unk_6d1070(void*);
u64 Unk_1061810(u64);
bool Unk_894db0(void*, void*, u16);
extern u64 Unk_27d1048;
bool Unk_8952c0(void*, void*, u16);

// 0x7100894d10
bool Unk_894d10(void* a0) {
    Unk_894d10_Self* self = static_cast<Unk_894d10_Self*>(a0);
    u64 v0 = Unk_27d1048;
    bool v1;
    if (v0 != 0) {
        Unk_894d10_Self_148* p0 = self->field_148;
        if (p0 == nullptr || !Unk_6d1070(p0->field_d0) || self->field_148->field_84 != 0) {
            v1 = false;
        } else {
            btl::net::protocol_buffers::ServerVersion l0;
            l0.field_18 = Unk_1061810(v0);
            l0.field_20 = self->field_90;
            l0.field_24 = 0x6e;
            bool r0 = Unk_894db0(self->field_148, &l0, 1);
            v1 = r0;
        }
    } else {
        v1 = false;
    }
    return v1;
}

// 0x71008954d0
bool Unk_8954d0(void* a0) {
    Unk_8954d0_Self* self = static_cast<Unk_8954d0_Self*>(a0);
    Unk_8954d0_Self_148* p0 = self->field_148;
    bool v0;
    if (p0 != nullptr && Unk_6d1070(p0->field_d0)) {
        Unk_8954d0_Self_148* p1 = self->field_148;
        btl::net::protocol_buffers::EmptyCommand l0;
        bool r0 = Unk_8952c0(p1, &l0, 2);
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace btl {
namespace net {
namespace watch {
namespace protocol_buffers {
struct WatchSeq;
}
}  // namespace watch
}  // namespace net
}  // namespace btl
struct btl::net::watch::protocol_buffers::WatchSeq {
    WatchSeq();
    ~WatchSeq();
    u32 _0[0x5];
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(btl::net::watch::protocol_buffers::WatchSeq, field_14, 0x14);
PKMN_OFFSET_ASSERT(btl::net::watch::protocol_buffers::WatchSeq, field_18, 0x18);
struct Unk_23b9c10_d8 {
    bool Unk_8aef60(const btl::net::watch::protocol_buffers::WatchSeq&);
    u32 _0[0x21];
    u16 field_84;
    u8 _86[0x4a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23b9c10_d8, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_23b9c10_d8, field_d0, 0xd0);
struct Unk_8aeed0_Self {
    u64 _0[0x5];
    u8 field_28;
    u8 _29[0xaf];
    Unk_23b9c10_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_8aeed0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8aeed0_Self, field_d8, 0xd8);
bool Unk_6d1070(void*);
extern u64 Unk_27d1048;

// 0x71008aeed0
bool Unk_8aeed0(void* a0) {
    Unk_8aeed0_Self* self = static_cast<Unk_8aeed0_Self*>(a0);
    bool v0;
    if (Unk_27d1048 != 0) {
        Unk_23b9c10_d8* p0 = self->field_d8;
        if (p0 == nullptr || !Unk_6d1070(p0->field_d0) || self->field_d8->field_84 != 0) {
            v0 = false;
        } else {
            btl::net::watch::protocol_buffers::WatchSeq l0;
            l0.field_14 = 1;
            l0.field_18 = self->field_28;
            bool r0 = self->field_d8->Unk_8aef60(*&l0);
            v0 = r0;
        }
    } else {
        v0 = false;
    }
    return v0;
}

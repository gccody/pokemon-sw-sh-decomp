// Scope: common
//
// NEX 4.6.8: an object's connection for a kind of packet.
#include <types.h>

struct Unk_163b080_Station;
struct Unk_163b080_Object {
    u8 _0[0x80];
    Unk_163b080_Station* m_10;
    Unk_163b080_Station* m_others;
};

// 0x710163b080
Unk_163b080_Station* Unk_163b080(Unk_163b080_Object* self, u16 kind) {
    switch (kind) {
    case 0:
        return nullptr;
    case 10:
        return self->m_10;
    default:
        return self->m_others;
    }
}

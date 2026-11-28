// Scope: common
// NEX 4.6.8's ClientWebSocketDriver::ClientWebSocket (RTTI:
// N2nn3nex21ClientWebSocketDriver15ClientWebSocketE): a slot that sets one of
// its strings. The class is a generator's (lib/nx_middleware/class), so the
// slot is a placeholder free function over its object.
#include <nn/nex/String.h>

// 0x71015bab00: assigns another String.
void Unk_15bab00(nn::nex::String* self, const nn::nex::String& other);

struct Unk_1622140_Self {
    u8 _0[0x140];
    nn::nex::String field_140;
};
PKMN_OFFSET_ASSERT(Unk_1622140_Self, field_140, 0x140);

// 0x7101622140: slot 20 of ClientWebSocket's vtable (0x71024532a0).
void Unk_1622140(Unk_1622140_Self* self, const nn::nex::String& value) {
    Unk_15bab00(&self->field_140, value);
}

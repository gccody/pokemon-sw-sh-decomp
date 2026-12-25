// Scope: common
//
// One of the requests of the session that NEX's relay keeps (the class with the asynchronous
// call at +0x140): it asks the service for the participants, and `request` tells when that's
// done.
#include <pia/common/Unk_165e060.h>

struct Unk_1655190;
bool Unk_159f750(void*, void*, void*, void*);
void Unk_1655190_update(Unk_1655190*);

struct Unk_16dd920_Self {
    struct Call { u8 _0[0x14]; u32 field_14; };
    struct Gathering {
        u8 _0[0x10];
        u8 field_10[8];
    };
    struct Session {
        u8 _0[8];
        Gathering* field_8;
        void* field_10;
    };
    struct Listener {
        virtual void vf0();
        virtual void vf1();
        virtual void vf2();
        virtual void vf3();
        virtual void vf4();
        virtual void vf5();
        virtual void vf6();
        virtual void vf7();
        virtual void vf8();
    };

    u8 _0[0x58];
    void* field_58;  // the service's client
    u8 _60[0x28];
    Session* field_88;
    u8 _90[0x8];
    void* field_98;
    Listener* field_a0;
    u8 _a8[0x98];
    Call field_140;
    u8 _158[0x168];
    u32* field_2c0;  // the request it runs for
};
PKMN_OFFSET_ASSERT(Unk_16dd920_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16dd920_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16dd920_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16dd920_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16dd920_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16dd920_Self, field_2c0, 0x2c0);

// 0x71016dd920
nn::pia::Unk_165e060 Unk_16dd920(void* a0, void* a1) {
    auto* self = static_cast<Unk_16dd920_Self*>(a0);
    u32* request = static_cast<u32*>(a1);
    if (request == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_88->field_10 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (*request == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr || self->field_140.field_14 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_2c0 = request;
    if (!Unk_159f750(self->field_58, &self->field_140, self->field_88->field_8->field_10,
                     self->field_98)) {
        self->field_2c0 = nullptr;
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
    self->field_a0->vf8();
    return nn::pia::Unk_165e060Value<0>();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>

struct Unk_158c660;
struct Unk_158ec60;
struct Unk_158f560;
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct Message; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
struct nn::nex::Message {
    Message();
    void Unk_1630b10(u16, u32);
    ~Message();
    void Unk_1630a90(u32);
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x67];
};
PKMN_OFFSET_ASSERT(nn::nex::Message, field_8, 0x8);
struct Unk_27f20d8_Data {
    u64 _0[0x2a];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_27f20d8_Data, field_150, 0x150);
struct Unk_157a020_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x26];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_157a020_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_157a020_Self, field_70, 0x70);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
bool Unk_1630a20(nn::nex::Message*, nn::nex::ProtocolCallContext*);
void Unk_158f560_write(nn::nex::ByteStream*, const Unk_158f560&);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
void Unk_158ec60_write(nn::nex::ByteStream*, const Unk_158ec60&);
void Unk_158c660_write(nn::nex::ByteStream*, const Unk_158c660&);
void Unk_15c8ca0_write(nn::nex::ByteStream*, const bool&);
void Unk_1630ac0(nn::nex::ProtocolCallContext*, void*);
void Unk_158e690(void*, void*);
bool Unk_1630b90(nn::nex::ClientProtocol*, u32);
bool Unk_162f1a0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, nn::nex::Message*);
extern Unk_27f20d8_Data Unk_27f20d8;

// 0x710157a020
bool Unk_157a020(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_157a020_Self* self = static_cast<Unk_157a020_Self*>(a0);
    nn::nex::Message l0;
    {
        Unk_ScopedCoreLock lock;
        (&l0)->Unk_1630b10(self->field_48, 1);
        if (!Unk_1630a20(&l0, static_cast<nn::nex::ProtocolCallContext*>(a1))) {
            return false;
        }
        (&l0)->Unk_1630a90(0x2b);
        Unk_158f560_write(reinterpret_cast<nn::nex::ByteStream*>(&l0), *static_cast<Unk_158f560*>(a2));
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_158ec60_write(reinterpret_cast<nn::nex::ByteStream*>(&l0), *static_cast<Unk_158ec60*>(a3));
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_158c660_write(reinterpret_cast<nn::nex::ByteStream*>(&l0), *static_cast<Unk_158c660*>(a4));
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        Unk_15c8ca0_write(reinterpret_cast<nn::nex::ByteStream*>(&l0), *static_cast<bool*>(a5));
        if (l0.field_8 != 0) {
            Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x8001000a));
            return true;
        }
        if (a1 != nullptr) {
            Unk_1630ac0(static_cast<nn::nex::ProtocolCallContext*>(a1), a6);
        }
        Unk_27f20d8.field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_158e690));
        if (self->field_70 == 0 || !Unk_1630b90(reinterpret_cast<nn::nex::ClientProtocol*>(self), 0x10)) {
            return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
        }
    }
    return Unk_162f1a0(reinterpret_cast<nn::nex::ClientProtocol*>(self), static_cast<nn::nex::ProtocolCallContext*>(a1), &l0);
}

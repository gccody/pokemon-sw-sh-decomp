// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15af0c0;
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
struct Unk_15af730_Local58_0;
struct Unk_15af730_Local58 {
    Unk_15af730_Local58_0* field_0;
    Unk_15af730_Local58_0* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15af730_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15af730_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15af730_Local58, field_10, 0x10);
struct Unk_15af730_Local58_0 {
    virtual void vf0();
};
struct Unk_15af730_Self {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15af730_Self, field_8, 0x8);
struct Unk_15af8c0_Local38 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x3];
    u32 field_c;
    bool field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_15af8c0_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15af8c0_Local38, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15af8c0_Local38, field_10, 0x10);
struct Unk_23a2bc0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2bc0() {}
};
void* Unk_16340b0(nn::nex::ProtocolCallContext*, u32);
void Unk_15b0760(void*, void*);
void Unk_15b9390(u64);
void Unk_15b0a30(void*, void*);
void Unk_15af0c0_read(nn::nex::ByteStream*, Unk_15af0c0&);

// 0x71015af730
void Unk_15af730(void* a0, void* a1) {
    Unk_15af730_Self* self = static_cast<Unk_15af730_Self*>(a0);
    void* r0 = Unk_16340b0(static_cast<nn::nex::ProtocolCallContext*>(a1), 0);
    Unk_15af730_Local58 l0;
    if (r0 != nullptr) {
        Unk_15b0760(self, r0);
        if (self->field_8 != 0) {
            return;
        }
    } else {
        l0.field_0 = nullptr;
        l0.field_8 = nullptr;
        l0.field_10 = 0;
        Unk_15b0760(self, &l0);
        u8 v0 = self->field_8;
        Unk_15af730_Local58_0* p0 = l0.field_0;
        if (p0 != nullptr) {
            Unk_15af730_Local58_0* p1 = l0.field_8;
            if (p1 != p0) {
                Unk_15af730_Local58_0* p2 = p1;
                do {
                    Unk_15af730_Local58_0* p3 = reinterpret_cast<Unk_15af730_Local58_0*>(reinterpret_cast<u8*>(p2) - 0x70);
                    p3->vf0();
                    p2 = p3;
                } while (p0 != p2);
            }
            l0.field_8 = p0;
            Unk_15b9390(reinterpret_cast<u64>(l0.field_0));
        }
        if (v0 != 0) {
            return;
        }
    }
    void* r1 = Unk_16340b0(static_cast<nn::nex::ProtocolCallContext*>(a1), 1);
    if (r1 != nullptr) {
        Unk_15b0a30(self, r1);
        return;
    }
    l0.field_0 = nullptr;
    l0.field_8 = nullptr;
    l0.field_10 = 0;
    Unk_15b0a30(self, &l0);
    Unk_15af730_Local58_0* p4 = l0.field_0;
    if (p4 == nullptr) {
        return;
    }
    l0.field_8 = p4;
    Unk_15b9390(reinterpret_cast<u64>(p4));
}

// 0x71015af8c0
void Unk_15af8c0(void* a0, void* a1) {
    void* r0 = Unk_16340b0(static_cast<nn::nex::ProtocolCallContext*>(a1), 0);
    if (r0 != nullptr) {
        Unk_15af0c0_read(static_cast<nn::nex::ByteStream*>(a0), *static_cast<Unk_15af0c0*>(r0));
        return;
    }
    Unk_15af8c0_Local38 l0;
    l0.field_8 = false;
    new (&l0) Unk_23a2bc0;
    l0.field_c = 0;
    l0.field_10 = false;
    Unk_15af0c0_read(static_cast<nn::nex::ByteStream*>(a0), *reinterpret_cast<Unk_15af0c0*>(&l0));
}

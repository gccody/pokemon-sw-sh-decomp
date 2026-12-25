// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15b7a70;
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct EncryptionAlgorithm; } }
namespace nn { namespace nex { struct HMACChecksum; } }
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct KeyedChecksumAlgorithm; } }
namespace nn { namespace nex { struct RC4Encryption; } }
struct nn::nex::HMACChecksum {
    HMACChecksum();
    ~HMACChecksum();
    u64 _0[0x1b];
};
struct nn::nex::Buffer {
    Buffer(const nn::nex::Buffer&);
    ~Buffer();
    Buffer() {}
    u64 _0[0x7];
};
struct nn::nex::RC4Encryption {
    RC4Encryption();
    u32 vf4(const nn::nex::Buffer&, nn::nex::Buffer*);
    ~RC4Encryption();
    u64 _0[0x53];
};
struct nn::nex::KeyedChecksumAlgorithm {
    bool Unk_15c63b0(const nn::nex::Key&);
};
struct nn::nex::EncryptionAlgorithm {
    bool Unk_15c6bc0(const nn::nex::Key&);
};
struct Unk_2454a10 {
    virtual void vf0();
    virtual void vf1();
    Unk_2454a10(void*, u64);
    bool field_8;
    u8 _9[0x7];
    u8 field_10[0x40];
    u64 field_50;
    u8 field_58[0x28];
    u8 field_80[0x8];
    u64 field_88;
    u8 _90[0x8];
    bool field_98;
    u8 _99[0xf];
    void* field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2454a10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2454a10, field_b0, 0xb0);
struct nn::nex::Key {
    Key();
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
bool Unk_15c47c0(void*, void*);
void Unk_15b7a70_set(Unk_15b7a70*);

// 0x71016312b0
bool Unk_16312b0(u64, void* a1, void* a2, void* a3) {
    nn::nex::HMACChecksum l0;
    bool v2;
    if (reinterpret_cast<nn::nex::KeyedChecksumAlgorithm*>(&l0)->Unk_15c63b0(*static_cast<nn::nex::Key*>(a3))) {
        nn::nex::Buffer l1(*static_cast<nn::nex::Buffer*>(a1));
        bool v1;
        if (Unk_15c47c0(&l0, &l1)) {
            nn::nex::RC4Encryption l2;
            bool v0;
            if (reinterpret_cast<nn::nex::EncryptionAlgorithm*>(&l2)->Unk_15c6bc0(*static_cast<nn::nex::Key*>(a3))) {
                v0 = (&l2)->nn::nex::RC4Encryption::vf4(l1, static_cast<nn::nex::Buffer*>(a2)) == 0;
            } else {
                v0 = false;
            }
            v1 = v0;
        } else {
            v1 = false;
        }
        v2 = v1;
    } else {
        v2 = false;
    }
    return v2;
}

// 0x7101636d60
Unk_2454a10::Unk_2454a10(void* a0, u64 a1) {
    new (reinterpret_cast<nn::nex::Buffer*>(field_10)) nn::nex::Buffer(*static_cast<nn::nex::Buffer*>(a0));
    nn::nex::Key* p0 = reinterpret_cast<nn::nex::Key*>(field_58);
    field_50 = a1;
    new (p0) nn::nex::Key();
    Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(field_80));
    field_98 = false;
    new (reinterpret_cast<u8*>(this) + 0x90) Unk_23a2630;
    field_88 = 0x100000001;
    field_a8 = &field_98;
    field_b0 = 0x10;
    field_8 = false;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct EncryptionAlgorithm; } }
namespace nn { namespace nex { struct HMACChecksum; } }
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct KeyedChecksumAlgorithm; } }
namespace nn { namespace nex { struct Message; } }
namespace nn { namespace nex { struct RC4Encryption; } }
namespace nn { namespace nex { struct String; } }
struct Unk_162eb30_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual nn::nex::String vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct nn::nex::String {
    void Unk_15bc310();
    u8 _0[0x69];
    u8 field_69;
    u8 _6a[0xa];
};
PKMN_OFFSET_ASSERT(nn::nex::String, field_69, 0x69);
struct Unk_162eb30_Arg1 {
    u8 _0[0x69];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_162eb30_Arg1, field_69, 0x69);
struct Unk_15de370_Result {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15de370_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15de370_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15de370_Result, field_28, 0x28);
struct nn::nex::Message {
    Message();
    ~Message();
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct nn::nex::HMACChecksum {
    HMACChecksum();
    ~HMACChecksum();
    u64 _0[0x1b];
};
struct Unk_244f8e8 {
    Unk_244f8e8(void*);
    Unk_244f8e8() {}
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
struct nn::nex::Buffer {
    ~Buffer();
};
void Unk_162cec0_write(nn::nex::ByteStream*, const nn::nex::String&);
Unk_15de370_Result* Unk_15de370(void*);
void Unk_15c8ad0(void*, u64, u64);
bool Unk_15c47c0(void*, void*);

// 0x710162eb30
void Unk_162eb30(void*, void* a1, void* a2) {
    Unk_162eb30_Arg1* p1_ = static_cast<Unk_162eb30_Arg1*>(a1);
    Unk_162eb30_Arg2* p2_ = static_cast<Unk_162eb30_Arg2*>(a2);
    u32 l1;
    nn::nex::String l0 = p2_->vf3();
    Unk_162cec0_write(reinterpret_cast<nn::nex::ByteStream*>(p1_), *&l0);
    new (&l0) Unk_23a2630;
    (&l0)->Unk_15bc310();
    new (&l0) nn::nex::Message();
    u8 v0 = p1_->field_69;
    l0.field_69 = v0;
    p2_->vf6(&l0);
    Unk_15de370_Result* r0 = Unk_15de370(&l0);
    u64 v1 = r0->field_18;
    l1 = static_cast<u32>(v1);
    Unk_15c8ad0(p1_, reinterpret_cast<u64>(&l1), 4);
    u64 v2 = r0->field_28;
    u64 v3 = r0->field_10;
    u64 v4 = r0->field_18;
    Unk_15c8ad0(p1_, v3 + v2, v4);
    reinterpret_cast<nn::nex::Message*>(&l0)->~Message();
}

// 0x71016312b0
bool Unk_16312b0(u64, void* a1, void* a2, void* a3) {
    nn::nex::HMACChecksum l0;
    bool v2;
    if (reinterpret_cast<nn::nex::KeyedChecksumAlgorithm*>(&l0)->Unk_15c63b0(*static_cast<nn::nex::Key*>(a3))) {
        Unk_244f8e8 l1(a1);
        bool v1;
        if (Unk_15c47c0(&l0, &l1)) {
            nn::nex::RC4Encryption l2;
            bool v0;
            if (reinterpret_cast<nn::nex::EncryptionAlgorithm*>(&l2)->Unk_15c6bc0(*static_cast<nn::nex::Key*>(a3))) {
                v0 = (&l2)->nn::nex::RC4Encryption::vf4(*reinterpret_cast<nn::nex::Buffer*>(&l1), static_cast<nn::nex::Buffer*>(a2)) == 0;
            } else {
                v0 = false;
            }
            v1 = v0;
        } else {
            v1 = false;
        }
        reinterpret_cast<nn::nex::Buffer*>(&l1)->~Buffer();
        v2 = v1;
    } else {
        v2 = false;
    }
    return v2;
}

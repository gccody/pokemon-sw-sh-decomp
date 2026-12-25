// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
struct Unk_2451ac8 {
    ~Unk_2451ac8();
    u64 _0[0x3e];
    u8 field_1f0[0x38];
    u8 field_228[0x38];
    u8 field_260[0x38];
    u8 field_298[0xe8];
    u8 field_380[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_380, 0x380);
struct Unk_15f6560_Queue {
    ~Unk_15f6560_Queue();
};
struct nn::nex::Buffer {
    ~Buffer();
};
struct Unk_2451b20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_2451b20() {}
};
void Unk_15b6e10(void*);

// 0x710160fad0
void Unk_160fad0(void* a0) {
    new (a0) Unk_2451b20;
    reinterpret_cast<Unk_15f6560_Queue*>(static_cast<Unk_2451ac8*>(a0)->field_380)->~Unk_15f6560_Queue();
    reinterpret_cast<Unk_15f6560_Queue*>(static_cast<Unk_2451ac8*>(a0)->field_298)->~Unk_15f6560_Queue();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_260)->~Buffer();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_228)->~Buffer();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_1f0)->~Buffer();
    static_cast<Unk_2451ac8*>(a0)->~Unk_2451ac8();
}

// 0x710160fb30
void Unk_160fb30(void* a0) {
    new (a0) Unk_2451b20;
    reinterpret_cast<Unk_15f6560_Queue*>(static_cast<Unk_2451ac8*>(a0)->field_380)->~Unk_15f6560_Queue();
    reinterpret_cast<Unk_15f6560_Queue*>(static_cast<Unk_2451ac8*>(a0)->field_298)->~Unk_15f6560_Queue();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_260)->~Buffer();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_228)->~Buffer();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_1f0)->~Buffer();
    static_cast<Unk_2451ac8*>(a0)->~Unk_2451ac8();
    Unk_15b6e10(a0);
}

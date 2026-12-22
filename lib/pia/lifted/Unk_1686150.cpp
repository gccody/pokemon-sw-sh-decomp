// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace local { struct LocalSessionInfo; } } }
struct nn_pia_local_LocalSessionInfo_0 {
    virtual ~nn_pia_local_LocalSessionInfo_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
};
struct nn::pia::local::LocalSessionInfo : nn_pia_local_LocalSessionInfo_0 {
    ~LocalSessionInfo();
    u8 _8[0x490];
};
struct Unk_2459908 : nn::pia::local::LocalSessionInfo {
    ~Unk_2459908();
    u8 field_498[0xb8];
    u8 field_550[0xb8];
    u8 field_608[0xb8];
    u8 field_6c0[0xb8];
    u8 field_778[0xb8];
    u8 field_830[0xb8];
    u8 field_8e8[0xb8];
    u8 field_9a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2459908, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_2459908, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_2459908, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_2459908, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_2459908, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_2459908, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_2459908, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_2459908, field_9a0, 0x9a0);
void Unk_1733e40(u64);

// 0x7101686150
Unk_2459908::~Unk_2459908() {
    void* p0 = field_498;
    Unk_1733e40(reinterpret_cast<u64>(field_9a0));
    Unk_1733e40(reinterpret_cast<u64>(field_8e8));
    Unk_1733e40(reinterpret_cast<u64>(field_830));
    Unk_1733e40(reinterpret_cast<u64>(field_778));
    Unk_1733e40(reinterpret_cast<u64>(field_6c0));
    Unk_1733e40(reinterpret_cast<u64>(field_608));
    Unk_1733e40(reinterpret_cast<u64>(field_550));
    Unk_1733e40(reinterpret_cast<u64>(p0));
}

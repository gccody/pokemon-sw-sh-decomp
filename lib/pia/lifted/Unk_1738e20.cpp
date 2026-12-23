// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace lan { struct LanProtocol; } } }
namespace nn { namespace pia { namespace transport { struct BroadcastReliableSlidingWindow; } } }
namespace nn { namespace pia { namespace transport { struct ReliableSlidingWindow; } } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_2460a58_0 {
    virtual ~Unk_2460a58_0() {}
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
};
struct Unk_2460a58 : Unk_2460a58_0 {
    ~Unk_2460a58();
};
struct Unk_2460278 : Unk_2460a58 {
    ~Unk_2460278();
};
struct nn::pia::transport::BroadcastReliableSlidingWindow {
    void vf3();
};
struct nn::pia::lan::LanProtocol {
    void vf8();
    u64 _0[0x9];
    void* field_48;
    u16 field_50;
    u8 _52[0xa];
    u32 field_5c;
};
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_50, 0x50);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_5c, 0x5c);
struct nn::pia::transport::ReliableSlidingWindow {
    void Unk_1744090();
};

// 0x7101738e20
Unk_2460278::~Unk_2460278() {
    reinterpret_cast<nn::pia::transport::BroadcastReliableSlidingWindow*>(this)->nn::pia::transport::BroadcastReliableSlidingWindow::vf3();
}

// 0x7101742be0
void Unk_1742be0(void* a0) {
    static_cast<nn::pia::lan::LanProtocol*>(a0)->field_5c = 0;
    s32 v0 = static_cast<nn::pia::lan::LanProtocol*>(a0)->field_50 - 1;
    if (v0 != 0) {
        u64 v1 = 0;
        do {
            reinterpret_cast<nn::pia::transport::ReliableSlidingWindow*>(static_cast<Unk_Stride<0x4d8>*>(static_cast<nn::pia::lan::LanProtocol*>(a0)->field_48) + v1)->Unk_1744090();
            v1 = v1 + 1;
        } while (static_cast<u64>(static_cast<u32>(v0)) != v1);
    }
    static_cast<nn::pia::lan::LanProtocol*>(a0)->nn::pia::lan::LanProtocol::vf8();
}

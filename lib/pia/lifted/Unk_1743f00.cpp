// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a9e40_message;
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
namespace nn { namespace pia { namespace transport { struct ReliableSlidingWindow; } } }
struct nn::pia::transport::ReliableSlidingWindow {
    struct SendMessage;
    bool Unk_1743f00() const;
    bool Unk_1746d40(void*, void*, const nn::pia::transport::ReliableSlidingWindow::SendMessage&);
    u64 _0[0x88];
    u32 field_440;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::ReliableSlidingWindow, field_440, 0x440);
struct nn::pia::transport::PacketWriter {
    nn::pia::Unk_165e060 Unk_173caa0();
};
struct Unk_1746d40_Arg3 {
    u64 _0[0x27];
    u8 field_138[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1746d40_Arg3, field_138, 0x138);
extern u32 Unk_1f452f4;
void Unk_173ef10(Unk_16a9e40_message*, const u8*);

// 0x7101743f00
bool nn::pia::transport::ReliableSlidingWindow::Unk_1743f00() const {
    return field_440 != Unk_1f452f4;
}

// 0x7101746d40
bool nn::pia::transport::ReliableSlidingWindow::Unk_1746d40(void* a0, void* a1, const nn::pia::transport::ReliableSlidingWindow::SendMessage& a2) {
    if (a0 == nullptr) {
        return false;
    }
    Unk_173ef10(static_cast<Unk_16a9e40_message*>(a0), reinterpret_cast<const u8*>(reinterpret_cast<Unk_1746d40_Arg3*>(const_cast<nn::pia::transport::ReliableSlidingWindow::SendMessage*>(&a2))->field_138));
    nn::pia::Unk_165e060 l0 = static_cast<nn::pia::transport::PacketWriter*>(a1)->Unk_173caa0();
    return true;
}

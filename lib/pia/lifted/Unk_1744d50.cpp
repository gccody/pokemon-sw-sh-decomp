// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace transport { struct ReliableSlidingWindow; } } }
namespace nn { namespace pia { namespace transport { template <typename> struct Unk_1747510; } } }
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
struct nn::pia::transport::ReliableSlidingWindow {
    struct MessageHeader;
    struct ReceivedMessage;
    void Unk_1744d50(const nn::pia::transport::ReliableSlidingWindow::MessageHeader&, u32);
};
struct Unk_1744d50_S1 {
    u64 _0[0x96];
    u8 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_1744d50_S1, field_4b0, 0x4b0);
template <> struct nn::pia::transport::Unk_1747510<nn::pia::transport::ReliableSlidingWindow::ReceivedMessage> {
    void Flush();
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::Unk_1747510<nn::pia::transport::ReliableSlidingWindow::ReceivedMessage>, field_0, 0x0);
struct Unk_1744d50_S0 {
    u8 _0[0x17];
    u8 field_17;
};
PKMN_OFFSET_ASSERT(Unk_1744d50_S0, field_17, 0x17);
struct Unk_1744d50_Arg1 {
    u8 _0[0x9];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_1744d50_Arg1, field_9, 0x9);
struct Unk_1744d50_S2 {
    u8 _0[0x16];
    u8 field_16;
    u8 _17[0x1];
};
PKMN_OFFSET_ASSERT(Unk_1744d50_S2, field_16, 0x16);
struct Unk_1744d50_S3 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1744d50_S3, field_10, 0x10);
struct Unk_1744d50_S4 {
    u8 _0[0x12];
    u16 field_12;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1744d50_S4, field_12, 0x12);

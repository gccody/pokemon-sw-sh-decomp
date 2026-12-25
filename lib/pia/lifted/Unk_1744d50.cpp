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

// 0x7101744d50
void nn::pia::transport::ReliableSlidingWindow::Unk_1744d50(const nn::pia::transport::ReliableSlidingWindow::MessageHeader& a0, u32 a1) {
    Unk_1744d50_S0* p0 = &reinterpret_cast<Unk_ItemsAt<Unk_1744d50_S0, 0x30>*>(this)->Unk_At(a1);
    if (p0->field_17 == 0) {
        return;
    }
    reinterpret_cast<Unk_1744d50_S1*>(reinterpret_cast<u8*>(this) + static_cast<u64>(a1))->field_4b0 = 1;
    u8 v0 = reinterpret_cast<Unk_1744d50_Arg1*>(const_cast<nn::pia::transport::ReliableSlidingWindow::MessageHeader*>(&a0))->field_9;
    u8 v1 = reinterpret_cast<Unk_ItemsAt<Unk_1744d50_S2, 0x30>*>(this)->Unk_At(a1).field_16;
    if (v0 == v1) {
        return;
    }
    if (v0 != static_cast<u8>(v1 + 1)) {
        return;
    }
    Unk_1744d50_S3* p1 = &reinterpret_cast<Unk_ItemsAt<Unk_1744d50_S3, 0x30>*>(this)->Unk_At(a1);
    u16 v2 = p1->field_10;
    if (v2 != 0xffff) {
        s32 v3 = v2 ^ 0xffff;
        Unk_1744d50_S4* p2 = &reinterpret_cast<Unk_ItemsAt<Unk_1744d50_S4, 0x30>*>(this)->Unk_At(a1);
        u16 v4 = p2->field_12;
        u32* p3 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) + 0xc);
        u32 v5 = v4;
        u32 v6 = v2;
        u32 v7 = 0;
        do {
            if (static_cast<u16>(v5) != 0) {
                u32 v8 = *p3;
                u32 v9 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) + 0x8);
                u8* p4 = static_cast<u8*>(reinterpret_cast<void*>(reinterpret_cast<nn::pia::transport::Unk_1747510<nn::pia::transport::ReliableSlidingWindow::ReceivedMessage>*>(p0)->field_0)) + static_cast<u64>(v8 - (v8 < v9 ? 0 : v9)) * static_cast<u64>(static_cast<u32>(0x598));
                if (p4 != nullptr && *p4 != 0) {
                    break;
                }
            }
            u32 v10 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) + 0x8);
            u32 v11 = *p3;
            u32 v12 = v5;
            u32 v13 = v11;
            u32 v17;
            u32 v20;
            for (;;) {
                u32 v14 = v10 + 1 + v13;
                do {
                    u32 v15 = v14 - v10;
                    v14 = v15;
                } while (v14 >= v10);
                if (static_cast<u16>(v12) != 0) {
                    u32 v16 = v12 - 1;
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p2) + 0x12) = v16;
                    v17 = v16;
                } else {
                    v17 = 0;
                }
                u16 v18 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p2) + 0x14);
                if (v18 == 0) {
                    u32 v19 = v6 + 1;
                    *p3 = v14;
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p2) + 0x14) = 0;
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1) + 0x10) = v19;
                    v20 = v19;
                    break;
                }
                s32 v21 = v18 - 1;
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p2) + 0x14) = v21;
                u8* p5 = static_cast<u8*>(reinterpret_cast<void*>(reinterpret_cast<nn::pia::transport::Unk_1747510<nn::pia::transport::ReliableSlidingWindow::ReceivedMessage>*>(p0)->field_0)) + static_cast<u64>(v14) * static_cast<u64>(static_cast<u32>(0x598));
                if (static_cast<u16>(v21) == 0 || (static_cast<u16>(v17) != 0 && p5 != nullptr && *p5 != 0)) {
                    *p3 = v14;
                    v20 = v6;
                    break;
                }
                v12 = v17;
                v13 = v14;
            }
            u32 v22 = v7 + 1;
            v5 = v17;
            v6 = v20;
            v7 = v22;
        } while (v7 < static_cast<u32>(v3));
    }
    reinterpret_cast<nn::pia::transport::Unk_1747510<nn::pia::transport::ReliableSlidingWindow::ReceivedMessage>*>(p0)->Flush();
}

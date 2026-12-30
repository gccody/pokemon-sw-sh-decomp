// Scope: common
// The window of BroadcastReliableProtocol (RTTI N2nn3pia9transport30BroadcastReliableSlidingWindowE, vtable
// 0x7102460278): messages for every station of a session, sent once.
#include "pia/transport/ReliableSlidingWindow.h"

struct Unk_174e350;
class Unk_174e350_member {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual bool vf7();
};
struct Unk_174e350_Result {
    u8 _0[0x10];
    Unk_174e350_member* field_10;
};
extern Unk_174e350* Unk_27fc2d8;
Unk_174e350_Result* Unk_174e350_get(const Unk_174e350*);

namespace nn {
namespace pia {
namespace transport {

class Message;

// What a message is for: a protocol, and 4 bytes that aren't set here.
struct Unk_17394b0_to {
    explicit Unk_17394b0_to(Unk_1739e40_id protocol) : field_0(protocol) {}

    Unk_1739e40_id field_0;
    u32 field_4;
};

// What packets are written with (PacketWriter's virtual functions).
class Unk_17394b0_writer {
public:
    virtual void vf0();
    virtual void vf1();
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
    virtual Message* vf18(const Unk_17394b0_to& to, Station* station, u32 size, bool a4, u32 a5, u32 a6, u32 a7);
    virtual Message* vf19(const Unk_17394b0_to& to, u32 size, bool a3, u32 a4, u32 a5, u32 a6);
};

class BroadcastReliableSlidingWindow : public ReliableSlidingWindow {
public:
    BroadcastReliableSlidingWindow();
    ~BroadcastReliableSlidingWindow() override;
    Unk_165e060 vf2(u32 sent, u32 received, u16 stations, Unk_1739e40_id protocol) override;
    void vf3() override;
    bool vf4() override;
    bool vf5(Station* station) override;
    Station* vf6() override;
    void vf7(const Event& event) override;
    s32 vf8(Station* station) override;
    bool vf9(void* writer, const SendMessage& message, u32 size, u32 a4) override;
    void vf10(void* a1, u64 a2, void* a3, u32 a4) override;
    u8 vf11() override;

    s64 field_4d8;
};
PKMN_OFFSET_ASSERT(BroadcastReliableSlidingWindow, field_4d8, 0x4d8);

// 0x7101738ea0
Unk_165e060 BroadcastReliableSlidingWindow::vf2(u32 sent, u32 received, u16 stations, Unk_1739e40_id protocol) {
    Unk_174e350_member* member = Unk_174e350_get(Unk_27fc2d8)->field_10;
    if (member->vf6()) {
        member->vf7();
    }
    if (stations >= 33) {
        return Unk_165e060Value<0x10c07>();
    }
    field_12 = stations;
    field_440 = protocol;
    Unk_165e060 result(0);
    result = field_18.Allocate(sent);
    if (result.m_Value != 0) {
        return result;
    }
    for (u64 i = 0; i < field_12; ++i) {
        result = field_30[i].Allocate(received);
        if (result.m_Value != 0) {
            field_18.Free();
            return result;
        }
    }
    return Unk_165e060Value<0>();
}

// 0x71017392a0
void BroadcastReliableSlidingWindow::vf3() {
    for (u32 i = 0; i < field_12; ++i) {
        field_30[i].Free();
    }
    field_18.Free();
}

// 0x7101739330
bool BroadcastReliableSlidingWindow::vf4() {
    if (!Unk_1743f00()) {
        return false;
    }
    for (u32 i = 0; i < field_12; ++i) {
        if (vf5(field_330[i])) {
            return true;
        }
    }
    return false;
}

// Inline: whether the window has a protocol and `station` is one of the others it's for.
static inline bool Unk_17393c0_IsConnected(BroadcastReliableSlidingWindow* self, Station* station) {
    if (!self->Unk_1743f00() || station == nullptr) {
        return false;
    }
    if (self->IsThisStation(station)) {
        return false;
    }
    return self->vf8(station) != -1;
}

// 0x71017393c0
bool BroadcastReliableSlidingWindow::vf5(Station* station) {
    if (Unk_17393c0_IsConnected(this, station)) {
        return true;
    }
    return false;
}

// 0x71017394b0
// NON_MATCHING: the two Unk_17394b0_to are in each other's place on the stack
bool BroadcastReliableSlidingWindow::vf9(void* writer, const SendMessage& message, u32 size, u32 a4) {
    Unk_17394b0_writer* to = static_cast<Unk_17394b0_writer*>(writer);
    Unk_174e350_member* member = Unk_174e350_get(Unk_27fc2d8)->field_10;
    if (member->vf6() && member->vf7()) {
        return Unk_1746d40(to->vf19(Unk_17394b0_to(field_440), size, a4 & 1, 0, 0, 1), to, message);
    }
    for (u64 i = 0; i < field_12; ++i) {
        if (vf5(field_330[i]) && message.field_128.Test(i)) {
            if (!Unk_1746d40(to->vf18(Unk_17394b0_to(field_440), field_330[i], size, a4 & 1, 0, 0, 1), to, message)) {
                return false;
            }
        }
    }
    return true;
}

}  // namespace transport
}  // namespace pia
}  // namespace nn

// Scope: common
// nn::pia::transport::ReliableProtocol and BroadcastReliableProtocol (RTTI
// N2nn3pia9transport16ReliableProtocolE, vtable 0x7102460988, and
// N2nn3pia9transport25BroadcastReliableProtocolE, vtable 0x7102460198): what
// they do when a station comes or goes. Member names are placeholders.
#include "pia/common/Unk_17484c0.h"
#include "pia/transport/ReliableSlidingWindow.h"

namespace nn {
namespace pia {
namespace transport {

class ReliableProtocol : public Protocol {
public:
    ~ReliableProtocol() override;
    Unk_165e060 vf10(const Unk_173d270_arg1* event) override;

    // The window for a station's index: there is none for this station.
    ReliableSlidingWindow* Unk_Window(u8 index) const {
        return &field_48[index - (field_38 <= index ? 1 : 0)];
    }

    ReliableSlidingWindow* field_48;
};
PKMN_OFFSET_ASSERT(ReliableProtocol, field_48, 0x48);

class BroadcastReliableProtocol : public Protocol {
public:
    ~BroadcastReliableProtocol() override;
    Unk_165e060 vf10(const Unk_173d270_arg1* event) override;

    u8 _48[0x20];
    ReliableSlidingWindow* field_68;
};
PKMN_OFFSET_ASSERT(BroadcastReliableProtocol, field_68, 0x68);

}  // namespace transport
}  // namespace pia
}  // namespace nn

namespace nn {
namespace pia {
namespace transport {

// 0x7101738320
Unk_165e060 BroadcastReliableProtocol::vf10(const Unk_173d270_arg1* event) {
    Protocol::vf10(event);
    Station* station = Unk_174de50_get(Unk_27fc2d8)->vf11(&event->field_8);
    if (field_38 == 0xfd) {
        return Unk_165e060Value<0>();
    }
    if (vf12() == station->field_40) {
        return Unk_165e060Value<0>();
    }
    switch (event->field_0) {
        case 0:
            return field_68->Unk_17440f0(reinterpret_cast<Station*>(station->field_40),
                                         station->field_38);
        case 1:
            return field_68->Unk_1744290(reinterpret_cast<Station*>(station->field_40),
                                         station->field_38);
        case 2:
            return Unk_165e060Value<0>();
        default:
            return Unk_165e060Value<0x10c07>();
    }
}

// 0x7101742d10
Unk_165e060 ReliableProtocol::vf10(const Unk_173d270_arg1* event) {
    Protocol::vf10(event);
    Station* station = Unk_174de50_get(Unk_27fc2d8)->vf11(&event->field_8);
    if (field_38 == 0xfd) {
        return Unk_165e060Value<0>();
    }
    if (vf12() == station->field_40) {
        return Unk_165e060Value<0>();
    }
    ReliableSlidingWindow* window = Unk_Window(station->field_38);
    switch (event->field_0) {
        case 0:
            return window->Unk_17440f0(reinterpret_cast<Station*>(station->field_40),
                                       station->field_38);
        case 1:
            return window->Unk_1744290(reinterpret_cast<Station*>(station->field_40),
                                       station->field_38);
        case 2:
            return Unk_165e060Value<0>();
        default:
            return Unk_165e060Value<0x10c07>();
    }
}

}  // namespace transport
}  // namespace pia
}  // namespace nn

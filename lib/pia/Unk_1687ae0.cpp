// Scope: common
//
// The steps of the LDN job that wait for a network to be made, joined or left
// (the functions' names are the strings stored with them). Each fails where the
// session has failed, ends where it's cancelled, and gives up in time.
#include "pia/common/Unk_1697a00.h"

struct Unk_27fc0a8_Data_0;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
u32 Unk_172be20(void*);  // the session's state
bool Unk_16936b0(void*);
struct Unk_1655080;
void Unk_1655290(Unk_1655080*);

// Inline: whether the tick is past `time`.
static inline bool Unk_IsAfter(const u64& time) {
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    return time < now.field_0;
}

namespace nn {
namespace pia {
namespace local {

class LdnBackgroundProcessJob : public LocalBackgroundProcessJob {
public:
    common::Unk_165bb20_result WaitCreateNetworkEvent();
    common::Unk_165bb20_result WaitConnectNetworkEvent();
    common::Unk_165bb20_result WaitDisconnected();

    LocalProtocol* m_Protocol;
};
PKMN_OFFSET_ASSERT(LdnBackgroundProcessJob, m_Protocol, 0x70);

// 0x7101687ae0: the network's made.
common::Unk_165bb20_result LdnBackgroundProcessJob::WaitCreateNetworkEvent() {
    common::Unk_165bb20_result result = {0};
    if (Unk_27fc0a8 != nullptr) {
        switch (Unk_172be20(Unk_27fc0a8)) {
        case 5:
            field_58->Unk_1655220(Unk_165e060Value<0xc406>());
            field_58 = nullptr;
            result = {1};
            return result;
        case 7:
            field_58->Unk_1655220(Unk_165e060Value<0xc420>());
            field_58 = nullptr;
            result = {1};
            return result;
        case 8:
            field_58->Unk_1655220(Unk_165e060Value<0xc421>());
            field_58 = nullptr;
            result = {1};
            return result;
        }
    }
    if (field_58->field_28) {
        Unk_1655290(field_58);
        field_58 = nullptr;
        result = {1};
        return result;
    }
    if (Unk_IsAfter(field_68)) {
        field_58->Unk_1655220(Unk_165e060Value<0x6c0e>());
        field_58 = nullptr;
        result = {1};
        return result;
    }
    if (m_Protocol->Unk_1694a60()) {
        field_58->Unk_16551b0(Unk_165e060Value<0>());
        field_58 = nullptr;
        result = {1};
        return result;
    }
    result = {4, 15};
    return result;
}

// 0x7101687dd0: the network's joined.
common::Unk_165bb20_result LdnBackgroundProcessJob::WaitConnectNetworkEvent() {
    common::Unk_165bb20_result result = {0};
    if (Unk_27fc0a8 != nullptr) {
        switch (Unk_172be20(Unk_27fc0a8)) {
        case 5:
            field_58->Unk_1655220(Unk_165e060Value<0xc406>());
            field_58 = nullptr;
            result = {1};
            return result;
        case 7:
            field_58->Unk_1655220(Unk_165e060Value<0xc420>());
            field_58 = nullptr;
            result = {1};
            return result;
        case 8:
            field_58->Unk_1655220(Unk_165e060Value<0xc421>());
            field_58 = nullptr;
            result = {1};
            return result;
        }
    }
    if (field_58->field_28) {
        Unk_1655290(field_58);
        field_58 = nullptr;
        result = {1};
        return result;
    }
    if (Unk_IsAfter(field_68)) {
        field_58->Unk_1655220(Unk_165e060Value<0x6c0e>());
        field_58 = nullptr;
        result = {1};
        return result;
    }
    if (Unk_16936b0(m_Protocol)) {
        field_58->Unk_16551b0(Unk_165e060Value<0>());
        field_58 = nullptr;
        result = {1};
        return result;
    }
    result = {4, 15};
    return result;
}

// 0x7101687fe0: the network's left.
common::Unk_165bb20_result LdnBackgroundProcessJob::WaitDisconnected() {
    common::Unk_165bb20_result result = {0};
    if (Unk_27fc0a8 != nullptr) {
        switch (Unk_172be20(Unk_27fc0a8)) {
        case 5:
            field_58->Unk_1655220(Unk_165e060Value<0xc406>());
            field_58 = nullptr;
            result = {1};
            return result;
        case 7:
            field_58->Unk_1655220(Unk_165e060Value<0xc420>());
            field_58 = nullptr;
            result = {1};
            return result;
        case 8:
            field_58->Unk_1655220(Unk_165e060Value<0xc421>());
            field_58 = nullptr;
            result = {1};
            return result;
        }
    }
    if (field_58->field_28) {
        Unk_1655290(field_58);
        field_58 = nullptr;
        result = {1};
        return result;
    }
    if (Unk_IsAfter(field_68)) {
        field_58->Unk_1655220(Unk_165e060Value<0x6c1b>());
        field_58 = nullptr;
        result = {1};
        return result;
    }
    if (m_Protocol->Unk_1692ea0()) {
        result = {4, 15};
        return result;
    }
    field_58->Unk_16551b0(Unk_165e060Value<0>());
    field_58 = nullptr;
    result = {1};
    return result;
}

}  // namespace local
}  // namespace pia
}  // namespace nn

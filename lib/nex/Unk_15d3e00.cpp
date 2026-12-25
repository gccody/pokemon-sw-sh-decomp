// Scope: common
// NEX's SystemSetting (N2nn3nex13SystemSettingE): each is in a list of them all.
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_Chain.h>

namespace nn {
namespace nex {
class SystemSetting;
}  // namespace nex
}  // namespace nn

// N2nn3nex6qChainIPNS0_13SystemSettingENS0_18DefaultChainPolicyIS3_EEEE
class Unk_2450838 : public nn::nex::RootObject {
public:
    Unk_2450838() {
        m_chain.m_first = nullptr;
        m_chain.m_last = nullptr;
        m_chain.m_end = nullptr;
        m_chain.m_count = 0;
    }
    // 0x71015d3e00
    ~Unk_2450838() override;

    Unk_Chain<nn::nex::SystemSetting> m_chain;
};

namespace nn {
namespace nex {

class SystemSetting : public Unk_15b6dc0_Object {
public:
    virtual ~SystemSetting();

    SystemSetting* m_chainNext;
    SystemSetting* m_chainPrev;
};

static Unk_2450838& GetSettings() {
    static Unk_2450838 settings;
    return settings;
}

inline SystemSetting* Unk_Find(SystemSetting* first, SystemSetting* last, SystemSetting* setting) {
    while (first != setting && last != first) {
        first = first->m_chainNext;
    }
    return first;
}

// NON_MATCHING: the search compares the end with the element, not the element with the end.
// 0x71015d3ea0
// 0x71015d40f0
SystemSetting::~SystemSetting() {
    SystemSetting* first = GetSettings().m_chain.m_first;
    SystemSetting* place = Unk_Find(first, GetSettings().m_chain.m_end, this);
    GetSettings().m_chain.Remove(place);
}

}  // namespace nex
}  // namespace nn

// 0x71015d3e00
Unk_2450838::~Unk_2450838() {
    m_chain.Clear();
}

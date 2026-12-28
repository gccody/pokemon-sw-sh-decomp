// Scope: common
// NEX's SystemSetting (N2nn3nex13SystemSettingE): each is in a list of them all. Then the globals made
// together with two of them: the instances' table, the list of the pseudo-global variables and the lock.
#include <nn/nex/CriticalSection.h>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_Chain.h>
#include <nn/nex/qVector.h>

namespace nn {
namespace nex {
class InstanceControl;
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
    SystemSetting(const char* name, u32 value);
    virtual ~SystemSetting();

    SystemSetting* m_chainNext;
    SystemSetting* m_chainPrev;
    const char* m_name;
    u32 m_value;
    bool field_24;
};
PKMN_OFFSET_ASSERT(SystemSetting, m_value, 0x20);
PKMN_SIZE_ASSERT(SystemSetting, 0x28);

static Unk_2450838& GetSettings() {
    static Unk_2450838 settings;
    return settings;
}

inline SystemSetting::SystemSetting(const char* name, u32 value)
    : m_chainNext(nullptr), m_chainPrev(nullptr), m_name(name), m_value(value), field_24(false) {
    GetSettings().m_chain.PushBack(this);
}

// 0x71015d3ea0
// 0x71015d40f0
SystemSetting::~SystemSetting() {
    typedef Unk_Chain<SystemSetting> Chain;
    Chain::Iterator place = Chain::Find(GetSettings().m_chain.Begin(), GetSettings().m_chain.End(), this);
    GetSettings().m_chain.Remove(*place);
}

class PseudoGlobalVariableList : public RootObject {
public:
    PseudoGlobalVariableList() {}
    // 0x71015cee00
    ~PseudoGlobalVariableList() override;
};

}  // namespace nex
}  // namespace nn

// An instance's pseudo-singletons, by their ID.
class Unk_244fa78 : public nn::nex::RootObject {
public:
    Unk_244fa78() {
        for (auto*& singleton : m_singletons) {
            singleton = nullptr;
        }
    }
    // 0x71015cdf20
    ~Unk_244fa78() override;

    nn::nex::InstanceControl* m_singletons[17];
};
PKMN_SIZE_ASSERT(Unk_244fa78, 0x90);

// The instances: the default one, and one per thread.
class Unk_244fa58 : public nn::nex::RootObject {
public:
    Unk_244fa58() : field_98(true), m_threads(nullptr) {}
    // 0x71015cde80
    ~Unk_244fa58() override;

    Unk_244fa78 m_default;
    bool field_98;
    nn::nex::qVector<Unk_244fa78*>* m_threads;
};
PKMN_OFFSET_ASSERT(Unk_244fa58, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_244fa58, m_threads, 0xa0);

// 0x71015d59c0
nn::nex::SystemSetting Unk_27f3710("CallContextRegisterCheckExpiredCalls", 100);
nn::nex::SystemSetting Unk_27f3748("ConnectionEncoding", 0);
Unk_244fa58 Unk_27f3770;
nn::nex::PseudoGlobalVariableList Unk_27f3828;
nn::nex::CriticalSection Unk_27f3840(2, true);

// 0x71015d3e00
Unk_2450838::~Unk_2450838() {
    m_chain.Clear();
}

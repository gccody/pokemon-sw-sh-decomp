// Scope: common
// NEX 4.6.8's Core (N2nn3nex4CoreE): the scheduler, the register of the call
// contexts, the components and the security contexts of an instance. The names
// of the members are those of their classes (RTTI).
#include <map>

#include <nn/nex/InstanceControl.h>
#include <nn/nex/SystemComponent.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qVector.h>

#include "../Unk_15d2490.h"
#include "Scheduler.h"

// How the threads take part, by Unk_27f3740: whether NEX's own thread
// dispatches the jobs, whether others may, and whether there are several.
extern bool Unk_244fa10;
extern bool Unk_244fa11;
extern bool Unk_27f3744;
extern u32 Unk_27f3740;
// Whether NEX runs without threads: it then takes no locks.
extern bool Unk_27f2ad0;
extern bool Unk_27f3738;
extern s32 Unk_27f373c;  // how many cores there are

class Unk_15cc9e0_Job;
// 0x71015cc9e0: a step of a component's start; 0x71015ccdf0: of its end.
u32 Unk_15cc9e0(Unk_15cc9e0_Job* component);
void Unk_15ccdf0(void* component);
// 0x71015ccf50: ends a component, and waits for it (-1: without a timeout).
Unk_15bbc10 Unk_15ccf50(void* component, u32 timeout);
// 0x71015c01f0
void Unk_15c01f0();

namespace nn {
namespace nex {
class CallContext;
}  // namespace nex
}  // namespace nn

// N2nn3nex19CallContextRegisterE (named after its vtable).
class Unk_244f960 : public nn::nex::SystemComponent {
public:
    Unk_244f960() : SystemComponent(nn::nex::String("CallContextRegister")), field_78(1), field_80(0) {}
    // 0x71015caae0
    ~Unk_244f960() override;

    std::map<u32, nn::nex::CallContext*, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, nn::nex::CallContext*>>>
        field_48;
    std::map<u32, u64, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, u64>>> field_60;
    u32 field_78;
    u64 field_80;
    nn::nex::qVector<void*> field_88;
};
PKMN_OFFSET_ASSERT(Unk_244f960, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_244f960, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_244f960, 0xa0);

// N2nn3nex22SecurityContextManagerE (named after its vtable).
class Unk_244fca8 : public nn::nex::RootObject {
public:
    Unk_244fca8() : field_8(Unk_2450668_List()) {}
    ~Unk_244fca8() override;

    Unk_15d2490_Self field_8;
};
PKMN_SIZE_ASSERT(Unk_244fca8, 0x98);

namespace nn {
namespace nex {

// N2nn3nex4CoreE
class Core : public RefCountedObject {
public:
    Core();
    ~Core() override;

    Scheduler* m_scheduler;
    Unk_244f960* m_callContextRegister;
    SystemComponents* m_components;
    Unk_244fca8* m_securityContextManager;
    PseudoSingleton m_singleton;
    bool field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    bool field_70;
    CriticalSection field_78;
};
PKMN_OFFSET_ASSERT(Core, m_singleton, 0x30);
PKMN_OFFSET_ASSERT(Core, field_78, 0x78);
PKMN_SIZE_ASSERT(Core, 0xc0);

// Sets how the threads take part.
inline void Unk_SetThreadMode() {
    switch (Unk_27f3740) {
    case 1:
        Unk_244fa10 = false;
        Unk_27f3744 = true;
        Unk_244fa11 = true;
        break;
    case 2:
        Unk_244fa10 = false;
        Unk_27f3744 = true;
        Unk_244fa11 = false;
        break;
    case 3:
        Unk_244fa10 = false;
        Unk_27f3744 = false;
        Unk_244fa11 = false;
        break;
    case 4:
        Unk_244fa10 = false;
        Unk_27f3744 = false;
        Unk_244fa11 = true;
        break;
    case 5:
        Unk_244fa10 = true;
        Unk_27f3744 = false;
        Unk_244fa11 = true;
        break;
    case 6:
        Unk_244fa10 = true;
        Unk_27f3744 = true;
        Unk_244fa11 = true;
        break;
    default:
        if (Unk_244fa10 && !Unk_244fa11) {
            Unk_244fa11 = true;
        }
        break;
    }
    Unk_27f2ad0 = !Unk_244fa10 && !Unk_244fa11;
}

// NON_MATCHING: the cases of the switch over the thread mode keep their own stores in the original.
// 0x71015cc3a0
Core::Core()
    : m_singleton(3, Unk_CurrentInstanceIndex()), field_50(false), field_58(0), field_60(0), field_68(0), field_70(false),
      field_78(0x20000000, true) {
    Unk_27f3738 = false;
    Unk_Time now = Unk_Now();
    Unk_SetThreadMode();
    {
        Unk_ScopedLock lock(Unk_27f3840);
        Unk_27f373c++;
    }
    {
        Unk_ScopedLock lock(Unk_27f3840);
        m_singleton.field_10 = reinterpret_cast<u64>(this);
    }
    m_scheduler = new Scheduler(Unk_15cfab0_Arg(), 8, nullptr);
    if (Unk_244fa10) {
        m_scheduler->m_worker->Unk_15d0350(1);
    }
    m_callContextRegister = new Unk_244f960;
    m_components = new SystemComponents;
    SystemComponentGroup* core = m_components->m_core;
    core->Register(m_callContextRegister);
    core->vf14();
    m_securityContextManager = new Unk_244fca8;
    Unk_ScopedCoreLock lock;
    Unk_15cc9e0(reinterpret_cast<Unk_15cc9e0_Job*>(m_components->m_core));
}

// 0x71015ccac0 (D2), 0x71015cd740 (D0)
Core::~Core() {
    {
        Unk_ScopedCoreLock lock;
        Unk_15ccdf0(m_components->m_core);
    }
    Unk_15ccf50(m_components, static_cast<u32>(-1));
    m_scheduler->Unk_15cd070(60000, true);
    m_components->m_core->Unregister(m_callContextRegister);
    delete m_scheduler;
    delete m_components;
    delete m_securityContextManager;
    {
        Unk_ScopedLock lock(Unk_27f3840);
        Unk_27f373c--;
    }
    Unk_15c01f0();
}

}  // namespace nex
}  // namespace nn

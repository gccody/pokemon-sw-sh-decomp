// Scope: common
// NEX 4.6.8: Operation's constructor (RTTI N2nn3nex9OperationE), a class with
// two lists (vtable 0x710244fb98: objects called in their priority's order
// around a stack of arguments), a periodic job's slot 7
// (N2nn3nex13MethodCallJobINS0_19CallContextRegisterEiNS0_11PeriodicJobEEE)
// and the adding of a pseudo-global variable to their list. The members
// without a name in the executable are placeholders.
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/qList.h>

namespace nn {
namespace nex {

// N2nn3nex9OperationE (as lib/nex/Unk_15d48b0.cpp declares it, which has its
// destructor and vtable): its slots 3 to 5 are pure.
class Operation : public RootObject {
public:
    Operation(u32 type);
    ~Operation() override;
    virtual u32 vf2();
    virtual u64 vf3() = 0;
    virtual const char* vf4() = 0;
    virtual void vf5() = 0;

    u16 field_8;
    u8 _a[0x6];
    u32 field_10;
    u8 _14[0x4];
    u32 m_type;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Operation, field_10, 0x10);
PKMN_OFFSET_ASSERT(Operation, m_type, 0x18);
PKMN_SIZE_ASSERT(Operation, 0x20);

// 0x71015ce690
Operation::Operation(u32 type) : field_8(0), field_10(0), m_type(type) {}

}  // namespace nex
}  // namespace nn

// What Unk_244fb88's first list holds: objects with a priority, called with
// an argument through their slot 2.
class Unk_15ce880_Object {
public:
    virtual ~Unk_15ce880_Object();
    virtual void vf2(void* arg);

    s32 m_priority;
};
PKMN_OFFSET_ASSERT(Unk_15ce880_Object, m_priority, 0x8);

// Vtable 0x710244fb98: the objects (by priority) and a stack of arguments.
class Unk_244fb88 : public nn::nex::RootObject {
public:
    Unk_244fb88();
    ~Unk_244fb88() override;

    // 0x71015ce880: pushes `arg`, and calls the objects with a priority in
    // [-0x400, 0) with it.
    void Unk_15ce880(void* arg);
    // 0x71015ce920: calls the objects with a priority in [1, 0x400] with
    // `arg`, and pops the last argument.
    void Unk_15ce920(void* arg);

    nn::nex::qList<Unk_15ce880_Object*> m_objects;
    nn::nex::qList<void*> m_args;
};
PKMN_OFFSET_ASSERT(Unk_244fb88, m_objects, 0x8);
PKMN_OFFSET_ASSERT(Unk_244fb88, m_args, 0x20);
PKMN_SIZE_ASSERT(Unk_244fb88, 0x38);

// 0x71015ce6b0
Unk_244fb88::Unk_244fb88() {}

// 0x71015ce6e0 (D2), 0x71015ce7a0 (D0)
Unk_244fb88::~Unk_244fb88() {}

// 0x71015ce880
void Unk_244fb88::Unk_15ce880(void* arg) {
    m_args.push_back(arg);
    for (Unk_15ce880_Object* object : m_objects) {
        if (object->m_priority < -0x400) {
            continue;
        }
        if (object->m_priority >= 0) {
            break;
        }
        object->vf2(arg);
    }
}

// 0x71015ce920
void Unk_244fb88::Unk_15ce920(void* arg) {
    for (Unk_15ce880_Object* object : m_objects) {
        if (object->m_priority < 1) {
            continue;
        }
        if (object->m_priority > 0x400) {
            break;
        }
        object->vf2(arg);
    }
    m_args.pop_back();
}

// Vtable 0x710244fa00 (lib/nex/Unk_15d48b0.h's Pacer has one at +0x10): its
// destructor is inline here (Pacer's stores its vtable: the anonymous union
// keeps clang from skipping that store, as in <nn/nex/RefCountedObject.h>).
class Unk_244f9f0 : public nn::nex::Unk_15b6dc0_Object {
public:
    virtual ~Unk_244f9f0() {}

    union {
        u8 _8[0x30];
    };
};
PKMN_SIZE_ASSERT(Unk_244f9f0, 0x38);

// A condition variable (as lib/nex/include/nn/nex/Unk_15bbcf0.cpp declares it).
class Unk_15bbdb0 {
public:
    // 0x71015c02a0
    ~Unk_15bbdb0();

    void* m_cv;
    s32 m_waiters;
    bool m_broadcast;
};
PKMN_SIZE_ASSERT(Unk_15bbdb0, 0x10);

namespace nn {
namespace nex {

// N2nn3nex15CriticalSectionE (as lib/nex/Unk_15b9290.cpp declares it, which
// has its destructor).
class CriticalSection : public RootObject {
public:
    ~CriticalSection() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual u32 vf6();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(CriticalSection, 0x48);

// N2nn3nex5PacerE (lib/nex/Unk_15d48b0.h): a clock, a condition variable and
// its lock, and the statistics of the waits.
class Pacer : public RootObject {
public:
    ~Pacer() override;
    virtual void vf2();

    u64 field_8;
    Unk_244f9f0 m_clock;
    Unk_15bbdb0 m_condition;
    CriticalSection m_lock;
    u8 _a0[0x30];
};
PKMN_OFFSET_ASSERT(Pacer, m_clock, 0x10);
PKMN_OFFSET_ASSERT(Pacer, m_condition, 0x48);
PKMN_OFFSET_ASSERT(Pacer, m_lock, 0x58);
PKMN_SIZE_ASSERT(Pacer, 0xd0);

// 0x71015ce9b0 (D2), 0x71015cea00 (D0)
Pacer::~Pacer() {}

}  // namespace nex
}  // namespace nn

// A job (nn::nex::Job, lib/nex/Unk_15d48b0.h): its callback, state and the
// periodic job's remaining runs.
struct Unk_15cedb0 {
    u8 _0[0x28];
    void (*m_callback)(Unk_15cedb0* job, void* data);
    u32 m_callbackData;
    u8 _34[0xc];
    u32 m_state;
    s32 field_44;
    u8 _48[0x1c];
    s32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_15cedb0, m_callback, 0x28);
PKMN_OFFSET_ASSERT(Unk_15cedb0, m_state, 0x40);
PKMN_OFFSET_ASSERT(Unk_15cedb0, field_64, 0x64);

namespace nn {
namespace nex {
class CallContextRegister;
class PeriodicJob;
template <class T0, class T1, class T2>
class MethodCallJob;
template <>
class MethodCallJob<CallContextRegister, int, PeriodicJob> {
public:
    void vf7();
};
}  // namespace nex
}  // namespace nn

// 0x71015cedb0: runs again (state 1) while field_64 is positive, otherwise
// ends (state 5) and calls the callback.
void nn::nex::MethodCallJob<nn::nex::CallContextRegister, int, nn::nex::PeriodicJob>::vf7() {
    Unk_15cedb0* self = reinterpret_cast<Unk_15cedb0*>(this);
    if (self->field_64 > 0) {
        self->m_state = 1;
        self->field_44 = self->field_64;
        return;
    }
    self->m_state = 5;
    if (self->m_callback != nullptr) {
        self->m_callback(self, &self->m_callbackData);
    }
}

// 0x71027f3818: the first of the pseudo-global variables, and how many there are.
extern nn::nex::PseudoGlobalVariableRoot* Unk_27f3818;
extern u32 Unk_27f3820;

using nn::nex::PseudoGlobalVariableRoot;

// The next variable in the list.
static PseudoGlobalVariableRoot* Next(PseudoGlobalVariableRoot* var) {
    return reinterpret_cast<PseudoGlobalVariableRoot*>(var->vf5());
}

// 0x71015cee20: adds a variable at the end of the list.
void Unk_15cee20(void* list, PseudoGlobalVariableRoot* var) {
    if (Unk_27f3818 == nullptr) {
        Unk_27f3818 = var;
        Unk_27f3820 = 1;
        return;
    }
    PseudoGlobalVariableRoot* last = Unk_27f3818;
    while (Next(last) != nullptr) {
        last = Next(last);
    }
    last->vf6(reinterpret_cast<u64>(var));
    Unk_27f3820++;
}

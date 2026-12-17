// Scope: common
// session::CreateSessionJob (lib/pia/common/Unk_168ef00.h): its constructor
// and destructor (abstract, so its deleting destructor is a trap), its start,
// its steps (named by the strings stored with them), the setters of the
// session's state its derived jobs call, and its cancel. Other names are
// placeholders (lib/pia/README.md).
#include "pia/common/Unk_168ef00.h"

namespace nn {
namespace pia {
namespace session {

// Fails a create with a result: CompleteFailure reports it.
#define CREATE_SESSION_FAIL(value)                                                                \
    do {                                                                                          \
        field_90 = Unk_165e060(value);                                                            \
        SetStep(&CreateSessionJob::CompleteFailure,                                               \
                "nn::pia::session::CreateSessionJob::CompleteFailure");                           \
        return {0};                                                                               \
    } while (0)

// The session's states (Unk_172be20) that fail a create, with the result each
// one fails it with.
#define CREATE_SESSION_CHECK_STATE()                                                              \
    do {                                                                                          \
        switch (Unk_172be20(Unk_27fc0a8)) {                                                       \
        case 5:                                                                                   \
            CREATE_SESSION_FAIL(0xc406);                                                          \
        case 6:                                                                                   \
            CREATE_SESSION_FAIL(0xa471);                                                          \
        case 7:                                                                                   \
            CREATE_SESSION_FAIL(0xc420);                                                          \
        case 8:                                                                                   \
            CREATE_SESSION_FAIL(0xc421);                                                          \
        default:                                                                                  \
            break;                                                                                \
        }                                                                                         \
    } while (0)

// 0x7101722980
CreateSessionJob::CreateSessionJob() : m_Context(nullptr), field_90(0) {}

// 0x71017229e0 (and 0x7101722a20, deleting: a trap, the class is abstract)
CreateSessionJob::~CreateSessionJob() {
    Unk_1655170_update(reinterpret_cast<u64>(&field_60));
}

// 0x7101722a30
Unk_165e060 CreateSessionJob::Unk_1722a30(Unk_1655080* context, const Unk_1723380* setting) {
    if (context == nullptr || setting == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    Unk_165e060 result = vf7(setting);
    if (result.m_Value != 0) {
        return result;
    }
    m_Context = context;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(context));
    vf2(true);
    return Unk_165e060Value<0>();
}

// 0x7101722b20
common::Unk_165bb20_result CreateSessionJob::MeshStartup() {
    CREATE_SESSION_CHECK_STATE();
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    u8 index = session->field_162;
    Unk_165e060 result = session->field_8->vf4(session->field_168[index]);
    if (result.m_Value != 0) {
        return vf9(result);
    }
    session->field_15d = true;
    Unk_16c1b60_set(reinterpret_cast<Unk_16c1b60*>(Unk_16a8390_get(Unk_27fb2d8)),
                    session->field_15e[session->field_162]);
    SetStep(&CreateSessionJob::CreateMesh, "CreateSessionJob::CreateMesh");
    return {0};
}

// 0x7101722ca0
common::Unk_165bb20_result CreateSessionJob::CompleteFailure() {
    Unk_27fc0a8->field_8->vf5();
    if (field_90 == Unk_165e060Value<0x10c08>() || field_90 == Unk_165e060Value<0xc406>()) {
        Unk_172de30(Unk_27fc0a8);
        m_Context->Unk_1655220(Unk_165e060Value<0xc406>());
    } else {
        m_Context->Unk_1655220(field_90);
    }
    m_Context = nullptr;
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), false);
    Unk_16a7c70_set(reinterpret_cast<Unk_16a7c70*>(Unk_27fb2d8), false);
    vf6();
    return {1};
}

// 0x7101722e00
common::Unk_165bb20_result CreateSessionJob::CreateMesh() {
    Unk_165e060 result = Unk_16a6200(Unk_27fb2d8, &field_60);
    if (result.m_Value != 0) {
        Unk_27fc0a8->field_8->vf5();
        return vf9(result);
    }
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), true);
    SetStep(&CreateSessionJob::WaitCreateMesh, "CreateSessionJob::WaitCreateMesh");
    return {5};
}

// 0x7101722ed0
common::Unk_165bb20_result CreateSessionJob::WaitCreateMesh() {
    CREATE_SESSION_CHECK_STATE();
    if (field_60.m_State != 2 && field_60.m_State != 3 && field_60.m_State != 4) {
        return {5};
    }
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    if (field_60.m_State == 3) {
        session->field_8->vf5();
        return vf9(field_60.m_Result);
    }
    Unk_165e060 result(field_60.m_Result);
    if (result.m_Value != 0) {
        session->field_8->vf5();
        return vf9(result);
    }
    Unk_27fc0a8->field_d4 = 2;
    Unk_172c670(Unk_27fc0a8, 1, 0, Unk_165e060Value<0>());
    if (!Unk_172cd70(session)) {
        session->field_8->vf5();
        return vf9(Unk_165e060Value<0x10c08>());
    }
    session->field_15d = false;
    session->field_b8->Unk_1735690();
    vf8();
    return {0};
}

// 0x7101723130
common::Unk_165bb20_result CreateSessionJob::CompleteProcess() {
    m_Context->Unk_16551b0(Unk_165e060Value<0>());
    m_Context = nullptr;
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), false);
    Unk_16a7c70_set(reinterpret_cast<Unk_16a7c70*>(Unk_27fb2d8), false);
    return {1};
}

// 0x71017231d0
void CreateSessionJob::Unk_17231d0(u32 state) {
    Unk_27fc0a8->field_d4 = state;
}

// 0x71017231f0
void CreateSessionJob::Unk_17231f0(u32 state, u32 value, const Unk_165e060& result) {
    Unk_172c670(Unk_27fc0a8, state, value, result);
}

// 0x7101723250
void CreateSessionJob::vf6() {
    if (m_Context != nullptr) {
        if (m_Context->m_State == 1) {
            Unk_1655290(m_Context);
        }
        m_Context = nullptr;
    }
    if (field_60.m_State == 1) {
        Unk_1655290(&field_60);
    }
    field_60.Unk_1655110();
    field_90 = Unk_165e060Value<0>();
}

// 0x71017232e0
void CreateSessionJob::vf5() {}

}  // namespace session
}  // namespace pia
}  // namespace nn

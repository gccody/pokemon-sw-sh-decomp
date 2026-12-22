// Scope: common
// session::JoinSessionJob's steps and its cancel (Unk_245f3e8 in
// lib/pia/common/Unk_168ef00.h): it joins the session's mesh, or leaves it
// when that fails, and ends the job. They are named by the strings stored
// with them ("JoinSessionJob::<step>"); RandomMatchmakeJob's steps of the same
// names (lib/pia/common/Unk_17279d0.cpp) do the same for a random matchmake.
#include "pia/common/Unk_17279d0.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::common::Unk_165bb20_result;

// Fails the join with a result: CompleteFailure reports it.
#define JOIN_SESSION_FAIL(value)                                                                  \
    do {                                                                                          \
        field_120 = Unk_165e060(value);                                                           \
        SetStep(&Unk_245f3e8::CompleteFailure,                                                    \
                "nn::pia::session::JoinSessionJob::CompleteFailure");                             \
        return {0};                                                                               \
    } while (0)

// The session's states (Unk_172be20) that fail a join, with the result each
// one fails it with.
#define JOIN_SESSION_CHECK_STATE()                                                                \
    do {                                                                                          \
        switch (Unk_172be20(Unk_27fc0a8)) {                                                       \
        case 5:                                                                                   \
            JOIN_SESSION_FAIL(0xc406);                                                            \
        case 6:                                                                                   \
            JOIN_SESSION_FAIL(0xa471);                                                            \
        case 7:                                                                                   \
            JOIN_SESSION_FAIL(0xc420);                                                            \
        case 8:                                                                                   \
            JOIN_SESSION_FAIL(0xc421);                                                            \
        default:                                                                                  \
            break;                                                                                \
        }                                                                                         \
    } while (0)

// Leaves the mesh, with a result.
#define JOIN_SESSION_LEAVE(value)                                                                 \
    do {                                                                                          \
        field_120 = Unk_165e060(value);                                                           \
        SetStep(&Unk_245f3e8::LeaveMesh, "JoinSessionJob::LeaveMesh");                            \
        return {0};                                                                               \
    } while (0)

// Inline: the current tick.
static inline u64 Now() {
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    return now.field_0;
}

// Inline: the milliseconds since a tick.
static inline s64 MillisecondsSince(const u64& start) {
    return static_cast<s64>(Now() - start) / *Unk_165c6b0();
}

struct Unk_16a69c0;
bool Unk_16a69c0_check(const Unk_16a69c0* self);  // it's destroyed
Unk_165e060 Unk_16a69f0(void* self);              // how destroying it went
struct Unk_16a6c90;
bool Unk_16a6c90_check(const Unk_16a6c90* self);  // it's left, the host migrated
Unk_165e060 Unk_16a6cc0(void* self);
struct Unk_16a7700;
bool Unk_16a7700_check(const Unk_16a7700* self);  // it's left
Unk_165e060 Unk_16a7730(void* self);
Unk_165e060 Unk_16a6be0(void* self);              // leaves the mesh, migrating the host
Unk_165e060 Unk_16a6910(void* self);              // destroys it
Unk_165e060 Unk_16a7650(void* self);              // leaves it

// 0x7101723d30
Unk_165bb20_result Unk_245f3e8::MeshStartup() {
    JOIN_SESSION_CHECK_STATE();
    if (field_11c) {
        return vf15(Unk_165e060Value<0x6439>());
    }
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    field_11a = false;
    field_11b = false;
    field_11d = false;
    field_11e = false;
    Unk_165e060 result = session->field_8->vf4(session->field_168[session->field_162]);
    if (result.m_Value != 0) {
        return vf15(result);
    }
    session->field_15d = true;
    SetStep(&Unk_245f3e8::JoinMesh, "JoinSessionJob::JoinMesh");
    return {0};
}

// 0x7101723ee0
Unk_165bb20_result Unk_245f3e8::CompleteFailure() {
    Unk_27fc0a8->field_8->vf5();
    if (vf9() || field_120 == Unk_165e060Value<0x6c05>()) {
        Unk_1655290(m_Context);
        field_120 = Unk_165e060Value<0x6c05>();
    } else if (field_120 == Unk_165e060Value<0x10c08>() ||
               field_120 == Unk_165e060Value<0xc406>()) {
        Unk_172de30(Unk_27fc0a8);
        m_Context->Unk_1655220(Unk_165e060Value<0xc406>());
        field_120 = Unk_165e060Value<0xc406>();
    } else if (field_120 == Unk_165e060Value<0xa471>()) {
        Unk_172de30(Unk_27fc0a8);
        m_Context->Unk_1655220(field_120);
    } else {
        m_Context->Unk_1655220(field_120);
    }
    m_Context = nullptr;
    s32 time = MillisecondsSince(field_130);
    if (time >= 0 && time <= 1000000) {
        Unk_27fa8b8.field_11c = time;
    }
    Unk_27fa8b8.field_12d = Unk_172c1d0(Unk_27fc0a8);
    Unk_27fa8b8.field_12f = Unk_172c220(Unk_27fc0a8);
    Unk_27fa8b8.field_118 = field_120.m_Value;
    field_110 = 9;
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), false);
    Unk_16a7c70_set(reinterpret_cast<Unk_16a7c70*>(Unk_27fb2d8), false);
    vf10();
    return {1};
}

// 0x71017241c0
Unk_165bb20_result Unk_245f3e8::JoinMesh() {
    if (vf9()) {
        vf15(Unk_165e060Value<0x6c05>());
        return {0};
    }
    Unk_165e060 result = Unk_16a7300(Unk_27fb2d8, &field_90);
    if (result.m_Value != 0) {
        Unk_27fa8b8.field_12f = Unk_172c220(Unk_27fc0a8);
        Unk_27fc0a8->field_8->vf5();
        return vf15(result);
    }
    field_110 = 4;
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), true);
    SetStep(&Unk_245f3e8::WaitJoinMesh, "JoinSessionJob::WaitJoinMesh");
    return {5};
}

// 0x7101724320
Unk_165bb20_result Unk_245f3e8::WaitJoinMesh() {
    JOIN_SESSION_CHECK_STATE();
    if (Unk_16a73c0_check(reinterpret_cast<Unk_16a73c0*>(Unk_27fb2d8))) {
        Unk_165e060 result = Unk_16a73f0(Unk_27fb2d8);
        if (result.m_Value != 0) {
            if (result == Unk_165e060Value<0x6c05>() &&
                (field_11c || field_11d || field_11a || field_11b || field_11e)) {
                result = Unk_165e060Value<0x6439>();
            }
            return vf15(result);
        }
        if (Unk_16a77c0(Unk_27fb2d8).m_Value != 0) {
            field_120 = Unk_165e060Value<0x6439>();
            return vf15(field_120);
        }
        vf14();
        return {0};
    }
    if (field_11c || field_11d || field_11a || field_11b || field_11e || vf9()) {
        Unk_16a7480_call(Unk_27fb2d8);
        return {5};
    }
    if (Unk_16a6bd0_get(reinterpret_cast<Unk_16a6bd0*>(Unk_27fb2d8)) &&
        (Unk_16a7c60_get(reinterpret_cast<Unk_16a7c60*>(Unk_27fb2d8)) ||
         Unk_16a8080_check(reinterpret_cast<Unk_16a8080*>(Unk_27fb2d8))) &&
        Unk_16a8010(Unk_27fb2d8) != 3) {
        field_11d = true;
        Unk_16a7480_call(Unk_27fb2d8);
    }
    return {5};
}

// 0x7101724600
Unk_165bb20_result Unk_245f3e8::LeaveMesh() {
    Unk_165e060 result(0);
    if (Unk_16a7b10_check(reinterpret_cast<Unk_16a7b10*>(Unk_27fb2d8))) {
        if (Unk_16a6bd0_get(reinterpret_cast<Unk_16a6bd0*>(Unk_27fb2d8))) {
            result = Unk_16a6be0(Unk_27fb2d8);
            SetStep(&Unk_245f3e8::WaitLeaveMeshWithHostMigration,
                    "JoinSessionJob::WaitLeaveMeshWithHostMigration");
        } else {
            result = Unk_16a6910(Unk_27fb2d8);
            SetStep(&Unk_245f3e8::WaitDestroyMesh, "JoinSessionJob::WaitDestroyMesh");
        }
    } else {
        result = Unk_16a7650(Unk_27fb2d8);
        SetStep(&Unk_245f3e8::WaitLeaveMesh, "JoinSessionJob::WaitLeaveMesh");
    }
    if (result.m_Value != 0) {
        return vf16();
    }
    return {5};
}

// 0x7101724750
Unk_165bb20_result Unk_245f3e8::WaitDestroyMesh() {
    bool ended = Unk_16a69c0_check(reinterpret_cast<Unk_16a69c0*>(Unk_27fb2d8));
    if (ended) {
        Unk_16a69f0(Unk_27fb2d8);
    }
    Unk_165bb20_result result = {0};
    result = ended ? vf16() : Unk_165bb20_result{5};
    return result;
}

// 0x71017247d0
Unk_165bb20_result Unk_245f3e8::WaitLeaveMeshWithHostMigration() {
    bool ended = Unk_16a6c90_check(reinterpret_cast<Unk_16a6c90*>(Unk_27fb2d8));
    if (ended) {
        Unk_16a6cc0(Unk_27fb2d8);
    }
    Unk_165bb20_result result = {0};
    result = ended ? vf16() : Unk_165bb20_result{5};
    return result;
}

// 0x7101724850
Unk_165bb20_result Unk_245f3e8::WaitLeaveMesh() {
    bool ended = Unk_16a7700_check(reinterpret_cast<Unk_16a7700*>(Unk_27fb2d8));
    if (ended) {
        Unk_16a7730(Unk_27fb2d8);
    }
    Unk_165bb20_result result = {0};
    result = ended ? vf16() : Unk_165bb20_result{5};
    return result;
}

// 0x71017248d0
Unk_165bb20_result Unk_245f3e8::MeshCleanup() {
    Unk_27fc0a8->field_8->vf5();
    return vf17();
}

// 0x7101724920
Unk_165bb20_result Unk_245f3e8::CompleteProcess() {
    if (vf9()) {
        JOIN_SESSION_LEAVE(0x6c05);
    }
    if (field_11c || field_11d || field_11a) {
        JOIN_SESSION_LEAVE(0x6439);
    }
    if (Unk_16a6bd0_get(reinterpret_cast<Unk_16a6bd0*>(Unk_27fb2d8)) &&
        (Unk_16a7c60_get(reinterpret_cast<Unk_16a7c60*>(Unk_27fb2d8)) ||
         Unk_16a8080_check(reinterpret_cast<Unk_16a8080*>(Unk_27fb2d8)))) {
        JOIN_SESSION_LEAVE(0x6439);
    }
    if (Unk_16a80b0_get(reinterpret_cast<Unk_16a80b0*>(Unk_27fb2d8)) == 0) {
        field_120 = Unk_165e060Value<0x6439>();
        return vf16();
    }
    field_118 = true;
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    session->field_d4 = 2;
    Unk_16c1b60_set(reinterpret_cast<Unk_16c1b60*>(Unk_16a8390_get(Unk_27fb2d8)),
                    session->field_15e[session->field_162]);
    Unk_172c670(session, 1, 0, Unk_165e060Value<0>());
    if (!Unk_172ce30(session)) {
        field_120 = Unk_165e060Value<0x6439>();
        Unk_27fa8b8.field_12f = Unk_172c220(Unk_27fc0a8);
        SetStep(&Unk_245f3e8::LeaveMesh, "JoinSessionJob::LeaveMesh");
        return {5};
    }
    session->field_15d = false;
    session->field_b8->Unk_1735840();
    session->field_b8->Unk_1735690();
    m_Context->Unk_16551b0(Unk_165e060Value<0>());
    m_Context = nullptr;
    s32 time = MillisecondsSince(field_130);
    if (time >= 0 && time <= 1000000) {
        Unk_27fa8b8.field_11c = time;
    }
    Unk_27fa8b8.field_12f = 0xff;
    Unk_27fa8b8.field_118 = Unk_165e060Value<0>().m_Value;
    Unk_27fa8b8.field_128 = 0xffffffff;
    field_110 = 9;
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), false);
    Unk_16a7c70_set(reinterpret_cast<Unk_16a7c70*>(Unk_27fb2d8), false);
    return {1};
}

// 0x7101724d60
// NON_MATCHING: clang clears field_110 to field_11e with one memset (two
// overlapping 8-byte stores); the original stores them in 4, 2, 1 and 8 bytes.
void Unk_245f3e8::vf10() {
    vf13();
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
    field_110 = 0;
    field_114 = 0;
    field_118 = false;
    field_119 = false;
    field_11a = false;
    field_11b = false;
    field_11c = false;
    field_11d = false;
    field_11e = false;
    field_120 = Unk_165e060Value<0>();
    nn::pia::transport::StationLocation location;
    field_90.Unk_1749960(location);
}

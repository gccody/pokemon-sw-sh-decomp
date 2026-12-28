// Scope: common
//
// The state that comes next in the app for battles over the network (its start:
// src/unsorted/net_btl/Unk_fc5de0.cpp), by the hash of the name that its page holds.
#include <types.h>

#include <vector>

#include "contents/common/app_start.h"
#include "contents/common/next_state.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5e20.h"

// The states.
class Unk_23f6ba8;
class Unk_2404c08;
class Unk_2404cd8;
class Unk_2404da8;
class Unk_2404f78;
class Unk_2405048;
class Unk_2405118;
class Unk_24052e0;
class Unk_24054a8;

// The page the app's states share.
class Unk_2404b58 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_fd7eb0;
struct Unk_fd80b0;
void Unk_fd8060_setName(Unk_fd7eb0* self, const char* name);
u64 Unk_fd80b0_getField78(const Unk_fd80b0* self);

// Someone on the list of those to keep out.
struct alignas(8) Unk_fc5360_T {
    u8 _0[0x80];
};
PKMN_SIZE_ASSERT(Unk_fc5360_T, 0x80);
struct Unk_fc6bb0_Work {
    u8 _0[0xf58];
    std::vector<Unk_fc5360_T, Unk_2771620_Allocator<Unk_fc5360_T>> field_f58;
};
PKMN_OFFSET_ASSERT(Unk_fc6bb0_Work, field_f58, 0xf58);
void Unk_ec0d20(void* self, void* view);
bool Unk_ec1c40(void* self, void* person);

struct Unk_fc6bb0_Self {
    u8 _0[0x708];
    Unk_fc6bb0_Work* field_708;
    u8 _710[0x738 - 0x710];
    Unk_23f4660* field_738;
};
PKMN_OFFSET_ASSERT(Unk_fc6bb0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fc6bb0_Self, field_738, 0x738);

// The state before, as far as it's used here.
struct Unk_fc6bb0_State {
    u8 _0[0x70];
    Unk_d0c0_String field_70;
};
PKMN_OFFSET_ASSERT(Unk_fc6bb0_State, field_70, 0x70);
extern const Unk_5cfad0_Literal Unk_23f6b90;

inline u64 Unk_fc6bb0_Hash(const char* chars) {
    u64 hash = 0xcbf29ce484222645;
    for (; *chars != 0; ++chars)
        hash = (hash ^ static_cast<u8>(*chars)) * 0x100000001b3;
    return hash;
}

// As Unk_Next (contents/common/next_state.h) for the makers with names of their own.
typedef void* (Unk_New::*Unk_fc6bb0_Maker)(void* allocator, void* a, void* b);
template <Unk_fc6bb0_Maker Maker>
inline Unk_239a418_Ref<Unk_239a418> Unk_fc6bb0_Make(void* allocator,
                                                    Unk_239a418_Ref<Unk_239a418> a,
                                                    Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>((Unk_New().*Maker)(allocator, &a, &b)));
}
template <Unk_fc6bb0_Maker Maker>
inline Unk_239a418_Ref<Unk_239a418> Unk_fc6bb0_Next(Unk_NextState_App* app) {
    void* allocator = Unk_e7c160(app);
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_fc6bb0_Make<Maker>(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}

// 0x7100fc6bb0
Unk_239a418_Ref<Unk_239a418> Unk_fc6bb0(Unk_NextState_App* app, const Unk_fc6bb0_State* state) {
    Unk_fc6bb0_Self* self = reinterpret_cast<Unk_fc6bb0_Self*>(app);
    Unk_2404b58* page = Unk_AppData<Unk_2404b58>(reinterpret_cast<Unk_AppStart_App*>(app));
    UNK_CHECK(page != nullptr);
    if (state != nullptr &&
        Unk_fc6bb0_Hash(Unk_5e20_Chars(state->field_70)) == Unk_fc6bb0_Hash(Unk_23f6b90.field_8)) {
        Unk_e806b0(self->field_738, true, true);
        Unk_fd8060_setName(reinterpret_cast<Unk_fd7eb0*>(page), "StateContinue");
        return Unk_Next<Unk_2404c08>(app);
    }
    switch (static_cast<s64>(Unk_fd80b0_getField78(reinterpret_cast<Unk_fd80b0*>(page)))) {
        case static_cast<s64>(0xb8d677f250c456f6):  // "Quit"
            return Unk_Next<Unk_24054a8>(app);
        case static_cast<s64>(0xbbf2e273416ea38f):  // "StateContinue"
            return Unk_Next<Unk_2404c08>(app);
        case static_cast<s64>(0xcefdfea5b8da5ac0):  // "SyncFirst"
            return Unk_Next<Unk_2404da8>(app);
        case static_cast<s64>(0x22eef70a3e55243d):  // "DetermineBattleTeam"
            return Unk_fc6bb0_Next<&Unk_New::Unk_fc9c00>(app);
        case static_cast<s64>(0x24bb055988eaa06f):  // "DeterminePlayerPos"
            return Unk_Next<Unk_2405118>(app);
        case static_cast<s64>(0x24e37c2268aa9ffe):  // "SyncLast"
            return Unk_Next<Unk_2404cd8>(app);
        case static_cast<s64>(0x2eba52365a4b5576):  // "DetermineRegulation"
            return Unk_Next<Unk_24052e0>(app);
        case static_cast<s64>(0x07b57edf410cebc8):  // "DeterminePlayerPosMulti"
            return Unk_fc6bb0_Next<&Unk_New::Unk_fc9e90>(app);
        case static_cast<s64>(0x0a6c47b6e2bbb94c):  // "BlackList"
        {
            Unk_239a418_Ref<Unk_239a418> made = Unk_Next<Unk_23f6ba8>(app);
            const char* view = "ViewNetBtlMsgWindow";
            Unk_ec0d20(made.m_ptr, &view);
            auto list = self->field_708->field_f58;
            for (Unk_fc5360_T& person : list)
                Unk_ec1c40(made.m_ptr, &person);
            return Unk_239a418_Ref<Unk_239a418>(made.m_ptr);
        }
        case static_cast<s64>(0x3668d3adb6579bf8):  // "ConfirmQuit"
            return Unk_fc6bb0_Next<&Unk_New::Unk_fca130>(app);
        case static_cast<s64>(0x562f00301942ca5b):  // "DetermineLeader"
            return Unk_Next<Unk_2404f78>(app);
        case static_cast<s64>(0x65c6a16c1d58988e):  // "AnyoneLeftNotice"
            return Unk_Next<Unk_2405048>(app);
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}

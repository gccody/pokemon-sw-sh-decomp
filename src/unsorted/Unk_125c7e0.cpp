// Scope: common
//
// Shows the camp's notices that are waiting, up to four, in its view. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/common/app_start.h"
#include "contents/common/framework.h"
#include "contents/common/views.h"
#include "gflib3/Unk_239a418.h"

class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

// The view of the notices.
class Unk_2427e68 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_2427e68_Shown {
    u8 _0[0x5cb];
    bool field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_2427e68_Shown, field_5cb, 0x5cb);

struct Unk_125c7e0_Views {
    u8 _0[0xb0];
    u64 field_b0;  // the messages' owner
};
PKMN_OFFSET_ASSERT(Unk_125c7e0_Views, field_b0, 0xb0);

// The notices that wait.
struct Unk_125c7e0_Notice {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    s32 field_10;
    bool field_14;
};
PKMN_SIZE_ASSERT(Unk_125c7e0_Notice, 0x18);
PKMN_OFFSET_ASSERT(Unk_125c7e0_Notice, field_14, 0x14);
class Unk_125c7e0_Notices : public Unk_239a418 {
public:
    Unk_125c7e0_Notice field_60[4];
};
PKMN_OFFSET_ASSERT(Unk_125c7e0_Notices, field_60, 0x60);

// The camp.
class Unk_2427960 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    void* field_60;
    u8 _68[0xc];
    u32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_2427960, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2427960, field_74, 0x74);

struct Unk_2427a10_Entry {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_2427a10_Entry, 0x18);
[[gnu::visibility("hidden")]] extern const Unk_2427a10_Entry Unk_2427a10[];
[[gnu::visibility("hidden")]] extern const u32 Unk_1b130f0[];

void Unk_12625a0(void* view);
bool Unk_1261db0(void* owner, u64 key, u64 out);
void Unk_12627e0(void* view, u32 index, void* object);  // a reference by value
void Unk_1262a70(void* view, u32 index, void* object);  // a reference by value
void Unk_1262860(void* view, u32 index, void* messages, void* message);
void Unk_1262450(void* view, u32 index, u32 kind);
void Unk_1262770(void* view, s32 index);
void Unk_12626f0(void* view);

inline void Unk_125c7e0_Set27e0(void* view, u32 index, Unk_239a418_Ref2<Unk_239a418> object) {
    Unk_12627e0(view, index, &object);
}
inline void Unk_125c7e0_Set2a70(void* view, u32 index, Unk_239a418_Ref2<Unk_239a418> object) {
    Unk_1262a70(view, index, &object);
}
inline void Unk_125c7e0_SetText(void* view,
                                u32 index,
                                Unk_239a418_Ref<Unk_239a418> messages,
                                const u64& message) {
    Unk_1262860(view, index, &messages, const_cast<u64*>(&message));
}

// 0x710125c7e0
void Unk_125c7e0(void* a0) {
    Unk_AppStart_App* app = static_cast<Unk_AppStart_App*>(a0);
    Unk_2427960* camp = Unk_AppData<Unk_2427960>(app);
    UNK_CHECK(camp != nullptr);
    Unk_2427e68* view =
        reinterpret_cast<Unk_a7bb80_Views*>(app->field_548)->Unk_a7bb80<Unk_2427e68>("notice");
    if (view == nullptr)
        return;
    Unk_12625a0(view);
    Unk_239a418_Ref<Unk_125c7e0_Notices> notices;
    Unk_2427960* owner = Unk_AppData<Unk_2427960>(app);
    UNK_CHECK(owner != nullptr);
    if (!Unk_1261db0(owner->field_60, 0x05bb9fe782a08de0, reinterpret_cast<u64>(&notices)))
        return;
    for (u32 i = 0; i < 4; ++i) {
        if (!notices.m_ptr->field_60[i].field_14)
            continue;
        Unk_125c7e0_Set27e0(
            view, i, Unk_239a418_Ref2<Unk_239a418>(notices.m_ptr->field_60[i].field_8.m_ptr));
        Unk_125c7e0_Set2a70(
            view, i, Unk_239a418_Ref2<Unk_239a418>(notices.m_ptr->field_60[i].field_8.m_ptr));
        Unk_239a418_Ref<Unk_239a418> messages =
            Unk_e7eb10(reinterpret_cast<Unk_125c7e0_Views*>(app->field_548)->field_b0, 0)
                .m_ptr->field_60;
        const u64 message = Unk_2427a10[notices.m_ptr->field_60[i].field_10].field_0;
        Unk_125c7e0_SetText(view, i, messages, message);
        Unk_1262450(view, i, Unk_1b130f0[notices.m_ptr->field_60[i].field_10]);
        Unk_1262770(view, i);
    }
    if (camp->field_74 == 2 && !reinterpret_cast<Unk_2427e68_Shown*>(view)->field_5cb)
        Unk_12626f0(view);
    for (Unk_125c7e0_Notice& notice : notices.m_ptr->field_60)
        notice.field_14 = false;
}

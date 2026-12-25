// Scope: common
//
// The steps of the stamps' state of live communication: a stamp is chosen, checked, made, and
// the player it's from recorded. Placeholder names: rename once the classes are known.
#include "unsorted/live_comm/Unk_f324d0.h"

#include <ctime>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_10473b0.h"
#include "unsorted/Unk_e84250_Node.h"
#include "unsorted/net_request/Unk_6ce3d0.h"

struct Unk_67be60;
struct Unk_106dea0;
struct Unk_eadcf0;
struct Unk_eb8ea0;
struct Unk_24ba5b8;
struct Unk_f34300_Self;
struct Unk_1049d00;
struct Unk_f28570;
struct Unk_e83430;

extern void* Unk_24ba588;
extern void* Unk_24ba5b8;
extern void* Unk_27d92e8;

Unk_f2a0d0_Stamp Unk_f29270(void* view);
bool Unk_f1a140(Unk_24ba708_Data* data, u32 index);
Unk_239a418_Ref<Unk_239a418> Unk_f1f030(void* chosen);
Unk_f345f0_Found Unk_1064970(void* records, void* id);
Unk_b2f890_Optional<Unk_b2f890_Message>& Unk_f345f0(Unk_b2f890_Optional<Unk_b2f890_Message>& self,
                                                    const Unk_f345f0_Found& found);
bool Unk_105c390(u64);
bool Unk_10f22e0(void*, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void* Unk_1046880(u64, void* player);
void Unk_1314a80(void* layout, u32, Unk_239a418& texts, u8, u8);
void* Unk_106dea0_getField10Ptr(Unk_106dea0* id);
void Unk_67be60_call(Unk_67be60* text, u64 characters);
void Unk_67c010(u16* to, const u16* from);
u64 Unk_eadcf0_getField50(const Unk_eadcf0* clock);
tm Unk_eadb10(u64 time);
void Unk_eb8a30(void* view, u32);
bool Unk_eb8c60(u64 view);
u32 Unk_eb8ea0_get(const Unk_eb8ea0* view);
void Unk_f24f00(void* view, u32);
void Unk_f28270(void* view, u32);
void Unk_f28580(void* view, s32);
void Unk_f29990(void* view, u32);
void Unk_f33060(void* state, u64 message, bool, bool, bool);
void Unk_f33430(void* state, u32, u32);
u32 Unk_f334f0(Unk_f2a0d0_Stamps* stamps);
void Unk_f34300(Unk_f34300_Self* data, u64* names, s32 count);

bool Unk_eb6530(void* view);
bool Unk_eb7790(void* view);
bool Unk_eba100(void* players);
void Unk_eb6230(Unk_e807f0* view, u32);
void Unk_e83430_call(const Unk_e83430* panes, void* name);
bool Unk_f25020(void* view, u32);
bool Unk_f26a50(void* view, u32);
bool Unk_f28290(void* view, u32);
void Unk_f28570_call(const Unk_f28570* view);
void Unk_f28d40(Unk_f2a0d0_Stamps* stamps);
void Unk_f29a20(void* view, u32);
void Unk_f2a390(void* stamps, u32 kind, u32 mode);
bool Unk_f344c0();
bool Unk_1049d00_getField70(const Unk_1049d00* net);

void Unk_f32ce0(void* a0);
UNK_LOCAL void Unk_f35b60(void*, void*);
struct Unk_f35c00;
UNK_LOCAL void Unk_f35c00_call(Unk_f35c00*);
struct Unk_f35c40;
struct Unk_f35c40_arg1;
UNK_LOCAL void Unk_f35c40_call(const Unk_f35c40*, Unk_f35c40_arg1*);
struct Unk_f35c70;
struct Unk_f35c70_arg1;
UNK_LOCAL void Unk_f35c70_call(const Unk_f35c70*, Unk_f35c70_arg1*);
UNK_LOCAL void Unk_f35ca0(void*);
struct Unk_f35d00;
UNK_LOCAL void Unk_f35d00_call(Unk_f35d00*);
struct Unk_f35d40;
struct Unk_f35d40_arg1;
UNK_LOCAL void Unk_f35d40_call(const Unk_f35d40*, Unk_f35d40_arg1*);
struct Unk_f35d70;
struct Unk_f35d70_arg1;
UNK_LOCAL void Unk_f35d70_call(const Unk_f35d70*, Unk_f35d70_arg1*);

// A date and time.
struct Unk_eaed70_Date {
    Unk_eaed70_Date(const tm& date) : field_0(date) {}

    tm field_0;
};
PKMN_SIZE_ASSERT(Unk_eaed70_Date, 0x38);

// The clock's.
static inline Unk_eaed70_Date Unk_eaed70_Now() {
    return Unk_eadb10(Unk_eadcf0_getField50(static_cast<const Unk_eadcf0*>(Unk_24ba588)));
}

// The app's data, or null.
inline Unk_23fbb10* Unk_f324d0_Data(Unk_f324d0_State* self) {
    return Unk_DynamicCast<Unk_23fbb10>(Unk_HandleObject(self->field_68));
}

// Keeps the record of whom a stamp is from. False when there's none.
inline bool Unk_f31870_Keep(void* records, Unk_f324d0_Chosen* chosen, Unk_f2a0d0_Id* id) {
    const Unk_f345f0_Found found = Unk_1064970(records, id);
    if (found.field_0 == nullptr)
        return false;
    Unk_f345f0(chosen->field_20, found);
    return true;
}

// Says the stamp can't be used, and empties it.
inline void Unk_f31870_Fail(Unk_f324d0_State* self, const Unk_f324d0_Chosen* chosen) {
    Unk_24ba708->field_108.field_0[0][chosen->field_8].field_4 = -1;
    Unk_f33060(self, 0x5cd950fe6d47a4d3, false, true, true);
    self->field_7c = 0x2d;
}

// Goes on to where the stamp chosen is used.
inline void Unk_f31870_Leave(Unk_f324d0_State* self) {
    self->field_7c = 0x23;
    Unk_e80580(self->field_88, false, true);
    Unk_e80580(self->field_90, false, true);
    self->field_84 = 5;
    Unk_f324d0_Data(self)->field_60->field_0 = 3;
}

// What was chosen to do with a stamp.
// 0x7100f2fdb0
void Unk_f2fdb0(void* a0) {
    Unk_f324d0_State* self = static_cast<Unk_f324d0_State*>(a0);
    const s32 action = self->field_90->field_608;
    if (action == -1)
        return;
    const Unk_f324d0_Chosen* chosen = Unk_f324d0_Data(self)->field_60;
    switch (action) {
        case 5:
            self->field_7c = 1;
            self->field_90->ShowButtons(true);
            self->field_90->ShowArrows();
            Unk_f280f0_set(reinterpret_cast<const Unk_f280f0*>(self->field_90), true);
            break;
        case 0:
            if (Unk_f1a140(Unk_24ba708, chosen->field_8)) {
                Unk_f31870_Fail(self, chosen);
            } else if (Unk_f344c0()) {
                Unk_f33060(self, 0x30b9f9570c93cea1, false, false, true);
                self->field_7c = 6;
                self->field_ec = 4;
                Unk_f33430(self, 0, 1);
            } else if (self->field_90->field_1a5c) {
                self->field_7c = 0x1a;
                u64 names[7] = {0x30b9f7570c93cb3b, 0x30b9f6570c93c988, 0xcbf29ce484222645,
                                0xcbf29ce484222645, 0xcbf29ce484222645, 0xcbf29ce484222645,
                                0xcbf29ce484222645};
                Unk_f324d0_Data(self)->SetChoices(names, 2);
                Unk_f33060(self, 0xc86aa8c663766d1b, true, false, true);
            } else {
                Unk_f324d0_Chosen* taken = Unk_f324d0_Data(self)->field_60;
                const Unk_f2a0d0_Stamps& stamps = Unk_24ba708->field_108;
                Unk_f2a0d0_Stamp stamp = stamps.GetShown(taken->field_8);
                if (Unk_f31870_Keep(Unk_24ba5b8, taken, &stamp.field_58))
                    Unk_f31870_Leave(self);
                else
                    Unk_f31870_Fail(self, taken);
            }
            break;
        default:
            break;
    }
    Unk_e80580(self->field_90, true, true);
    self->field_90->field_608 = -1;
}

// 0x7100f2e880
void Unk_f2e880(void* a0) {
    Unk_f324d0_State* self = static_cast<Unk_f324d0_State*>(a0);
    bool ready = !Unk_eb6530(self->field_90);
    ready &= !Unk_eb6530(self->field_88);
    ready &= Unk_f28290(self->field_90, self->field_80);
    ready &= Unk_f25020(self->field_88, self->field_80);
    ready &= Unk_f26a50(self->field_b8, 1);
    ready &= !Unk_eb6530(self->field_98);
    ready &= Unk_f26a50(self->field_b8, 3);
    ready &= !Unk_eb6530(self->field_a0);
    ready &= !Unk_eb6530(self->field_b8);
    ready &= Unk_f26a50(self->field_b8, 0);
    ready &= Unk_f25020(self->field_88, 0);
    ready &= Unk_eb7790(self->field_b0);
    if (!ready)
        return;
    const void* net = Unk_27d92e8;
    if (Unk_f324d0_Data(self)->field_60->IsPicked()) {
        Unk_f32ce0(self);
        return;
    }
    if (Unk_1049d00_getField70(static_cast<const Unk_1049d00*>(net))) {
        self->field_7c = 0x29;
        Unk_f33060(self, 0x9c1700574e39b32f, false, true, true);
        Unk_f33430(self, 0, 1);
        return;
    }
    if (self->field_c0->field_b40 != nullptr && Unk_eba100(self->field_c0->field_b40)) {
        self->field_7c = 1;
        self->field_80 = 0;
        Unk_ViewE807f0(self->field_88, false);
        Unk_e80580(self->field_88, true, true);
        Unk_e80580(self->field_90, true, true);
        self->field_88->ShowList();
        Unk_f29990(self->field_90, 0);
        Unk_f248d0_set(reinterpret_cast<const Unk_f248d0*>(self->field_88), true);
        Unk_f280f0_set(reinterpret_cast<const Unk_f280f0*>(self->field_90), false);
        self->field_88->ShowButtons(true);
        self->field_88->ShowArrows();
        if (!self->field_88->field_621)
            Unk_e833a0(&self->field_88->field_100, "anime_L_menu_02_passive");
    } else {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_c0), 0);
        Unk_ViewE807f0(self->field_c0, false);
        self->field_7c = 0x2e;
    }
}

// Counts the stamps there are, for the page that shows them all.
inline void Unk_f30220_ShowAll(Unk_f2a0d0_Stamps* stamps) {
    stamps->field_119e8 = 8;
    stamps->field_119e4 = 0;
    for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++)
        if (!stamps->field_0[0][i].IsEmpty())
            stamps->field_119e4++;
}

// Selects the stamps that were marked (as 0x7100f28d40).
inline void Unk_f30220_SelectMarked(Unk_f2a0d0_Stamps* stamps) {
    u32 count = 0;
    for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++) {
        const Unk_f2a0d0_Stamp& stamp = stamps->field_0[0][i];
        if (stamp.field_50 != 0 && !stamp.IsEmpty()) {
            stamps->field_0[2][count] = stamp;
            count++;
        }
    }
    stamps->field_119e4 = count;
    if (count != 0)
        stamps->field_119e8 = 0;
}

// The kind of stamps to show was chosen.
// 0x7100f30220
void Unk_f30220(void* a0) {
    Unk_f324d0_State* self = static_cast<Unk_f324d0_State*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8)))
        return;
    Unk_f2a0d0_Stamps* stamps = &Unk_24ba708->field_108;
    const u32 answer = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_a8));
    const u32 mode = stamps->field_119e8;
    bool shown = true;
    switch (self->field_d0[answer]) {
        case 0:
            Unk_f30220_SelectMarked(&Unk_24ba708->field_108);
            shown = false;
            break;
        case 1:
            Unk_f2a390(stamps, 5, 1);
            shown = false;
            break;
        case 2:
            Unk_f2a390(stamps, 2, 2);
            shown = false;
            break;
        case 3:
            Unk_f2a390(stamps, 3, 3);
            shown = false;
            break;
        case 4:
            Unk_f2a390(stamps, 4, 4);
            shown = false;
            break;
        case 5:
            Unk_f2a390(stamps, 1, 5);
            shown = false;
            break;
        case 7:
            Unk_f30220_ShowAll(stamps);
            break;
        default:
            break;
    }
    // Shows the stamps of the kind chosen, or says there are none.
    const auto show = [&](bool shown) {
        if (stamps->field_119e4 != 0) {
            if (mode != stamps->field_119e8) {
                Unk_f29a20(self->field_90, 0);
                Unk_f28580(self->field_90, -1);
                self->field_88->ShowArrows();
                Unk_f28570_call(reinterpret_cast<const Unk_f28570*>(self->field_90));
                self->field_7c = 0x2f;
            }
        } else if (!shown) {
            Unk_f33060(self, 0xf8877e581d918bda, false, false, false);
            self->field_7c = 2;
            if (stamps->field_119e8 == 8)
                Unk_f30220_ShowAll(stamps);
            else
                Unk_f28d40(stamps);
            return;
        }
        if (self->field_7c != 0x2f)
            self->field_7c = 1;
        Unk_eb8a30(self->field_a8, 1);
        self->field_88->ShowButtons(true);
        Unk_e80580(self->field_88, true, true);
        if (self->field_80 != 0) {
            Unk_f29990(self->field_90, 1);
            Unk_f280f0_set(reinterpret_cast<const Unk_f280f0*>(self->field_90), true);
        } else {
            self->field_88->ShowList();
            Unk_f248d0_set(reinterpret_cast<const Unk_f248d0*>(self->field_88), true);
        }
        Unk_ViewE807f0(self->field_88, false);
    };
    show(shown);
    self->field_88->ShowMode();
}

// 0x7100f31870
void Unk_f31870(void* a0) {
    Unk_f324d0_State* self = static_cast<Unk_f324d0_State*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8)))
        return;
    const u32 answer = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_a8));
    if (answer == 0) {
        Unk_f324d0_Chosen* chosen = Unk_f324d0_Data(self)->field_60;
        if (Unk_f1a140(Unk_24ba708, chosen->field_8)) {
            Unk_f31870_Fail(self, chosen);
            return;
        }
        const Unk_f2a0d0_Stamps& stamps = Unk_24ba708->field_108;
        Unk_f2a0d0_Stamp stamp = stamps.GetShown(chosen->field_8);
        if (!Unk_f31870_Keep(Unk_24ba5b8, chosen, &stamp.field_58)) {
            Unk_f31870_Fail(self, chosen);
            return;
        }
        Unk_f31870_Leave(self);
    } else if (answer == 1) {
        self->field_7c = 1;
        Unk_eb8a30(self->field_a8, 1);
        Unk_ViewE807f0(self->field_90, false);
        self->field_90->ShowButtons(true);
        self->field_90->ShowArrows();
        Unk_f33430(self, 1, 1);
    }
}

// 0x7100f324d0
void Unk_f324d0(void* a0) {
    Unk_f324d0_State* self = static_cast<Unk_f324d0_State*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8)))
        return;
    const u32 answer = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_a8));
    if (answer == 0) {
        Unk_f2a0d0_Stamp stamp = Unk_f29270(self->field_90);
        Unk_67be60_call(reinterpret_cast<Unk_67be60*>(self->field_88->Texts().m_ptr),
                        reinterpret_cast<u64>(stamp.field_80));
        Unk_1314a80(self->field_a8->field_5d8.m_ptr, 0, *self->field_88->Texts().m_ptr,
                    stamp.field_53, stamp.field_52);
        Unk_f33060(self, 0x126103ec9b9569c0, false, true, false);
        self->field_7c = 0x2c;
        Unk_10473b0 player;
        Unk_67c010(player.field_2, stamp.field_80);
        player.field_0 = stamp.field_52;
        player.field_20 = *static_cast<const Unk_eaa040_Return*>(
            Unk_106dea0_getField10Ptr(reinterpret_cast<Unk_106dea0*>(&stamp.field_58)));
        player.field_30 = stamp.field_8;
        reinterpret_cast<Unk_eaed70_Date&>(player.field_38) = Unk_eaed70_Now();
        Unk_1046880(reinterpret_cast<u64>(&Unk_f324d0_Data(self)->field_118), &player);
    } else if (answer == 1) {
        self->field_7c = 1;
        Unk_eb8a30(self->field_a8, 1);
        Unk_ViewE807f0(self->field_90, false);
        if (self->field_80 != 0)
            Unk_ViewE807f0(self->field_90, false);
        else
            Unk_ViewE807f0(self->field_88, false);
        Unk_f33430(self, 1, 1);
    }
}

// 0x7100f327f0
void Unk_f327f0(void* a0) {
    Unk_f324d0_State* self = static_cast<Unk_f324d0_State*>(a0);
    if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_a8)))
        return;
    Unk_f2a0d0_Stamps& stamps = Unk_24ba708->field_108;
    const s32 first = Unk_f334f0(&stamps);
    Unk_f28580(self->field_90, first);
    for (u32 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++) {
        Unk_f2a0d0_Stamp& stamp = stamps.field_0[stamps.field_119e0][i];
        if (!stamp.field_51)
            stamp.field_51 = 1;
    }
    self->field_88->HideNew();
    self->field_88->ShowArrows();
    self->field_cc = 0x96;
    self->field_7c = 1;
    self->field_88->ShowButtons(true);
    Unk_f33430(self, 1, 1);
    if (stamps.field_119e4 == 0) {
        self->field_80 = 0;
        Unk_ViewE807f0(self->field_88, false);
        Unk_f24f00(self->field_88, self->field_80);
        Unk_f28270(self->field_90, self->field_80);
        self->field_88->ShowList();
        self->field_90->ShowButtons(true);
        self->field_90->ShowArrows();
        Unk_f248d0_set(reinterpret_cast<const Unk_f248d0*>(self->field_88), true);
        Unk_f29990(self->field_90, 0);
        Unk_f280f0_set(reinterpret_cast<const Unk_f280f0*>(self->field_90), false);
    }
    if (self->field_80 != 0) {
        Unk_ViewE807f0(self->field_90, false);
        self->field_90->ShowButtons(true);
        self->field_90->ShowArrows();
    } else {
        Unk_ViewE807f0(self->field_88, false);
    }
}

class Unk_23a7be8 : public Unk_239a4c0 {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);
    virtual void vf5(Unk_239a418* record);

    u8 _58[0x90 - 0x58];
};
PKMN_SIZE_ASSERT(Unk_23a7be8, 0x90);

// What shows that something is waited for.
class Unk_f32ce0_Waiting {
public:
    virtual void vf0();
    virtual void vf1(bool on);
};
inline Unk_f32ce0_Waiting* Unk_f32ce0_WaitingOf(Unk_239a418* object) {
    return reinterpret_cast<Unk_f32ce0_Waiting*>(object + 1);
}

// What a check of records takes.
struct Unk_f32ce0_Request {
    Unk_239a418_Allocator* field_0;
    Unk_239a4c0_Ref<Unk_23a7be8> field_8;
};
struct Unk_f32ce0_Capture {
    Unk_f324d0_State* field_0;
    const Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};

// 0x7100f32ce0
void Unk_f32ce0(void* a0) {
    Unk_f324d0_State* self = static_cast<Unk_f324d0_State*>(a0);
    if (!Unk_105c390(reinterpret_cast<u64>(Unk_24ba668))) {
        self->field_7c = 0xc;
        return;
    }
    Unk_f33060(self, 0xa684a39374b0128c, false, false, true);
    Unk_f32ce0_WaitingOf(self->field_a8->field_5d0.m_ptr)->vf1(true);
    self->field_7c = 0xa;
    Unk_f324d0_Chosen* chosen = Unk_f324d0_Data(self)->field_60;
    Unk_f32ce0_Request request;
    Unk_239a418_Allocator* allocator = self->field_8;
    request.field_0 = allocator;
    request.field_8 =
        Unk_239a4c0_Ref<Unk_23a7be8>(Unk_New().Create<Unk_23a7be8>(allocator, allocator));
    request.field_8.m_ptr->vf5(Unk_f1f030(chosen).m_ptr);
    const Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    if (!Unk_10f22e0(&request,
                     Unk_6ce3d0_Callable(Unk_f35b60, Unk_f35c00_call, Unk_f35c40_call,
                                         Unk_f35c70_call, Unk_f32ce0_Capture{self, handle}),
                     Unk_6ce3d0_Callable(Unk_f35ca0, Unk_f35d00_call, Unk_f35d40_call,
                                         Unk_f35d70_call, Unk_f32ce0_Capture{self, handle}))) {
        Unk_f33060(self, 0xae5e61d114748549, false, true, true);
        self->field_7c = 0xb;
    }
}

struct Unk_23fc878_Row {
    u32 field_0;
    u64 field_8;
};
extern const Unk_23fc878_Row Unk_23fc878[9];

// 0x7100f33d50
void Unk_f33d50(void* a0, bool a1) {
    Unk_f324d0_State* self = static_cast<Unk_f324d0_State*>(a0);
    u64 names[7] = {0xf88776581d917e42, 0xf88775581d917c8f, 0xf88774581d917adc, 0xf88773581d917929,
                    0xf88772581d917776, 0xf88771581d9175c3, 0xf88770581d917410};
    const Unk_f2a0d0_Stamps& stamps = Unk_24ba708->field_108;
    u32 count = 0;
    const auto add = [&](u32 row) {
        if (count >= 7)
            return;
        names[count] = Unk_23fc878[row].field_8;
        self->field_d0[count] = Unk_23fc878[row].field_0;
        count++;
    };
    if (stamps.field_119e8 != 8)
        add(7);
    for (u32 i = 0; i < 9; i++) {
        if (stamps.field_119e8 != Unk_23fc878[i].field_0)
            add(i);
    }
    Unk_f34300(reinterpret_cast<Unk_f34300_Self*>(Unk_f324d0_Data(self)), names, 7);
    Unk_f33060(self, 0xf88777581d917ff5, true, false, a1);
    self->field_7c = 5;
    self->field_88->ShowButtons(false);
    if (self->field_80 != 0) {
        Unk_f29990(self->field_90, 0);
        Unk_f280f0_set(reinterpret_cast<const Unk_f280f0*>(self->field_90), false);
    } else {
        self->field_88->HideList();
        Unk_f248d0_set(reinterpret_cast<const Unk_f248d0*>(self->field_88), false);
    }
}

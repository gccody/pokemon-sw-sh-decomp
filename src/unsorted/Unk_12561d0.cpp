// Scope: common
//
// The top view of the camp's cooking: how it's set up, its list of the berries in the bag with the
// functions the list calls, and the texts it puts into its panes. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_7a4ba0.h"
#include "unsorted/Unk_e84250_Node.h"

struct Unk_1259020_Self;
struct Unk_1259020_View;
struct Unk_13706d0_Self;
struct Unk_14aaec0_Parts;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_24454f0_List;
class Unk_23f4660;

struct Unk_12561d0_Pane {
    u8 _0[0x58];
    u8 field_58;  // bit 0: shown
};
PKMN_OFFSET_ASSERT(Unk_12561d0_Pane, field_58, 0x58);

// The save's part that has the bag's berries.
struct Unk_12561d0_Save {
    u8 _0[0x278];
    Unk_239a418_Ref<Unk_239a418> field_278;
};
PKMN_OFFSET_ASSERT(Unk_12561d0_Save, field_278, 0x278);
extern Unk_12561d0_Save* Unk_24ba4e0;

// The text of a message, with room for so many characters.
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 capacity);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

struct Unk_12561d0_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x50];
    Unk_f498d0_Owner* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Unk_f498d0_Parts> field_2b0;
    u8 _2b8[0x320];
    Unk_e84250_Node* field_5d8;  // the list
    u8 _5e0[0x10];
    u8 field_5f0[0x3d0];  // a picture
    Unk_239a418_Ref<Unk_23a0e68> field_9c0;
    Unk_239a418_Ref<Unk_7a4ba0_List> field_9c8;  // the list's entries
    u8 _9d0[0x10];
    u8 field_9e0[0x10];  // the curry's pictures
};
PKMN_OFFSET_ASSERT(Unk_12561d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12561d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12561d0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12561d0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12561d0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_12561d0_Self, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_12561d0_Self, field_9e0, 0x9e0);

void Unk_1259020(Unk_1259020_Self* self, u64 loader, Unk_1259020_View* view);
u64 Unk_8f3180(void* panes, void* name);
void Unk_14ba7b0(void* icon, u64 loader, u64 picture, u32 arg3);
Unk_7a4ba0_List* Unk_12586f0(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
bool Unk_13706d0(const Unk_13706d0_Self* bag, s32 berry);
s32 Unk_1370690(u64 bag);
void Unk_14f1870(void* list, void* entries);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
void Unk_14edac0(Unk_24454f0_List*);
void Unk_1258d80(Unk_239a418* list, bool arg);
void Unk_1315b90(void* values, u32 index, u32 value, u32 digits, u32 arg4, u32 arg5);
Unk_12561d0_Pane* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);
void Unk_e806b0(Unk_23f4660* view, bool arg1, bool arg2);

struct Unk_12588c0;
struct Unk_12588e0;
struct Unk_12588e0_arg1;
struct Unk_12588f0;
struct Unk_12588f0_arg1;
struct Unk_1258bb0;
struct Unk_1258bb0_arg1;
struct Unk_1258bc0;
struct Unk_1258bc0_arg1;
struct Unk_1258d60;
struct Unk_1258d60_arg1;
struct Unk_1258d70;
struct Unk_1258d70_arg1;
#pragma GCC visibility push(hidden)
void Unk_12588c0_call(const Unk_12588c0*);
void Unk_12588d0_update();
void Unk_12588e0_set(const Unk_12588e0*, Unk_12588e0_arg1*);
void Unk_12588f0_set(const Unk_12588f0*, Unk_12588f0_arg1*);
void Unk_1258900(void*, void*, u64, void*);
void Unk_1258ba0_update();
void Unk_1258bb0_set(const Unk_1258bb0*, Unk_1258bb0_arg1*);
void Unk_1258bc0_set(const Unk_1258bc0*, Unk_1258bc0_arg1*);
void Unk_1258bd0(void*, void*, u64, void*);
void Unk_1258d50_update();
void Unk_1258d60_set(const Unk_1258d60*, Unk_1258d60_arg1*);
void Unk_1258d70_set(const Unk_1258d70*, Unk_1258d70_arg1*);
#pragma GCC visibility pop

// The last argument isn't used.
inline void Unk_ShowPane(Unk_12561d0_Self* self, const u64& pane, u32) {
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(
                    Unk_239a418_Ref<Unk_f498d0_Parts>(self->field_2b0.m_ptr).m_ptr),
                reinterpret_cast<u64>(&pane), 10);
}

// 0x7101256900 (Shield 0x7101256930)
void Unk_1256900(void* a0, u64 message, u64 pane, void* a3, u32 arg) {
    Unk_12561d0_Self* self = static_cast<Unk_12561d0_Self*>(a0);
    const Unk_239a418_Ref<Unk_239a418>& messages =
        *static_cast<const Unk_239a418_Ref<Unk_239a418>*>(a3);
    Unk_67d450(messages.m_ptr, &message,
               Unk_239a418_Ref<Unk_239a418>(
                   Unk_239a418_Ref<Unk_f498d0_Parts>(self->field_2b0).m_ptr->field_2e8.m_ptr)
                   .m_ptr);
    Unk_ShowPane(self, pane, arg);
}

namespace {
inline Unk_239a418_Ref<Unk_7a4ba0_List> Unk_MakeEntries(Unk_239a418_Allocator* allocator) {
    u32 room = 3;
    return Unk_7a4ba0_Make(Unk_12586f0, allocator, room);
}
inline u64 Unk_PictureOf(void* parts, u64 name) {
    return Unk_8f3180(parts, &name);
}
// Has a slot of the list's call a function with the view: the callable is made in `callable`, with
// the view in its storage.
template <class A, class B, class C, class D>
inline void Unk_Listen(Unk_add740_Callable& callable,
                       void* storage,
                       Unk_add740_Callable& slot,
                       Unk_12561d0_Self* self,
                       A invoke,
                       B dispose,
                       C copy,
                       D move) {
    Unk_add740_Callable::Dispose old = slot.field_0.field_8;
    callable.Unk_Hold(storage, self, invoke, dispose, copy, move);
    slot.Unk_Replace(old, callable);
}
inline void Unk_SetEntries(Unk_e84250_Node* list, Unk_239a418_Ref<Unk_7a4ba0_List> entries) {
    Unk_14f1870(list, &entries);
}
inline void Unk_SetText(Unk_12561d0_Self* self,
                        u64 message,
                        u64 pane,
                        Unk_239a418_Ref<Unk_239a418> messages) {
    Unk_1256900(self, message, pane, &messages, 0);
}
inline const Unk_14aaec0_Parts* Unk_PartsOf(const Unk_12561d0_Self* self) {
    return reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0.m_ptr);
}
inline void Unk_Hide(const Unk_14aaec0_Parts* parts, u64 name) {
    Unk_14aad40(parts, name)->field_58 &= ~1;
}
}  // namespace

// 0x71012561d0 (Shield 0x7101256200)
void Unk_12561d0(void* a0) {
    Unk_12561d0_Self* self = static_cast<Unk_12561d0_Self*>(a0);
    self->field_9c0 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x80u));
    Unk_1259020(reinterpret_cast<Unk_1259020_Self*>(self->field_9e0),
                reinterpret_cast<u64>(self->field_8),
                reinterpret_cast<Unk_1259020_View*>(self->field_100));
    Unk_14ba7b0(self->field_5f0, reinterpret_cast<u64>(self->field_8),
                Unk_PictureOf(self->field_2b0.m_ptr, 0x55007dcba30e167e), 0);

    // the berries in the bag
    self->field_9c8 = Unk_MakeEntries(self->field_8);
    const Unk_239a418_Ref<Unk_239a418> bag = Unk_24ba4e0->field_278;
    for (u32 i = 0; i < 0x97; ++i) {
        if (Unk_13706d0(reinterpret_cast<const Unk_13706d0_Self*>(bag.m_ptr), i))
            Unk_7a4ba0_Append(self->field_9c8.m_ptr, i);
    }
    self->field_5d8 = Unk_e84250_Find(self->field_100, 0x970ffa262cc5f8b1);
    Unk_SetEntries(self->field_5d8, self->field_9c8);
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(self->field_5d8), 0, false);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(self->field_5d8), 0);
    Unk_add740_Callable callback0;
    Unk_Listen(callback0, callback0.field_20, self->field_5d8->field_240, self, Unk_12588c0_call,
               Unk_12588d0_update, Unk_12588e0_set, Unk_12588f0_set);

    // how many there are
    {
        const u32 count = Unk_1370690(reinterpret_cast<u64>(bag.m_ptr));
        const Unk_239a418_Ref<Unk_239a418> messages =
            Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60;
        const Unk_239a418_Ref<Unk_239a418> values =
            Unk_239a418_Ref<Unk_f498d0_Parts>(self->field_2b0).m_ptr->field_2e0;
        Unk_1315b90(values.m_ptr, 0, count, 3, 0, 1);
        Unk_SetText(self, 0x7f7c963ba928e677, 0x958fb576b0ac4591, messages);
    }

    Unk_add740_Callable callback1;
    Unk_Listen(callback1, callback1.field_20, self->field_5d8->field_c0, self, Unk_1258900,
               Unk_1258ba0_update, Unk_1258bb0_set, Unk_1258bc0_set);
    Unk_e84250_Node* list = self->field_5d8;
    Unk_add740_Callable callback2;
    Unk_Listen(callback2, callback2.field_20, list->field_1c0, self, Unk_1258bd0,
               Unk_1258d50_update, Unk_1258d60_set, Unk_1258d70_set);
    list->field_7a2 = true;
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_5d8));
    Unk_1258d80(reinterpret_cast<Unk_239a418*>(self->field_5d8), false);
    Unk_Hide(Unk_PartsOf(self), 0x13ff7db14de7f57b);
    Unk_Hide(Unk_PartsOf(self), 0x13ff7cb14de7f3c8);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
}

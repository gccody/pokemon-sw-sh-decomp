// Scope: common
// What a drawer (vtable 0x710239e630, src/gflib3/Unk_643210.cpp) draws: its lists of weak
// references are cleaned once, what's to be drawn is put in 16 lists, sorted, and their commands
// are recorded, each list in a viewport of its own if it has one. Placeholder names: rename once
// the classes are known.
#include <alloca.h>

#include <atomic>

#include "gflib3/Unk_5efcd0.h"

struct Unk_1787580;
void Unk_1787580_set(Unk_1787580* self);
struct Unk_17893e0_Viewport;
void Unk_17893e0(Unk_1787d90_CommandBuffer* self,
                 s32 first,
                 s32 count,
                 const Unk_17893e0_Viewport* viewports);
// The rectangle of the settings' mode. Its placeholder name takes a number.
u64 Unk_5ff9b0(u64 self);

// What draws (src/gflib3/Unk_239bb58.h). Its type is out of line here (0x7100603900).
class Unk_239bb58 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 which);
    virtual void vf10();
    virtual bool vf11();

    Unk_5efcd0_CommandList* field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    u32 field_78;
    u32 field_7c;
    u8 _80[0x20];
    u64 field_a0;  // what they're sorted by
    s32 field_a8;  // which of the lists
    s32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_239bb58, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_239bb58, 0xb0);

namespace {

// What it draws for: the lists' viewports.
struct Rect {
    f32 field_0;
    f32 field_4;
    f32 field_8;  // width
    f32 field_c;  // height
};
struct Views {
    u8 _0[0x280];
    Rect field_280[16];
};
PKMN_OFFSET_ASSERT(Views, field_280, 0x280);

class Drawer : public Unk_239bb58 {
public:
    // The lists' one that's drawn.
    Unk_5efcd0_Weaks& Unk_Weaks() { return field_210[field_200]; }
    const Views* Unk_Views() const { return reinterpret_cast<const Views*>(field_68.m_ptr); }

    u8 _b0[0x150];
    u32 field_200;  // which of the lists is drawn
    alignas(16) Unk_5efcd0_Weaks field_210[4];
    u8 _2d0[0x28];
    std::atomic<u32> field_2f8;  // whether the lists have been cleaned: 0 not yet, 1 now, 2 yes
};
PKMN_OFFSET_ASSERT(Drawer, field_210, 0x210);
PKMN_OFFSET_ASSERT(Drawer, field_2f8, 0x2f8);

// Objects in a place of their own.
struct List {
    Unk_239bb58** field_0;
    Unk_239bb58** field_8;
};

// nx's viewport.
struct Viewport {
    f32 field_0 = 0;
    f32 field_4 = 0;
    f32 field_8 = 0;  // width
    f32 field_c = 0;  // height
    u64 field_10[4] = {};
};
PKMN_SIZE_ASSERT(Viewport, 0x30);

// What the frame's commands are recorded in.
inline Unk_1787d90_CommandBuffer* CommandsOf(const Unk_239bb58* object) {
    return object->field_60->Unk_Current()->Unk_Get();
}

// Records a viewport with the rectangle.
inline void SetViewport(const Unk_5efcd0_CommandList* list, const Rect& rect, s32 frame) {
    const Rect own = rect;
    Unk_5efcd0_Commands* commands = list->field_58;
    Viewport viewport;
    Unk_1787580_set(reinterpret_cast<Unk_1787580*>(&viewport));
    viewport.field_0 = own.field_0;
    viewport.field_4 = own.field_4;
    viewport.field_8 = own.field_8;
    viewport.field_c = own.field_c;
    Unk_17893e0(commands[frame].Unk_Get(), 0, 1,
                reinterpret_cast<const Unk_17893e0_Viewport*>(&viewport));
}

}  // namespace

// 0x71006437a0; 0x7100644dc0, 0x7100645430, 0x7100645630: std::sort
void Unk_6437a0(void* a0) {
    Drawer* self = static_cast<Drawer*>(a0);
    // The lists are cleaned by the first that gets here, once.
    u32 state = 0;
    while (self->field_2f8.compare_exchange_weak(state, 1, std::memory_order_relaxed)) {
        for (Unk_5efcd0_Weaks& weaks : self->field_210)
            weaks.erase(std::remove_if(weaks.begin(), weaks.end(), Unk_5efcd0_IsExpired()),
                        weaks.end());
        state = 1;
        if (self->field_2f8.compare_exchange_weak(state, 2, std::memory_order_relaxed))
            break;
    }
    Unk_5efcd0_Weaks& weaks = self->Unk_Weaks();
    // As much room for each of the 16 lists as if everything were in it.
    const size_t count = weaks.size();
    Unk_239bb58** place = static_cast<Unk_239bb58**>(alloca(count * sizeof(Unk_239bb58*) * 16));
    List lists[16];
    for (List& list : lists) {
        list.field_0 = place;
        list.field_8 = place;
        place += count;
    }
    weaks.erase(std::remove_if(weaks.begin(), weaks.end(),
                               [&](const Unk_5efcd0_Weak& weak) {
                                   Unk_239bb58* object = Unk_23ed440_As<Unk_239bb58>(weak.m_ptr);
                                   if (object != nullptr && object->vf11()) {
                                       *lists[object->field_a8].field_8++ = object;
                                       object->vf9(2);
                                   }
                                   return Unk_5efcd0_IsExpired()(weak);
                               }),
                weaks.end());
    for (List& list : lists)
        std::sort(list.field_0, list.field_8, [](const Unk_239bb58* a, const Unk_239bb58* b) {
            return a->field_a0 < b->field_a0;
        });
    bool own = false;  // whether the last list's viewport was its own
    for (s32 i = 0; i < 16; ++i) {
        const Rect& rect = self->Unk_Views()->field_280[i];
        if (rect.field_8 > 0.0f && rect.field_c > 0.0f) {
            SetViewport(self->field_60, rect, Unk_2777120);
            own = true;
        } else {
            if (own)
                SetViewport(self->field_60,
                            *reinterpret_cast<const Rect*>(Unk_5ff9b0(reinterpret_cast<u64>(self))),
                            Unk_2777120);
            own = false;
        }
        for (Unk_239bb58** it = lists[i].field_0; it != lists[i].field_8; ++it) {
            Unk_5efcd0_CommandList* list = (*it)->field_60;
            if (list->field_108 && list->field_109)
                Unk_17892f0(CommandsOf(self), CommandsOf(*it));
        }
    }
}

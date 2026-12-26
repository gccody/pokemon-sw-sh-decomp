// Scope: common
//
// A list's row that's picked up, to be put elsewhere. Placeholder names: rename once the classes
// are known.
#include "unsorted/unk_14b14a0/Unk_24454f0.h"

struct Unk_14e1b60;

// The sound of a row that's picked up.
extern const Unk_5cfad0_Literal Unk_24454a0 __attribute__((visibility("hidden")));

void Unk_14e1b60_set(Unk_14e1b60* self, bool);
u32 Unk_14f5f10(void* self, u32 minor, u32 major);
void Unk_1502120(const Unk_5cfaf0_Name& sound);

class Unk_14f19d0_Layout {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(const u64& pane, bool shown);
    virtual void vf11();
    virtual void vf12(const u64* animation);
};

// A place on the screen.
struct alignas(16) Unk_14f19d0_Place {
    Unk_14f19d0_Place(f32 x, f32 y) : field_0(x), field_4(y) {}

    f32 field_0;
    f32 field_4;
    f32 _8[2];
};

// The cursor: it carries the row's pane.
struct Unk_14f19d0_Cursor {
    void Carry(u64 pane, const Unk_14f19d0_Place& place) {
        field_149 = true;
        field_150 = pane;
        field_160 = place;
        Play(field_b8);
    }
    void Play(const u64& animation) {
        if (animation != 0xcbf29ce484222645 && animation != 0)
            field_98->vf12(&animation);
    }

    u8 _0[0x98];
    Unk_14f19d0_Layout* field_98;
    u8 _a0[0x18];
    u64 field_b8;
    u8 _c0[0x89];
    bool field_149;
    u64 field_150;
    Unk_14f19d0_Place field_160;
};
PKMN_OFFSET_ASSERT(Unk_14f19d0_Cursor, field_149, 0x149);
PKMN_OFFSET_ASSERT(Unk_14f19d0_Cursor, field_160, 0x160);

namespace {
inline u64 Unk_NameOf(u64 pane) {
    return reinterpret_cast<const Unk_2444570*>(pane)->field_88;
}
inline void Unk_Hide(Unk_2444570_98* layout, u64 pane) {
    reinterpret_cast<Unk_14f19d0_Layout*>(layout)->vf10(pane, false);
}
}  // namespace

// 0x71014f19d0
// NON_MATCHING: the cursor's place is stored as one vector in the original, and field_84 after the
// arguments of the call that follows.
bool Unk_14f19d0(Unk_24454f0_List* self, u32 picks) {
    if (picks) {
        Unk_1502120(Unk_24454a0.Unk_5cfad0());
        Unk_14f5fb0* lines = self->field_750;
        self->field_7b8 = Unk_14f5f10(lines, lines->field_14, lines->field_10);
        if (self->field_7b8 != static_cast<u32>(-1)) {
            Unk_14f76f0* entry = self->Entry(self->field_7b8);
            if (entry != nullptr) {
                u64 pane = self->Pane(entry->field_0);
                Unk_Hide(self->field_98.m_ptr, Unk_NameOf(pane));
            }
        }
        self->ShowPicked(true);
        if (self->field_7b8 != static_cast<u32>(-1)) {
            Unk_14f76f0* entry = self->Entry(static_cast<u32>(-1));
            if (entry != nullptr) {
                u64 pane = self->Pane(entry->field_0);
                if (pane != 0) {
                    reinterpret_cast<Unk_14f19d0_Cursor*>(self->field_720)
                        ->Carry(Unk_NameOf(pane),
                                Unk_14f19d0_Place(self->field_804, self->field_808));
                }
            }
        }
        self->field_84 = true;
        Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
    } else {
        Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
    }
    return true;
}

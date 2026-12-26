// Scope: common
//
// A grid of panes (src/unsorted/unk_14b14a0/Unk_2444ca0.h): where a pane is in it, the cursor's
// moves, and a pane that's picked up and put elsewhere. Placeholder names: rename once the
// classes are known.
#include "unsorted/unk_14b14a0/Unk_2444ca0.h"

struct Unk_14e62c0_Cell;

bool Unk_14f4cb0(void* grid, void* way);

struct Unk_New {
    void* Unk_14e9c80(void*, void*, void*, void*, void*, void*);
};

namespace {

// Tells that the cursor goes from a cell to another.
inline void Unk_TellMoved(Unk_2444ca0* self,
                          const Unk_14f5fb0_Pair& to,
                          const Unk_14f5fb0_Pair& from,
                          bool arg3) {
    Unk_23d4470_Callable& callable = self->field_b0[0];
    reinterpret_cast<void (*)(void*, const Unk_14f5fb0_Pair&, const Unk_14f5fb0_Pair&,
                              const bool&)>(callable.field_0)(callable.field_20, to, from, arg3);
}
// Tells that the picked up pane is put in a cell.
inline void Unk_TellPut(Unk_2444ca0* self, s32 picked, s32 cell) {
    Unk_23d4470_Callable& callable = self->field_b0[2];
    reinterpret_cast<void (*)(void*, const s32&, const s32&)>(callable.field_0)(callable.field_20,
                                                                                picked, cell);
}
// Tells that a cell's pane is picked up.
inline void Unk_TellPicked(Unk_2444ca0* self, const Unk_14f5fb0_Pair& place) {
    Unk_23d4470_Callable& callable = self->field_b0[3];
    reinterpret_cast<void (*)(void*, const Unk_14f5fb0_Pair&)>(callable.field_0)(callable.field_20,
                                                                                 place);
}

// A button, and the way it goes.
struct Unk_14e6f40_Step {
    Unk_14e6f40_Step(u64 button, s32 x, s32 y) : field_0(button), field_8(x, y) {}

    u64 field_0;
    Unk_14f5fb0_Pair field_8;
};

// The pane goes from one place to the other.
inline Unk_239a418* Unk_Move(void* allocator,
                             Unk_2444ca0_Pane*& pane,
                             float32x4_t&& from,
                             float32x4_t& to,
                             s32&& frames,
                             s32&& kind) {
    return static_cast<Unk_239a418*>(
        Unk_New().Unk_14e9c80(allocator, &pane, &from, &to, &frames, &kind));
}

}  // namespace

// 0x71014e62c0
// NON_MATCHING: the index's multiplication has its operands the other way round (three times).
void Unk_14e62c0(u64 a0, const u64& name, Unk_14e62c0_Cell* origin, Unk_14e62c0_Cell* size) {
    const Unk_2444ca0* self = reinterpret_cast<const Unk_2444ca0*>(a0);
    const s32 columns = self->field_408->field_c;
    auto at = [self](s32 x, s32 y) {
        return Unk_14f4510(self->field_408.get(), self->field_408->Index(x, y));
    };
    s32 height = 0;
    s32 top = -1;
    s32 left = -1;
    s32 width = 0;
    if (columns > 0) {
        const s32 rows = self->field_408->field_10;
        for (s32 x = 0; x < columns; x++) {
            for (s32 y = 0; y < rows; y++) {
                if (at(x, y) == name) {
                    left = x;
                    top = y;
                    while (x + width < columns && at(x + width, y) == name)
                        width++;
                    while (y + height < rows && at(x, y + height) == name)
                        height++;
                    goto end;
                }
            }
        }
    }
end:
    if (origin != nullptr)
        *reinterpret_cast<Unk_14f5fb0_Pair*>(origin) = Unk_14f5fb0_Pair(left, top);
    if (size != nullptr)
        *reinterpret_cast<Unk_14f5fb0_Pair*>(size) = Unk_14f5fb0_Pair(width, height);
}

// 0x71014e65e0
void Unk_14e65e0(void* a0, u32 now, u32 before, bool arg3) {
    Unk_2444ca0* self = static_cast<Unk_2444ca0*>(a0);
    Unk_14f5fb0_Pair from = self->field_408->Place(before);
    Unk_14f5fb0_Pair to = self->field_408->Place(now);
    if (self->field_b0[0].field_0 != 0)
        Unk_TellMoved(self, to, from, arg3);
    Unk_2444ca0_Pane* old =
        self->Pane(Unk_14f4510(self->field_408.get(), self->field_408->Index(from)));
    Unk_2444ca0_Pane* pane =
        self->Pane(Unk_14f4510(self->field_408.get(), self->field_408->Index(to)));
    if (old != nullptr)
        old->vf28();
    if (self->field_3b8.m_ptr != nullptr)
        self->field_3b8.m_ptr->vf30(Unk_239a418_Ref<Unk_2444ca0_Pane>(old),
                                    Unk_239a418_Ref<Unk_2444ca0_Pane>(pane));
    if (pane != nullptr)
        pane->vf27();
}

// 0x71014e6f40
bool Unk_14e6f40(Unk_2444ca0* self, const Unk_2444570_Input& input) {
    if (!self->field_82 || !self->field_83)
        return true;
    static const Unk_14e6f40_Step steps[] = {
        {0x10000000, 0, -1}, {0x40000000, 0, 1}, {0x80000000, -1, 0}, {0x20000000, 1, 0}};
    for (const Unk_14e6f40_Step& step : steps) {
        if (input.Pressed(step.field_0) && self->field_428->field_0.m_ptr->vf7()) {
            self->field_3c0 = step.field_8;
            return false;
        }
    }
    for (const Unk_14e6f40_Step& step : steps) {
        if (input.Repeated(step.field_0) &&
            (!self->field_3cc ||
             !Unk_14f4cb0(self->field_408.get(), const_cast<Unk_14f5fb0_Pair*>(&step.field_8))) &&
            self->field_428->field_0.m_ptr->vf7()) {
            self->field_3c0 = step.field_8;
            return false;
        }
    }
    return true;
}

// 0x71014e77c0
bool Unk_14e77c0(void* a0, u32 from, u32 to) {
    Unk_2444ca0* self = static_cast<Unk_2444ca0*>(a0);
    if (self->field_3d0.m_ptr->field_60 != 0)
        return false;
    const auto& cells = self->field_408;
    if (self->field_b0[2].field_0 != 0)
        Unk_TellPut(self, self->field_3c8, cells->field_8);
    Unk_2444ca0_Pane* first = self->Pane(Unk_14f4510(cells.get(), from));
    Unk_2444ca0_Pane* second = self->Pane(Unk_14f4510(cells.get(), to));
    Unk_LayoutOf(self)->vf10(self->field_3e0->Name(), false);
    Unk_LayoutOf(self)->vf5(first->Name(), first->Place());
    Unk_LayoutOf(self)->vf10(first->Name(), true);
    Unk_LayoutOf(self)->vf5(second->Name(), self->field_3f0);
    Unk_LayoutOf(self)->vf10(second->Name(), true);
    Unk_2444ca0_Cursor* cursor = self->field_3b8.m_ptr;
    cursor->field_150 = 0;
    cursor->field_149 = true;
    if (Unk_IsName(cursor->field_b0))
        Unk_LayoutOf(cursor)->vf12(cursor->field_b0);
    return true;
}

// 0x71014e7990
void Unk_14e7990(void* a0) {
    Unk_2444ca0* self = static_cast<Unk_2444ca0*>(a0);
    Unk_TellPicked(self, self->field_408->Place(self->field_3c8));
    Unk_LayoutOf(self)->vf10(self->field_3e0->Name(), true);
    Unk_2444ca0_Pane* pane = self->Pane(Unk_14f4510(self->field_408.get(), self->field_3c8));
    Unk_LayoutOf(self)->vf10(pane->Name(), false);
    Unk_LayoutOf(self)->vf5(self->field_3e0->Name(), pane->Place());
    f32 x = pane->Place()[0] + self->field_400;
    f32 y = pane->Place()[1] + self->field_404;
    float32x4_t to{x, y, 0.0f, 0.0f};
    Unk_239a418_Ref<Unk_239a418> step(
        Unk_Move(self->field_8, self->field_3e0, pane->Place(), to, 4, 2));
    self->field_3d0.m_ptr->Unk_142a660(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(step), 0x40);
}

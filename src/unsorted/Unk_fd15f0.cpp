// Scope: common
//
// Functions of Unk_2403c30 (vtable 0x7102403c40; its others are in Unk_fd2ea0.cpp): its texts, and
// what its buttons do. Placeholder names: rename once the class is known.
#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"

struct Unk_14e6d50;
class Unk_24446c0_View;

// A cell of a grid.
struct Unk_fd15f0_Cell {
    u32 field_0;
    u8 field_4;
};
PKMN_SIZE_ASSERT(Unk_fd15f0_Cell, 0x8);

void Unk_8f19b0(void* panes,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> message,
                const u64& label,
                u32 arg4);
void Unk_14ab0c0(u64 parts, u64 name);
void Unk_14ab440(u64 parts, u64 name, f32 frame);
void Unk_e83c60(u64 panes, void* arg);
u64 Unk_ec8f00(void* self);
void Unk_ec9400(Unk_239a418* self);
void Unk_ec9430(Unk_239a418* self);
void Unk_1500c40(u64);
Unk_fd15f0_Cell Unk_14e6d50_split(const Unk_14e6d50* grid);
u64 Unk_14e6510(void* grid, void* cell);
Unk_24446c0_View* Unk_e83e60(Unk_23f4760* panes, const u64& name);
void Unk_14e2410(Unk_24446c0_View* view);

extern const Unk_5cfad0_Literal Unk_2403d70 __attribute__((visibility("hidden")));

class Unk_2403c30 : public Unk_23f4660 {
public:
    // What its panes keep at their +0x3c0.
    u64 Unk_GetCursor() const {
        return *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(&field_100) + 0x3c0);
    }

    Unk_239a418_Ref<Unk_239a418> field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    Unk_239a418_Ref<Unk_239a418> field_5e0;  // the parts
    u32 field_5e8;
    u32 field_5ec;
    u8 _5f0[0x708 - 0x5f0];
    Unk_239a418* field_708;
    u8 _710[0x728 - 0x710];
    void* field_728;
    void* field_730;  // the grid
    u8 _738[0x748 - 0x738];
    Unk_239a418_Ref<Unk_239a418> field_748;
};
PKMN_OFFSET_ASSERT(Unk_2403c30, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2403c30, field_5ec, 0x5ec);
PKMN_OFFSET_ASSERT(Unk_2403c30, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_2403c30, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_2403c30, field_748, 0x748);

// Shows the text of what's chosen.
static inline void Unk_fd28e0_Show(Unk_2403c30* self) {
    const u64 pane = 0x8705d6cdaf0f782c;
    Unk_8f19b0(&self->field_100, pane, self->field_748, Unk_ec8f00(self->field_708), 10);
}
// Starts one of the parts' animations.
static inline void Unk_fd28e0_Play(Unk_239a418* parts, const u64& name) {
    Unk_14ab0c0(reinterpret_cast<u64>(parts), reinterpret_cast<u64>(&name));
}
static inline void Unk_fd15f0_Play(Unk_2403c30* self, u64 name, f32 frame) {
    Unk_14ab0c0(reinterpret_cast<u64>(self->field_5e0.m_ptr), reinterpret_cast<u64>(&name));
    Unk_14ab440(reinterpret_cast<u64>(self->field_5e0.m_ptr), reinterpret_cast<u64>(&name), frame);
}

// 0x7100fd15f0
void Unk_fd15f0(Unk_2403c30* self) {
    Unk_8f19b0(&self->field_100, 0xe9405c4bca7157c6, self->field_5d8, 0x7231df6ba84a41b, 10);
    Unk_8f19b0(&self->field_100, 0xe9405b4bca715613, self->field_5d8, 0x7231ef6ba84a5ce, 10);
    Unk_8f19b0(&self->field_100, 0xe940614bca716045, self->field_5d8, 0x7231ff6ba84a781, 10);
    Unk_8f19b0(&self->field_100, 0xe9405f4bca715cdf, self->field_5d8, 0x72320f6ba84a934, 10);
    Unk_8f19b0(&self->field_100, 0xe940654bca716711, self->field_5d8, 0x72321f6ba84aae7, 10);
    Unk_fd15f0_Play(self, 0xc020169b66ea942d, 0.0f);
    Unk_8f19b0(&self->field_100, 0xe0604a99d73ad238, self->field_5d0, 0xe7a08df954badd94, 10);
    Unk_fd15f0_Play(self, 0x16a6002594440da4, 1.0f);
    Unk_8f19b0(&self->field_100, 0x8705d7cdaf0f79df, self->field_5d0, 0x108f33e7865413bd, 10);
    Unk_8f19b0(&self->field_100, 0xf01f2d14751da25d, self->field_5d0, 0xea93a2a93ad9ea0f, 10);
    Unk_8f19b0(&self->field_100, 0x9c337c8c173528f1, self->field_5d0, 0xc6c6c74269cd5ff3, 10);
    Unk_e83c60(reinterpret_cast<u64>(&self->field_100), self->field_728);
    Unk_fd28e0_Show(self);
}

// The name of the grid's pane for a cell.
static inline u64 Unk_fd28e0_Name(void* grid, Unk_fd15f0_Cell cell) {
    return Unk_14e6510(grid, &cell);
}

// 0x7100fd28e0
void Unk_fd28e0(Unk_2403c30* self, const u64& flag) {
    const u32 row = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(self->field_730)).field_4;
    if (flag == 0x400000000) {
        self->field_5e8 = 3;
        Unk_1502120(Unk_2403d70.Unk_5cfad0());
    } else if (flag == 0x80000000 && row == 1) {
        self->field_5ec = 2;
        Unk_1502120(Unk_2403d70.Unk_5cfad0());
        Unk_fd28e0_Play(self->field_5e0.m_ptr, 0x7c195f9cb3b1c5be);
        Unk_ec9430(self->field_708);
        Unk_fd28e0_Show(self);
    } else if (flag == 0x20000000 && row == 1) {
        self->field_5ec = 1;
        Unk_1502120(Unk_2403d70.Unk_5cfad0());
        Unk_fd28e0_Play(self->field_5e0.m_ptr, 0x32509c05d76e4d0b);
        Unk_ec9400(self->field_708);
        Unk_fd28e0_Show(self);
    } else if (flag == 0x1000000000000) {
        void* grid = self->field_730;
        const u64 name =
            Unk_fd28e0_Name(grid, Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(grid)));
        if (name != 0x4e03795042541b8d) {
            Unk_24446c0_View* view = Unk_e83e60(&self->field_100, name);
            Unk_1502120(Unk_2403d70.Unk_5cfad0());
            Unk_14e2410(view);
        }
    }
    if (const u64 cursor = self->Unk_GetCursor())
        Unk_1500c40(cursor);
}

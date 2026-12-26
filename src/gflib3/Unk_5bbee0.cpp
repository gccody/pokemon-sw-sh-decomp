// Scope: common
// The player of one of a graph's motions. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5be980.h"

void* Unk_5bc760(void* pool);
u64 Unk_5a97c0(void* source);
void Unk_59ea80(void* player, void* source, u64 a2, u64 a3);
struct Unk_59f220;
u8* Unk_59f220_getField130Ptr(Unk_59f220* player);
u32 Unk_5a08e0(void* clock);
void Unk_5a0830(void* clock, f32 frame);
struct Unk_5a0820;
void Unk_5a0820_setField8(Unk_5a0820* clock, f32 value);
void Unk_59f240(void* player, f32 time);

class Unk_2398d98 : public Unk_2398ca8 {
public:
    void Unk_5bbee0(void* pool, f32 time, u64 a2, u64 a3, f32 start, f32 speed);

    void* field_48;
    Unk_59e480_Source field_50;
};
PKMN_OFFSET_ASSERT(Unk_2398d98, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_2398d98, 0x170);

// 0x71005bbee0: starts it, with a player of the pool's.
void Unk_2398d98::Unk_5bbee0(void* pool, f32 time, u64 a2, u64 a3, f32 start, f32 speed) {
    if (pool == nullptr || field_48 != nullptr)
        return;
    if (Unk_5a97c0(&field_50) == 0)
        return;
    field_48 = Unk_5bc760(pool);
    Unk_59ea80(field_48, &field_50, a2, a3);
    u8* clock = Unk_59f220_getField130Ptr(static_cast<Unk_59f220*>(field_48));
    Unk_5a0830(clock, static_cast<f32>(Unk_5a08e0(clock)) * start);
    Unk_5a0820_setField8(reinterpret_cast<Unk_5a0820*>(clock), speed);
    Unk_59f240(field_48, time);
}

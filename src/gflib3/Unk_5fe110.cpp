// Scope: common
// Gives a texture view a slot of the texture descriptor pool: one that was given back, or the
// next one that was never used. Placeholder names: rename once the classes are known.
#include <vector>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_65f110.h"

struct Unk_1789940_Pool;
struct Unk_1789ac0;
struct Unk_1789ad0;
struct Unk_1789b30_Object;
void Unk_1789ac0_set(Unk_1789ac0* pool);
void Unk_1789ad0_set(Unk_1789ad0* pool);
void Unk_1789b50(Unk_1789940_Pool* pool, s32 index, const Unk_1789b30_Object* view);
void Unk_1789b70(const Unk_1789940_Pool* pool, u64* slot, s32 index);

// The slot (vtable 0x710239b720): its handle, the view and its index.
class Unk_239b720 : public Unk_239a4c0 {
public:
    u64 field_58;
    void* field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_239b720, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b720, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239b720, field_68, 0x68);
PKMN_SIZE_ASSERT(Unk_239b720, 0x70);

struct Unk_New {
    Unk_239b720* Unk_5fe3d0(void* allocator, void* index);
};

// The singleton that keeps the pool, the free slots and how many were made.
struct Unk_5fe110_Pool {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x40];
    u8 field_50[0x60];
    std::vector<Unk_239b720*, Unk_239a418_StdAllocator<Unk_239b720*>> field_b0;
    u8 _d0[0x10];
    Unk_2778770 field_e0;
    u8 _f8[0x30];
    u32 field_128;
};
PKMN_OFFSET_ASSERT(Unk_5fe110_Pool, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5fe110_Pool, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_5fe110_Pool, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_5fe110_Pool, field_128, 0x128);
PKMN_SIZE_ASSERT(Unk_5fe110_Pool, 0x130);
extern Unk_5fe110_Pool* Unk_2773fb8;

namespace {
class Unk_Guard {
public:
    explicit Unk_Guard(Unk_2778770& lock) : m_lock(lock) { m_lock.Lock(); }
    ~Unk_Guard() { m_lock.Unlock(); }

private:
    Unk_2778770& m_lock;
};
PKMN_SIZE_ASSERT(Unk_Guard, 0x8);
}  // namespace

Unk_239a4c0_Ref<Unk_239b720> Unk_5fe110(void* view);

// 0x71005fe100
Unk_239a4c0_Ref<Unk_239b720> Unk_5fe100_call(void* view) {
    return Unk_5fe110(view);
}

// 0x71005fe110
Unk_239a4c0_Ref<Unk_239b720> Unk_5fe110(void* view) {
    Unk_Guard guard(Unk_2773fb8->field_e0);
    Unk_5fe110_Pool* self = Unk_2773fb8;
    Unk_239a4c0_Ref<Unk_239b720> slot;
    if (!self->field_b0.empty()) {
        slot = Unk_239a4c0_Ref<Unk_239b720>(self->field_b0.back());
        self->field_b0.pop_back();
    } else {
        slot = Unk_239a4c0_Ref<Unk_239b720>(Unk_New().Unk_5fe3d0(self->field_8, &self->field_128));
        ++self->field_128;
    }
    Unk_1789940_Pool* pool = reinterpret_cast<Unk_1789940_Pool*>(Unk_2773fb8->field_50);
    Unk_1789ac0_set(reinterpret_cast<Unk_1789ac0*>(pool));
    Unk_1789b50(pool, slot.m_ptr->field_68, static_cast<const Unk_1789b30_Object*>(view));
    Unk_1789b70(pool, &slot.m_ptr->field_58, slot.m_ptr->field_68);
    Unk_1789ad0_set(reinterpret_cast<Unk_1789ad0*>(pool));
    slot.m_ptr->field_60 = view;
    return slot;
}

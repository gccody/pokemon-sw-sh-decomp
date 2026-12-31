// Scope: common
// The script command for a character's motion: the motions it goes through, by a kind and a number.
// Placeholder names: rename once the classes are known.
#include <cstdio>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"
#include "unsorted/Unk_d0c0.h"

template <class T>
using Unk_2771620_Vector = std::vector<T, Unk_2771620_Allocator<T>>;

// A name in a vector (0x71005de630, src/unsorted/Unk_5cf0f0.cpp, is the vector's growth).
struct Unk_5de630_Item : Unk_5cfaf0_Name {
    using Unk_5cfaf0_Name::Unk_5cfaf0_Name;
};
extern template void Unk_2771620_Vector<Unk_5de630_Item>::__emplace_back_slow_path<Unk_5de630_Item>(
    Unk_5de630_Item&&);

// A step of a motion (src/unsorted/unk_133d350/Unk_13cefe0.cpp).
struct Unk_13cffe0 : Unk_236d378, Unk_239a458 {
    u32 field_50;
    Unk_5cf0f0_Name field_58;
    u32 field_78;
    bool field_7c;
    u32 field_80;
    f32 field_84;
    Unk_2771620_Vector<Unk_5de630_Item> field_88;
    s32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_13cffe0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13cffe0, field_b8, 0xb8);

struct Unk_New {
    Unk_13cffe0* Unk_13cb5a0(void* allocator);
};

// The motion: what's made for the character.
class Unk_2435880 : public Unk_239a418 {
public:
    u8 _60[0xf8];
    bool field_158;
};
PKMN_OFFSET_ASSERT(Unk_2435880, field_158, 0x158);

struct Unk_66efd0;
struct Unk_24ba560_Data {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_68, 0x68);
extern Unk_24ba560_Data* Unk_24ba560;

struct __attribute__((packed)) Unk_13c0300_Script {
    u8 _0[0x84];
    void* field_84;
};
struct Unk_13c0300_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
    s64 field_20;
    s64 field_28;
};

Unk_239a418_Ref<Unk_2435880> Unk_13c74e0(void* owner, void* heap, void* name, u64 id, void* script);
void Unk_13cf530(void* self, void* step);
Unk_239a418_Ref2<Unk_13cffe0> Unk_13cf5f0(void* self, void* name, void* wait);
Unk_239a418_Ref2<Unk_13cffe0> Unk_13cf830(void* self, void* name, bool value, void* wait);
Unk_239a418_Ref2<Unk_13cffe0> Unk_13cfa80(void* self, void* name, u32 value, void* wait);

template <class T>
static inline void* Unk_Ptr(const T& value) {
    return const_cast<T*>(&value);
}

// Adds a step that's made already.
static inline void Unk_AddStep(Unk_2435880* self, Unk_239a418_Ref2<Unk_13cffe0> step) {
    Unk_13cf530(self, &step);
}

// The three ways of adding a step: a trigger, a yes or no and a number, each of a name, and the
// name of the motion it waits for.
static inline Unk_239a418_Ref2<Unk_13cffe0> Unk_AddTrigger(
    Unk_2435880* self,
    const Unk_5cfaf0_Name& name,
    Unk_5cfaf0_Name wait = Unk_5cfad0_Literal("").Unk_5cfad0()) {
    return Unk_13cf5f0(self, Unk_Ptr(name), Unk_Ptr(wait));
}
static inline Unk_239a418_Ref2<Unk_13cffe0> Unk_AddFlag(
    Unk_2435880* self,
    const Unk_5cfaf0_Name& name,
    bool value,
    Unk_5cfaf0_Name wait = Unk_5cfad0_Literal("").Unk_5cfad0()) {
    return Unk_13cf830(self, Unk_Ptr(name), value, Unk_Ptr(wait));
}
static inline Unk_239a418_Ref2<Unk_13cffe0> Unk_AddNumber(
    Unk_2435880* self,
    const Unk_5cfaf0_Name& name,
    u32 value,
    Unk_5cfaf0_Name wait = Unk_5cfad0_Literal("").Unk_5cfad0()) {
    return Unk_13cfa80(self, Unk_Ptr(name), value, Unk_Ptr(wait));
}

// 0x71013c0300
u64 Unk_13c0300(Unk_13c0300_Script* script, const Unk_13c0300_Args* args) {
    const u64 id = args->field_8;
    const u32 kind = args->field_10;
    const s32 number = args->field_18;
    const s32 wait = args->field_20;
    const s64 value = args->field_28;
    void* heap = Unk_24ba560->field_68;
    const bool other = value != 0;
    Unk_239a418_Ref<Unk_2435880> motion = Unk_13c74e0(
        script->field_84, heap, Unk_Ptr(Unk_5cfad0_Literal("CharacterMotion")), id, script);
    motion.m_ptr->field_158 = other;
    if (wait >= 0) {
        char buffer[0x40] = {};
        snprintf(buffer, sizeof(buffer), "fi_wait%02d_loop", wait + 1);
        Unk_d0c0_String name(buffer);
        Unk_AddNumber(motion.m_ptr, Unk_5cfad0_Literal("fi_wait_type").Unk_5cfad0(), wait,
                      name.Unk_5cfaf0());
    } else if (wait == -1) {
        Unk_239a418_Ref2<Unk_13cffe0> step(Unk_New().Unk_13cb5a0(heap));
        Unk_2771620_Vector<Unk_5de630_Item>& names = step.m_ptr->field_88;
        names.emplace_back(Unk_5de630_Item("fi_wait01_loop"));
        names.emplace_back(Unk_5de630_Item("fi_wait02_loop"));
        names.emplace_back(Unk_5de630_Item("fi_wait03_loop"));
        names.emplace_back(Unk_5de630_Item("fi_wait04_loop"));
        names.emplace_back(Unk_5de630_Item("fi_wait05_loop"));
        names.emplace_back(Unk_5de630_Item("fi1001_dowsingwait01_loop"));
        names.emplace_back(Unk_5de630_Item("rl_wait"));
        names.emplace_back(Unk_5de630_Item("ra_wait01_loop"));
        Unk_AddStep(motion.m_ptr, step);
    }
    switch (kind) {
        case 0:
            Unk_AddNumber(motion.m_ptr, Unk_5cfad0_Literal("fi_action_number").Unk_5cfad0(),
                          number);
            Unk_AddTrigger(motion.m_ptr, Unk_5cfad0_Literal("fi_action_trigger").Unk_5cfad0());
            break;
        case 1:
            Unk_AddNumber(motion.m_ptr, Unk_5cfad0_Literal("fi_event_number").Unk_5cfad0(), number);
            Unk_AddTrigger(motion.m_ptr, Unk_5cfad0_Literal("fi_event_trigger").Unk_5cfad0());
            break;
        case 2:
            Unk_AddNumber(motion.m_ptr, Unk_5cfad0_Literal("fi_common_event").Unk_5cfad0(), number);
            break;
        case 3:
            Unk_AddNumber(motion.m_ptr, Unk_5cfad0_Literal("fi_unique_event").Unk_5cfad0(), number);
            break;
        case 4:
            Unk_AddNumber(motion.m_ptr, Unk_5cfad0_Literal("fi_action_number").Unk_5cfad0(),
                          number);
            Unk_AddTrigger(motion.m_ptr, Unk_5cfad0_Literal("fi_action_uniq_trigger").Unk_5cfad0());
            break;
        case 5:
            Unk_AddNumber(motion.m_ptr, Unk_5cfad0_Literal("fi_wait_type").Unk_5cfad0(), number);
            Unk_AddTrigger(motion.m_ptr, Unk_5cfad0_Literal("fi_idling").Unk_5cfad0());
            break;
        case 6:
            Unk_AddFlag(motion.m_ptr, Unk_5cfad0_Literal("fi_chair").Unk_5cfad0(), number != 0);
            break;
    }
    return 1;
}

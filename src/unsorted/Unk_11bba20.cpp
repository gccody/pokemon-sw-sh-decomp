// Scope: common
//
// Requests the file of the things to pick up that a text names (0x71011bba20). Placeholder names:
// rename once the classes are known.
#include <atomic>

#include <nn/os.h>

#include "gflib3/Unk_5cf870.h"
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_5e7640.h"

// The app's object's texts at +0x668.
class Unk_11bba20_System : public Unk_239a418 {
public:
    u8 _60[0x608];
    Unk_239a660* field_668;
};
PKMN_OFFSET_ASSERT(Unk_11bba20_System, field_668, 0x668);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_11bba20_System> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// The loads' lock (0x7101119500): an owner thread and a light event, as
// Unk_27771c8_Objects (src/unsorted/Unk_59bee0.h).
struct Unk_1119500_Lock {
    void Lock() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        nn::os::ThreadType* expected = nullptr;
        while (!m_owner.compare_exchange_strong(expected, self, std::memory_order_acquire)) {
            expected = nullptr;
            Unk_5cf8f0(&m_event);
        }
    }
    void Unlock() {
        m_owner.exchange(nullptr, std::memory_order_release);
        Unk_5cf8e0(&m_event);
    }

    u8 _0[0x4];
    nn::os::LightEventType m_event;
    std::atomic<nn::os::ThreadType*> m_owner;
};
PKMN_OFFSET_ASSERT(Unk_1119500_Lock, m_event, 0x4);
PKMN_OFFSET_ASSERT(Unk_1119500_Lock, m_owner, 0x10);
void* Unk_1119500();

struct Unk_11bba20_Guard {
    Unk_11bba20_Guard() : field_0(static_cast<Unk_1119500_Lock*>(Unk_1119500())) {
        field_0->Lock();
    }
    ~Unk_11bba20_Guard() { field_0->Unlock(); }

    Unk_1119500_Lock* field_0;
};

extern void* Unk_27e06a0;
void* Unk_c50b30(void* self, s32 index);
Unk_23f4660_Name Unk_793480(void* path);
// The three as one string.
Unk_d0c0_String Unk_11bbd10(void* before, void* name, void* after);

struct Unk_11bba20_Self {
    u8 _0[0x58];
    void* field_58;
    Unk_5dd790_Holder field_60;
};
PKMN_OFFSET_ASSERT(Unk_11bba20_Self, field_60, 0x60);

// The text with this name: the empty one without texts.
static inline Unk_5cfaf0_Name Unk_11bba20_Text(const u64& name) {
    Unk_239a418_Ref<Unk_11bba20_System> system = Unk_24ba5a8->field_90;
    Unk_5e7640_String text =
        system.m_ptr->field_668 != nullptr
            ? system.m_ptr->field_668->Unk_5e7a30(reinterpret_cast<const Unk_5cfaf0_Name&>(name))
            : Unk_5e7640_String::Empty();
    return reinterpret_cast<const Unk_d0c0_String&>(text).Unk_5cfaf0();
}

// 0x71011bba20
void Unk_11bba20(Unk_11bba20_Self* self, u64 name) {
    Unk_11bba20_Guard guard;
    Unk_5cfaf0_Name text = Unk_11bba20_Text(name);
    Unk_d0c0_String chars = Unk_11bbd10(const_cast<char*>("bin/pokemon_data/pokecamp/monohiroi/"),
                                        &text, const_cast<char*>(".bin"));
    const Unk_23f4660_Name path = Unk_793480(&chars);
    void* archive = Unk_c50b30(Unk_27e06a0, 8);
    Unk_5dd790_Request(self->field_60, path, self->field_58, archive);
}

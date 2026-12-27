// Scope: common
// Makes a camp object with two files and seven tables (Unk_241cc28): Unk_New::Create with its
// constructor inlined. Placeholder names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_5cf870.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"

// vtable 0x71023c1480
class Unk_23c1480 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};

// An owner thread and a light event (src/unsorted/Unk_1119500_Lock.h).
struct Unk_241cc28_Lock {
    Unk_241cc28_Lock() {
        Unk_5cf8c0(&m_event, static_cast<nn::os::EventClearMode>(1), false);
        m_owner = nullptr;
    }

    u8 _0[0x4];
    nn::os::LightEventType m_event;
    void* m_owner;
};
PKMN_SIZE_ASSERT(Unk_241cc28_Lock, 0x18);

// A table and what frees it: its allocator, size and alignment.
struct Unk_241cc28_Table {
    void* field_0 = nullptr;
    Unk_239a418_Allocator* field_8 = nullptr;
    u64 field_10 = 0;
    u64 field_18 = 0;
};
PKMN_SIZE_ASSERT(Unk_241cc28_Table, 0x20);

// vtable 0x710241cc38
class Unk_241cc28 : public Unk_23c1a68 {
public:
    ~Unk_241cc28() override;
    const Unk_239a418_Type* vf_type() override;

    void* field_188 = nullptr;
    void* field_190 = nullptr;
    void* field_198 = nullptr;
    Unk_23c1480 field_1a0;
    Unk_23c1480 field_2b0;
    Unk_241cc28_Lock field_3c0;
    Unk_241cc28_Lock field_3d8;
    bool field_3f0 = false;
    bool field_3f1 = false;
    Unk_241cc28_Table field_3f8[7];
    Unk_239a418_Ref<Unk_239a418> field_4d8;
    Unk_239a418_Ref<Unk_239a418> field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_241cc28, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_241cc28, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_241cc28, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_241cc28, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_241cc28, field_4e0, 0x4e0);
PKMN_SIZE_ASSERT(Unk_241cc28, 0x4f0);

// 0x7101180fb0
template Unk_241cc28* Unk_New::Create<Unk_241cc28>(Unk_239a418_Allocator*);

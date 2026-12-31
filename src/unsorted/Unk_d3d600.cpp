// Scope: common
// The constructor of the player's field object (vtable 0x71023ea178; its type
// getter is in src/unsorted/types/Unk_d486d0.cpp, its destructor in
// src/unsorted/lifted/Unk_d45d20.cpp). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_5b4870.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23dd820.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_678410.h"
#include "unsorted/Unk_Table.h"

extern template Unk_23c1a68* Unk_New::Create<Unk_23c1a68>(Unk_239a418_Allocator*);

struct Unk_ea9e40;
void Unk_ea9e40_call(const Unk_ea9e40* self, void* value);
u32 Unk_135a760(void* save, u64 key);

// Unk_23dcdd0's functions on the files its field_448 lists.
void Unk_c6cf50(Unk_23dcdd0* self, const u64& name, s32 index);
void Unk_c6cfa0(void* self, void* name, void* label, u32 index);

extern const u64 Unk_1f25020 __attribute__((visibility("hidden")));
extern Unk_5cfaf0_Name Unk_27dc850;

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1b8, 0x1b8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

struct Unk_23ea168_Range {
    s32 field_0 = 0;
    s32 field_4 = 50;
};

using Unk_23ea168_Map = Unk_2771620_Map<Unk_5cfaf0_Name, u64>;

class Unk_23ea168 : public Unk_23e4758 {
public:
    Unk_23ea168(void* allocator, void* field_78, void* table);
    ~Unk_23ea168() override;

    float32x4_t field_5c0;
    u64 field_5d0 = 0;
    bool field_5d8 = false;
    float32x4_t field_5e0;
    u64 field_5f0 = 0;
    float32x4_t field_600;
    u64 field_610 = 0;
    bool field_618 = false;
    Unk_23ea168_Range field_61c;
    float32x4_t field_630;
    float32x4_t field_640;
    u32 field_650 = 0;
    bool field_654 = false;
    f32 field_658 = 0.0f;
    f32 field_65c = 1.0f;
    bool field_660 = false;
    Unk_239a418_Ref<Unk_23c1a68> field_668;
    Unk_239a418_Ref<Unk_239a418> field_670;
    Unk_239a418_Ref<Unk_239a418> field_678;
    bool field_680 = false;
    bool field_681 = false;
    bool field_682 = false;
    Unk_239a418_Ref<Unk_239a418> field_688;
    Unk_239a418_Ref<Unk_239a418> field_690;
    bool field_698 = false;
    bool field_699 = false;
    bool field_69a = false;
    u64 field_6a0 = 0xcbf29ce484222645;
    u32 field_6a8 = 0;
    bool field_6ac = false;
    bool field_6ad = false;
    bool field_6ae = false;
    Unk_23ea168_Map field_6b0;
    Unk_23ea168_Map field_708;
    Unk_23ea168_Map field_760;
    Unk_5b9120 field_7b8{nullptr};
    bool field_7c0 = false;
    bool field_7c1 = false;
    bool field_7c2 = false;
    u64 field_7c8 = 0;
    bool field_7d0 = false;
    bool field_7d1 = false;
    Unk_239a418_Ref<Unk_239a418> field_7d8;
    u32 field_7e0 = 0;
    bool field_7e4 = false;
    u64 field_7e8;
    bool field_7f0 = false;
};
PKMN_OFFSET_ASSERT(Unk_23ea168, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23ea168, field_61c, 0x61c);
PKMN_OFFSET_ASSERT(Unk_23ea168, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23ea168, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23ea168, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_23ea168, field_7f0, 0x7f0);

inline void Unk_AddFile(Unk_23dcdd0* self, const u64& name, const Unk_5cfaf0_Name& label) {
    Unk_c6cfa0(self, const_cast<u64*>(&name), const_cast<Unk_5cfaf0_Name*>(&label), -1);
}

inline void Unk_Apply(Unk_239a418_Ref<Unk_23c1a68> scene, void* arg) {
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&scene), arg);
}

inline Unk_239a418_Ref<Unk_239a418> Unk_GetSave() {
    Unk_239a418_Ref<Unk_239a418> manager = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_1b8;
}

// 0x7100d3d600
Unk_23ea168::Unk_23ea168(void* allocator, void* field_78, void* table)
    : Unk_23e4758(
          allocator,
          field_78,
          const_cast<Unk_Table*>(static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(4))) {
    field_1e3 = 1;
    field_7e8 = 0;
    Unk_c6cf50(this, 0x0ca574929761162f, -1);
    Unk_c6cf50(this, 0x2cbd40f6ac64ff2b, -1);
    Unk_c6cf50(this, 0x9fb3c42b6b3ee237, -1);
    Unk_c6cf50(this, 0x02324204c85a85e3, -1);
    Unk_c6cf50(this, 0xb1b88cffa25eabc5, -1);
    Unk_c6cf50(this, 0xd618f541c290290e, -1);
    Unk_c6cf50(this, 0x9c7de49b1e8b11dc, -1);
    Unk_c6cf50(this, 0x80832a349b9f3726, -1);
    Unk_c6cf50(this, 0x7e74fd85c57029fc, -1);
    Unk_c6cf50(this, 0xdd027b55aa439e46, -1);
    Unk_c6cf50(this, 0xd3e457ae344344e2, -1);
    Unk_c6cf50(this, 0xe081ef3055a41018, -1);
    Unk_c6cf50(this, 0x4c321b74cb9233f0, -1);
    Unk_c6cf50(this, 0xa3c0f31330f93857, -1);
    Unk_c6cf50(this, 0xceea15c6db31e58b, -1);
    Unk_c6cf50(this, 0xb2ed429c69b214d1, -1);
    Unk_AddFile(this, 0x44796140f49488ec, "Head");
    Unk_AddFile(this, Unk_1f25020, Unk_27dc850);
    Unk_c6cf50(this, 0xd15b982aea45b433, -1);
    Unk_c6cf50(this, 0x3f815e0caee8c906, -1);
    Unk_c6cf50(this, 0x082a14d36475ee40, -1);
    Unk_c6cf50(this, 0x9b43df5387743c53, -1);
    Unk_c6cf50(this, 0x0543a743c2c7fac6, -1);
    Unk_c6cf50(this, 0xb78016cfa0ede4a1, -1);
    field_668 = Unk_239a418_Ref<Unk_23c1a68>(
        Unk_New().Create<Unk_23c1a68>(static_cast<Unk_239a418_Allocator*>(allocator)));
    Unk_Apply(field_668, field_78);
    field_658 = static_cast<f32>(Unk_135a760(Unk_GetSave().m_ptr, 0x6da5083557f29628));
}

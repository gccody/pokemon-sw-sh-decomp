// Scope: common
// Two callbacks for the peers in camp. The interfaces are at +0x60 and +0x68.
#include <arm_neon.h>
#include <types.h>

#include "unsorted/Unk_10783c0.h"

struct Unk_241fb28_60 {
    virtual ~Unk_241fb28_60();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u64, void*);
    virtual void vf8(u64);
    virtual void vf9();
};
PKMN_SIZE_ASSERT(Unk_241fb28_60, 8);
struct Unk_241fb28_68 {
    virtual void vf9(u32, u64);
};
PKMN_SIZE_ASSERT(Unk_241fb28_68, 8);
struct Unk_241fb28 : Unk_239a418, Unk_241fb28_60, Unk_241fb28_68 {
    ~Unk_241fb28() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7(u64, void*) override;
    void vf8(u64) override;
    using Unk_241fb28_60::vf9;
    void vf9(u32, u64) override;
    u64 field_70;
    u32 field_78;
    u8 _7c[4];
    u64 field_80[13];
};
PKMN_OFFSET_ASSERT(Unk_241fb28, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241fb28, field_80, 0x80);
PKMN_SIZE_ASSERT(Unk_241fb28, 0xe8);

// The field and its current place (as in Unk_110ce80).
struct Unk_110ce80_Field : Unk_239a418 {
    u8 _60[0x710];
    void* field_770;
};
PKMN_OFFSET_ASSERT(Unk_110ce80_Field, field_770, 0x770);
PKMN_SIZE_ASSERT(Unk_110ce80_Field, 0x778);
struct Unk_11bd4b0_Manager {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_110ce80_Field> field_90;
};
PKMN_OFFSET_ASSERT(Unk_11bd4b0_Manager, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_11bd4b0_Manager, 0x98);
extern Unk_11bd4b0_Manager* Unk_24ba5a8;
extern void* Unk_27d1048;
extern void* Unk_27f0358;
extern void* Unk_24ba5b8;

struct Unk_1078410;
struct Unk_1076260;
struct Unk_10759c0;
struct Unk_106eae0;
struct Unk_11bd4b0_Entry {
    u8 _0[0x28];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_11bd4b0_Entry, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_11bd4b0_Entry, 0x30);
struct Unk_1052ca0_Return {
    Unk_1052ca0_Return(const Unk_1052ca0_Return&);
    Unk_11bd4b0_Entry* field_0;
};
PKMN_SIZE_ASSERT(Unk_1052ca0_Return, 0x8);

void Unk_11bd380(void* self, u64 a1);
bool Unk_10617c0_call(void*);
Unk_10783c0_Optional<Unk_10783c0_Record> Unk_1052de0(void*, u64);
Unk_10783c0_Optional<Unk_1075f10_Value>* Unk_1078410_getFielde0Ptr(Unk_1078410*);
void* Unk_1076260_getField10Ptr(Unk_1076260*);
float32x4_t Unk_10759a0(void*);
f32 Unk_10759c0_getField20(const Unk_10759c0*);
void Unk_1076180(void*, u8, void*, f32);
void Unk_106e4e0(void*, u8);
u32 Unk_eac210(void*);
void Unk_106eae0_setField46(Unk_106eae0*, u16);
void* Unk_1063e60(void*, u32, void*);
Unk_1052ca0_Return Unk_1052ca0(void*, u64);
void Unk_11bcf40(void*, u64, void*);

// The out-of-line constructor initializes the whole packet, including its optional part.
union Unk_11bd4b0_Packet {
    explicit Unk_11bd4b0_Packet(u8 kind) { Unk_106e4e0(&value, kind); }
    ~Unk_11bd4b0_Packet() { value.~Unk_106e890_Value(); }

    Unk_106e890_Value value;
};
PKMN_SIZE_ASSERT(Unk_11bd4b0_Packet, 0x4c);

namespace {
u16 GetPlace(const Unk_110ce80_Field* field) {
    return Unk_eac210(field->field_770);
}

u16 CurrentPlace() {
    // Keep the field alive while looking up the place. Camp requires a field here.
    auto* field = Unk_24ba5a8->field_90.Get();
    Unk_239a418_Ref<Unk_110ce80_Field> held;
    if (field)
        held = Unk_239a418_Ref<Unk_110ce80_Field>(field);
    return GetPlace(field);
}

template <class T>
void SetPart(Unk_10783c0_Record& record,
             Unk_10783c0_Optional<T>& part,
             const Unk_10783c0_Optional<T>& value) {
    record.field_0.field_0 = 0;
    part = value;
}

void UpdateRecord(void* records, u64 peer) {
    auto found = Unk_1052de0(Unk_27f0358, peer);
    if (!found.Has())
        return;
    auto& record = found.Get();
    auto state = *Unk_1078410_getFielde0Ptr(reinterpret_cast<Unk_1078410*>(&record));
    if (!state.Has())
        return;
    {
        auto* obj = reinterpret_cast<Unk_1076260*>(&state.Get());
        auto pos = Unk_10759a0(Unk_1076260_getField10Ptr(obj));
        const f32 angle =
            Unk_10759c0_getField20(static_cast<const Unk_10759c0*>(Unk_1076260_getField10Ptr(obj)));
        Unk_1076180(obj, 4, &pos, angle);
    }
    Unk_11bd4b0_Packet packet(11);
    const u16 id = CurrentPlace();
    Unk_106eae0_setField46(reinterpret_cast<Unk_106eae0*>(&packet.value), id);

    SetPart(record, record.field_10.field_d0, state);
    SetPart(record, record.field_10.field_80,
            Unk_10783c0_Optional<Unk_106e890_Value>(packet.value));
    Unk_1063e60(records, 0, &record);
}
}  // namespace

// 0x71011bd4b0 (Shield 0x71011bd4e0)
// 0x71011bd8c0 (Shield 0x71011bd8f0), thunk for +0x60
void Unk_241fb28::vf7(u64 peer, void* entry) {
    if (Unk_10617c0_call(Unk_27d1048) && field_70 != peer) {
        if (void* records = Unk_24ba5b8)
            UpdateRecord(records, peer);
    }
    Unk_1052ca0(Unk_27f0358, peer);
    static_cast<Unk_11bd4b0_Entry*>(entry)->field_28 = peer;
    Unk_11bcf40(this, peer, entry);
}

// 0x71011bd8f0
// 0x71011bd950
void Unk_241fb28::vf9(u32 a1, u64 a2) {
    bool other = a1 == 2 || a1 == 3;
    bool same = a1 == 1 && field_70 == a2;
    if (same | other)
        field_78 = 1;
    if (a1 == 1)
        Unk_11bd380(this, a2);
}

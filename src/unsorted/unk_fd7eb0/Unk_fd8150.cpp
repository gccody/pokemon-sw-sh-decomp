// Scope: common
// The object built at 0x7100fd7eb0: its state, its settings and what it tells
// its listener. Placeholder names: rename once the class is known.
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

#include "unsorted/Unk_112dd40.h"

u32 Unk_67c120(u64, u64, u32);
u32 Unk_7c2af0(u8 kind, bool flag);

// Its base (vtable 0x71023f4318's group), as in src/unsorted/Unk_23f43c8.h,
// with its constructor.
class Unk_23f4318 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_23f4318(void*);  // 0x7100e7c210
    ~Unk_23f4318() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};
static_assert(sizeof(Unk_23f4318) == 0x60, "Unk_23f4318");

// The object itself (vtable 0x7102404b68), whose fields the free functions
// here read through Unk_fd7eb0's mirror of them. Its destructor is its key
// function: its vtables and thunks are emitted here.
// claims Unk_2404b58
class Unk_2404b58 : public Unk_23f4318 {
public:
    // Too big to be inlined: vf_type and its thunks tail-call it (0x7100fc7b20).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4318::Unk_GetType());
        return &type;
    }

    Unk_2404b58(void* a1);
    ~Unk_2404b58() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_fd7eb0_60* field_60 = nullptr;
    Unk_fd7eb0_68* field_68 = nullptr;
    Unk_fd7eb0_Ref field_70;
    // The hash of its name (Unk_fd8060_setName), "first" to start with.
    u64 field_78 = Unk_112dd40_Hash("first");
    Unk_fd7eb0_Info field_80{0, 0, -1};
    bool field_98 = false;
};
static_assert(sizeof(Unk_2404b58) == 0xa0, "Unk_2404b58");
PKMN_OFFSET_ASSERT(Unk_2404b58, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2404b58, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2404b58, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2404b58, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2404b58, field_98, 0x98);

// 0x7100fd7eb0
Unk_2404b58::Unk_2404b58(void* a1) : Unk_23f4318(a1) {}

// 0x7100fd87d0, 0x7100fd8830 (D0), thunks 0x7100fd88a0/0x7100fd8900 (+0x48)
// and 0x7100fd8980/0x7100fd89e0 (+0x50)
Unk_2404b58::~Unk_2404b58() {}

// 0x7100fd8890, thunks 0x7100fd8960 (+0x48) and 0x7100fd8970 (+0x50)
const Unk_239a418_Type* Unk_2404b58::vf_type() {
    return Unk_GetType();
}

// 0x7100fd8150
// NON_MATCHING: the two compares fold into a range check (sub, cmp, cset) here;
// the original keeps them as a compare-and-branch chain (2, then 1).
bool Unk_fd8150_check(const Unk_fd7eb0* self) {
    u8 state = self->field_60->field_54;
    return state == 2 || state == 1;
}

// 0x7100fd8190
void Unk_fd8190_setInfo(Unk_fd7eb0* self, const Unk_fd7eb0_Info& info) {
    self->field_80 = info;
}

// 0x7100fd81f0
Unk_fd7eb0_Info Unk_fd81f0_getInfo(const Unk_fd7eb0* self) {
    return self->field_80;
}

// 0x7100fd8220
void Unk_fd8220_setSetup(Unk_fd7eb0* self, const Unk_fd7eb0_Setup& setup) {
    self->field_68->field_68 = setup;
}

// 0x7100fd8290
Unk_fd7eb0_Setup Unk_fd8290_getSetup(const Unk_fd7eb0* self) {
    return self->field_68->field_68;
}

// 0x7100fd8300
void Unk_fd8300_setRef(Unk_fd7eb0* self, const Unk_fd7eb0_Ref& ref) {
    Unk_fd7eb0_Assign(self->field_68->field_ee8, ref);
}

// 0x7100fd8360
void Unk_fd8360_setEntries(Unk_fd7eb0* self,
                           const Unk_fd7eb0_Optional<Unk_fd7eb0_Entries>& entries) {
    self->field_68->field_ef8 = entries;
}

// 0x7100fd8480
void Unk_fd8480_setRange(Unk_fd7eb0* self, const Unk_fd7eb0_Optional<Unk_fd7eb0_Range>& range) {
    self->field_68->field_f30 = range;
}

// 0x7100fd84f0
void Unk_fd84f0_setSlot(Unk_fd7eb0* self, u8 index, const u16* name, u8 value, u8 a, u8 b) {
    Unk_67c120(reinterpret_cast<u64>(self->field_60->field_b8[index].field_0),
               reinterpret_cast<u64>(name), 13);
    self->field_60->field_b8[index].field_1c = value;
    self->field_60->field_b8[index].field_1a = a;
    self->field_60->field_b8[index].field_1b = b;
    if (Unk_fd7eb0_Listener* listener = self->field_60->field_198.Get())
        listener->vf1();
}

// 0x7100fd85d0
void Unk_fd85d0_notify(Unk_fd7eb0* self) {
    if (Unk_fd7eb0_Listener* listener = self->field_60->field_198.Get())
        listener->vf0();
}

// 0x7100fd8600
void Unk_fd8600_setName(Unk_fd7eb0* self, const u16* name, u8 kind) {
    Unk_67c120(reinterpret_cast<u64>(self->field_60->field_168), reinterpret_cast<u64>(name), 11);
    self->field_60->field_184 = Unk_7c2af0(kind, false);
}

// 0x7100fd8660
void Unk_fd8660_notify(Unk_fd7eb0* self) {
    if (Unk_fd7eb0_Listener* listener = self->field_60->field_198.Get())
        listener->vf3();
}

// 0x7100fd8690
void Unk_fd8690_setSlotFlag(Unk_fd7eb0* self, u8 index, bool flag) {
    self->field_60->field_b8[index].field_20 = flag;
}

// 0x7100fd86b0
void Unk_fd86b0_setPair(Unk_fd7eb0* self, u8 index, Unk_fd7eb0_Pair pair) {
    self->field_60->field_18f[index] = pair;
}

// 0x7100fd86e0
void Unk_fd86e0_notify(Unk_fd7eb0* self) {
    if (Unk_fd7eb0_Listener* listener = self->field_60->field_198.Get())
        listener->vf2();
}

// 0x7100fd8720
void Unk_fd8720_notify(Unk_fd7eb0* self) {
    if (Unk_fd7eb0_Listener* listener = self->field_60->field_198.Get())
        listener->vf4();
}

// 0x7100fd8750
Unk_fd7eb0_Ref Unk_fd8750_getRef(const Unk_fd7eb0* self) {
    return self->field_68->field_d98;
}

// 0x7100fd8780
Unk_fd7eb0_Ref Unk_fd8780_getRef(const Unk_fd7eb0* self) {
    return self->field_68->field_da8;
}

// 0x7100fd87b0
Unk_fd7eb0_Ref Unk_fd87b0_getRef(const Unk_fd7eb0* self) {
    return self->field_68->field_ee8;
}

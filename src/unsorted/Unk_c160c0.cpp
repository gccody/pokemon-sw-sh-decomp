// Scope: common
//
// Makes the frames of a demo's stage: eight of the class of vtable
// 0x71023d9830, each added to the same owner and told of the stage.
// Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/unk_133d350/Unk_13a4f20.h"

using Unk_c160c0_Weak = Unk_239a418_Ref<Unk_239a418_Handle>;

// Its base, whose type getter is a function of its own here (0x71012a25b0).
class Unk_23f5ec8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23f5ec8, 0x80);

// A frame (its constructor is 0x7100c195d0).
class Unk_23d9830 : public Unk_23f5ec8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5ec8::Unk_GetType());
        return &type;
    }

    u8 _80[0x20];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23d9830, field_a0, 0xa0);

struct Unk_c160c0_Self {
    u8 _0[0x90];
    Unk_239a418_Allocator* field_90;
    u8 _98[0x150 - 0x98];
    void* field_150;
    Unk_239a418* field_158;
    Unk_c160c0_Weak field_160;
    Unk_c160c0_Weak field_168;
    Unk_c160c0_Weak field_170;
    Unk_c160c0_Weak field_178;
    Unk_c160c0_Weak field_180;
    Unk_c160c0_Weak field_188;
    Unk_c160c0_Weak field_190;
    Unk_c160c0_Weak field_198;
};
PKMN_OFFSET_ASSERT(Unk_c160c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c160c0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c160c0_Self, field_198, 0x198);

extern u64 Unk_23f5ec0;
// One template's instances: make a frame of a kind and add it to its owner.
Unk_c160c0_Weak Unk_c16de0(void* owner, void* heap, void* parent, void* name, void* kind, u64 arg);
Unk_c160c0_Weak Unk_c17080(void* owner, void* heap, void* parent, void* name, void* kind, u64 arg);

namespace {

inline Unk_239a418_Ref<Unk_23d9830> Lock(const Unk_c160c0_Weak& frame) {
    if (frame.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_23d9830>();
    return Unk_Lock<Unk_23d9830>(frame.m_ptr);
}

// What a frame hangs from: made from the reference an object gives.
struct Unk_c160c0_Parent {
    explicit Unk_c160c0_Parent(Unk_c160c0_Weak&& object) : field_0(std::move(object)) {}

    Unk_c160c0_Weak field_0;
};

inline Unk_c160c0_Weak MakeA(void* owner,
                             void* heap,
                             Unk_c160c0_Parent parent,
                             const u64& name,
                             const u32& kind,
                             void* arg) {
    return Unk_c16de0(owner, heap, &parent, const_cast<u64*>(&name), const_cast<u32*>(&kind),
                      reinterpret_cast<u64>(arg));
}
inline Unk_c160c0_Weak MakeB(void* owner,
                             void* heap,
                             Unk_c160c0_Parent parent,
                             const u64& name,
                             const u32& kind,
                             void* arg) {
    return Unk_c17080(owner, heap, &parent, const_cast<u64*>(&name), const_cast<u32*>(&kind),
                      reinterpret_cast<u64>(arg));
}

}  // namespace

// 0x7100c160c0
void Unk_c160c0(void* a0, void* a1, void* a2) {
    Unk_c160c0_Self* self = static_cast<Unk_c160c0_Self*>(a0);
    const Unk_13a4f20& params = *static_cast<const Unk_13a4f20*>(a2);
    if (params.field_40e) {
        self->field_160 = MakeA(self->field_150, self->field_90,
                                Unk_c160c0_Parent(self->field_158->vf2()), u64(Unk_23f5ec0), 0, a1);
        Lock(self->field_160).m_ptr->field_a0 = self;
    }
    self->field_168 = MakeA(self->field_150, self->field_90,
                            Unk_c160c0_Parent(self->field_158->vf2()), u64(Unk_23f5ec0), 1, a1);
    Lock(self->field_168).m_ptr->field_a0 = self;
    u32 kind = params.field_40c ? 4 : 2;
    self->field_170 = MakeB(self->field_150, self->field_90,
                            Unk_c160c0_Parent(self->field_158->vf2()), u64(Unk_23f5ec0), kind, a1);
    Lock(self->field_170).m_ptr->field_a0 = self;
    kind = 5;
    self->field_178 = MakeB(self->field_150, self->field_90,
                            Unk_c160c0_Parent(self->field_158->vf2()), u64(Unk_23f5ec0), kind, a1);
    Lock(self->field_178).m_ptr->field_a0 = self;
    self->field_180 = MakeA(self->field_150, self->field_90,
                            Unk_c160c0_Parent(self->field_158->vf2()), u64(Unk_23f5ec0), 1, a1);
    Lock(self->field_180).m_ptr->field_a0 = self;
    self->field_188 = MakeA(self->field_150, self->field_90,
                            Unk_c160c0_Parent(self->field_158->vf2()), u64(Unk_23f5ec0), 1, a1);
    Lock(self->field_188).m_ptr->field_a0 = self;
    self->field_190 = MakeA(self->field_150, self->field_90,
                            Unk_c160c0_Parent(self->field_158->vf2()), u64(Unk_23f5ec0), 1, a1);
    Lock(self->field_190).m_ptr->field_a0 = self;
    self->field_198 = MakeA(self->field_150, self->field_90,
                            Unk_c160c0_Parent(self->field_158->vf2()), u64(Unk_23f5ec0), 1, a1);
    Lock(self->field_198).m_ptr->field_a0 = self;
}

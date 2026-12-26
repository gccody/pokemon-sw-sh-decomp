// Scope: common
//
// An object that has gflib3's system make what a resource of its holds, and has it freed again,
// a step at a time. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_b334e0.h"

struct Unk_b33500;
class Unk_b33500_Self : public Unk_239a418 {};

struct Unk_14c51c0_Global {
    u8 _0[0x60];
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14c51c0_Global, field_60, 0x60);
extern Unk_14c51c0_Global* Unk_24ba5a8;

bool Unk_b33510(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);
void Unk_b33640(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);
bool Unk_b336a0(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);
const u64* Unk_b334c0(const Unk_b33500* self, s32 id);
void Unk_ea0fd0(u64 from, void* to);
void Unk_14c6050(void* self);
void Unk_14c6100(void* self);
void Unk_14c6370(void* self);
void Unk_14c6450(void* self);

// The object's reference, taken out of the handle it comes in.
inline Unk_239a418_Ref<Unk_239a418> Unk_TakeRef(Unk_239a418_Ref<Unk_239a418_Handle>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}

// What to do next: 1 to make it, anything else to free it.
struct Unk_14c51c0_Request {
    u32 field_0;
    u32 field_4;
    u64* field_8;
};

struct Unk_14c51c0_Self {
    u8 _0[0x30];
    Unk_239a418_Allocator* field_30;
    u8 _38[0x10];
    Unk_239a418_Ref<Unk_b33500_Self> field_48;  // gflib3's system
    u8 _50[0x8];
    Unk_239a418_Ref<Unk_239a418> field_58;
    u8 _60[0x8];
    Unk_14c51c0_Request field_68;  // the next request
    Unk_14c51c0_Request field_78;  // the one being done
    bool field_88;
    u8 _89[0x1];
    u8 field_8a;  // the step
};
PKMN_OFFSET_ASSERT(Unk_14c51c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14c51c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14c51c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14c51c0_Self, field_8a, 0x8a);

// Lets go of an object: released first, then cleared.
inline void Unk_14c51c0_Drop(Unk_239a418_Ref<Unk_239a418>& ref) {
    if (ref.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(ref.m_ptr)->vf5();
        ref.m_ptr = nullptr;
    }
}

// Whether the system has made what the resource holds.
inline bool Unk_14c51c0_IsMade(const Unk_14c51c0_Self* self) {
    return Unk_b33510(self->field_48.m_ptr, Unk_TakeRef(self->field_58.m_ptr->vf2()));
}
inline void Unk_14c51c0_Free(const Unk_14c51c0_Self* self) {
    Unk_b33640(self->field_48.m_ptr, Unk_TakeRef(self->field_58.m_ptr->vf2()));
}
inline bool Unk_14c51c0_IsFree(const Unk_14c51c0_Self* self) {
    return Unk_b336a0(self->field_48.m_ptr, Unk_TakeRef(self->field_58.m_ptr->vf2()));
}

// NON_MATCHING: the original clears the next request through the object, not through the address it
// has just copied it from.
// 0x71014c51c0
void Unk_14c51c0(void* a0) {
    Unk_14c51c0_Self* self = static_cast<Unk_14c51c0_Self*>(a0);
    switch (self->field_8a) {
        case 0:
            if (self->field_68.field_0 == 0)
                return;
            self->field_78 = self->field_68;
            self->field_68 = Unk_14c51c0_Request();
            if (self->field_78.field_0 == 1)
                self->field_8a = 1;
            else
                self->field_8a = 4;
            break;
        case 1:
            Unk_14c6050(self);
            Unk_14c6100(self);
            ++self->field_8a;
        case 2:
            if (!Unk_14c51c0_IsMade(self))
                return;
            ++self->field_8a;
        case 3:
            Unk_14c6370(self);
            self->field_88 = true;
            self->field_8a = 7;
            break;
        case 4:
            Unk_14c6450(self);
            Unk_14c51c0_Free(self);
            ++self->field_8a;
        case 5:
            if (!Unk_14c51c0_IsFree(self))
                return;
            Unk_14c51c0_Drop(self->field_58);
            ++self->field_8a;
        case 6:
            self->field_88 = false;
            self->field_8a = 7;
            break;
        case 7:
            self->field_78 = Unk_14c51c0_Request();
            self->field_8a = 0;
            break;
    }
}

inline Unk_239a418_Ref<Unk_239a418> Unk_14c6100_Ask(Unk_239a418_Ref<Unk_b33500_Self> self,
                                                    u32 kind,
                                                    Unk_b334e0_Arg& arg) {
    return Unk_b334f0_call(reinterpret_cast<const Unk_b334f0*>(self.m_ptr), kind, &arg);
}

// 0x71014c6100
void Unk_14c6100(void* a0) {
    Unk_14c51c0_Self* self = static_cast<Unk_14c51c0_Self*>(a0);
    Unk_14c51c0_Global* global = Unk_24ba5a8;
    Unk_b334e0_Pair place = {0, 0};
    {
        Unk_239a418_Ref2<Unk_239a418> source(global->field_60);
        if (source.m_ptr != nullptr)
            Unk_ea0fd0(reinterpret_cast<u64>(source.m_ptr), &place);
        else
            Unk_ea0fd0(0, &place);
    }
    const u64 id = *Unk_b334c0(reinterpret_cast<const Unk_b33500*>(self->field_48.m_ptr), 0x1c);
    Unk_b334e0_Arg arg(self->field_30, id, 1, Unk_TakeRef(self->field_58.m_ptr->vf2()), place,
                       self->field_78.field_8, Unk_b334e0_None());
    arg.field_160 = 2;
    Unk_239a418_Ref2<Unk_239a418>(arg.field_40)
        .Swap(reinterpret_cast<Unk_239a418_Ref2<Unk_239a418>&>(arg.field_40));
    Unk_14c6100_Ask(self->field_48, 1, arg);
}

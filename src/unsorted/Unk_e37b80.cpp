// Scope: common
//
// Takes one of the field's objects of a kind (Unk_23e7750) out of the slots that hold it, and
// lets go of it. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

const Unk_239a418_Type* Unk_e38d90();

class Unk_23e7750 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_e38d90(); }

    u8 _60[0x1a0 - 0x60];
    u64 field_1a0;  // its name's hash
    u8 _1a8[0x894 - 0x1a8];
    s32 field_894;
};
PKMN_OFFSET_ASSERT(Unk_23e7750, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_894, 0x894);

// The field's objects, with their types' interface at 0x50.
class Unk_e37b80_Entry {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();

    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_e37b80_Entry, field_50, 0x50);
struct Unk_e37b80_Field {
    u8 _0[0xb0];
    Unk_e37b80_Entry** field_b0;
    Unk_e37b80_Entry** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_e37b80_Field, field_b0, 0xb0);
extern Unk_e37b80_Field* Unk_27d6158;

// The hash of no name.
const u64 kNoName = 0xcbf29ce484222645;

// What holds an object, weakly, and its name's hash.
struct Unk_e37b80_Slot {
    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_e37b80_Slot, 0x10);

// Whether the object of a handle is still there.
inline bool Unk_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}
// The object behind the interface.
template <class T>
inline T* Unk_As(Unk_239a498& interface) {
    return static_cast<T*>(&interface);
}
inline Unk_239a418_Ref<Unk_23e7750> Unk_LockObject(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_23e7750>();
    return Unk_Lock<Unk_23e7750>(handle.m_ptr);
}
// Whether one of the slots has a name.
inline bool Unk_Has(const Unk_e37b80_Slot* slots, s32 count, u64 name) {
    bool found = false;
    for (s32 i = 0; i < count; ++i) {
        const bool same = slots[i].field_8 == name;
        found |= same;
        if (same)
            break;
    }
    return found;
}

// 0x7100e37b80: whether the object was let go of. When it's gone already (`gone`), only its slot
// is emptied.
bool Unk_e37b80(const Unk_239a418_Ref<Unk_239a418_Handle>& target,
                Unk_e37b80_Slot* slots,
                s32 count,
                bool gone) {
    const Unk_239a418_Ref<Unk_23e7750> object = Unk_LockObject(target);
    const s32 state = object.m_ptr->field_894;
    if (state == 0 && !Unk_Has(slots, count, object.m_ptr->field_1a0))
        return false;
    u8 result = false;
    if (!gone) {
        Unk_e37b80_Field* field = Unk_27d6158;
        const Unk_239a418_Ref2<Unk_239a418_Handle> handle(target);
        for (Unk_e37b80_Entry **it = field->field_b0, **end = field->field_b8; it != end; ++it) {
            Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
            if (!Unk_IsKind<Unk_23e7750>(interface.vf_type()))
                continue;
            Unk_23e7750* one = Unk_As<Unk_23e7750>(interface);
            if (result)
                continue;
            Unk_239a418_Handle* own = one->vf2().m_ptr;
            if (handle.m_ptr == own) {
                if (!(*it)->vf17())
                    (*it)->vf16();
                result = true;
            } else {
                result = false;
            }
        }
    }
    if (state == 0) {
        const bool isLeft = gone && !result;
        if (result || isLeft) {
            for (s32 i = 0; i < count; ++i) {
                if (Unk_IsAlive(slots[i].field_0) && slots[i].field_0.m_ptr == target.m_ptr) {
                    slots[i].field_0.Reset();
                    slots[i].field_8 = kNoName;
                    if (isLeft)
                        result = true;
                    break;
                }
            }
        }
    }
    return result;
}

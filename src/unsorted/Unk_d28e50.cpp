// Scope: common
// How far an object has to turn to face another, both found by their ids among the manager's.
// Placeholder names: rename once the classes are known.
#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"

class Unk_23dcdd0 {
public:
    static Unk_239a418_Type* Unk_GetType();
};

// The class of the type 0x71027efd90, on Unk_23dcdd0's.
class Unk_23dd820 : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};

// A weak reference, taken over from an object's reference to its handle.
struct Unk_d28e50_Weak {
    Unk_d28e50_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) : m_handle(std::move(handle)) {}
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// 0x7100d29160: how far the first has to turn to face the second, in degrees.
f32 Unk_d29160(void* a0, void* a1);

inline f32 Unk_AngleTo(Unk_d28e50_Weak a, Unk_d28e50_Weak b) {
    return Unk_d29160(&a, &b);
}

// The manager's object with the id that isn't gone, or none.
inline Unk_23dd820* Unk_FindObject(const s64& id) {
    for (Unk_13f1360_Object*& object : Unk_27d6158->field_b0) {
        Unk_23dd820* found = object->Unk_Cast<Unk_23dd820>();
        if (found != nullptr && found->field_1a0 == id && !object->vf17())
            return found;
    }
    return nullptr;
}

// 0x7100d28e50
f32 Unk_d28e50(const s64& from, const s64& to) {
    const Unk_239a418_Ref<Unk_23dd820> first(Unk_FindObject(from));
    const Unk_239a418_Ref<Unk_23dd820> second(Unk_FindObject(to));
    if (first.m_ptr == nullptr || second.m_ptr == nullptr)
        return 0.0f;
    return Unk_AngleTo(static_cast<Unk_239a418_Base*>(first.m_ptr)->vf2(),
                       static_cast<Unk_239a418_Base*>(second.m_ptr)->vf2());
}

// Scope: common
// A field object's model, and whether it has more than one motion.
// Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_59a180_Names.h"

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d6980.
class Unk_d231e0_Model : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
class Unk_23dcdd0 : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
    u8 _1a8[0x408 - 0x1a8];
    std::vector<Unk_239a418_Ref<Unk_239a418_Handle>> field_408;  // handles of the models it shows
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_408, 0x408);
bool Unk_d24480(void* handle);

inline bool Unk_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

// 0x7100d231e0
// The first model of a field object, by its handle.
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d231e0(void* a0) {
    const auto* handle = static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>*>(a0);
    if (Unk_IsAlive(*handle)) {
        Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(handle->m_ptr->field_60);
        const Unk_239a418_Type* type = interface->vf_type();
        const Unk_239a418_Type* wanted = Unk_23dcdd0::Unk_GetType();
        while (type != wanted)
            type = type->field_0;
        const auto& models =
            reinterpret_cast<Unk_23dcdd0*>(reinterpret_cast<u8*>(interface) - 0x50)->field_408;
        if (!models.empty() && models[0].m_ptr != nullptr) {
            Unk_239a498* model = reinterpret_cast<Unk_239a498*>(models[0].m_ptr->field_60);
            if (model != nullptr && Unk_IsKind<Unk_d231e0_Model>(model->vf_type())) {
                Unk_239a418_Ref<Unk_239a418_Handle> result(
                    static_cast<Unk_239a418*>(model)->m_handle.m_ptr);
                return std::move(result);
            }
        }
    }
    return Unk_239a418_Ref<Unk_239a418_Handle>();
}

inline Unk_23dcdd0* Unk_d2a060_Cast(Unk_239a498& object) {
    return Unk_IsKind<Unk_23dcdd0>(object.vf_type())
               ? reinterpret_cast<Unk_23dcdd0*>(reinterpret_cast<u8*>(&object) - 0x50)
               : nullptr;
}
// An object as what gives its type: its interface at +0x50.
struct Unk_d2a060_Item {
    u64 _0[0xa];
    u64 field_50;
};
inline Unk_239a498& Unk_d2a060_Interface(Unk_13f1360_Object* object) {
    return *reinterpret_cast<Unk_239a498*>(&reinterpret_cast<Unk_d2a060_Item*>(object)->field_50);
}
inline Unk_23dcdd0* Unk_d2a060_Find(Unk_13f1360_Manager* manager, const u64& id) {
    for (auto& object : manager->field_b0) {
        Unk_23dcdd0* found = Unk_d2a060_Cast(Unk_d2a060_Interface(object));
        if (found != nullptr && found->field_1a0 == id && !object->vf17())
            return found;
    }
    return nullptr;
}
inline bool Unk_d2a060_Is(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_d24480(const_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&handle));
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_d2a060_Model(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_d231e0(const_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&handle));
}
inline s32 Unk_d2a060_Count(const Unk_59a180_Names* names) {
    return names->field_4()->size();
}

// 0x7100d2a060
// Whether the model that the object of an id shows has more than one motion.
bool Unk_d2a060(void* a0) {
    const u64& id = *static_cast<const u64*>(a0);
    const Unk_239a418_Ref<Unk_23dcdd0> object(Unk_d2a060_Find(Unk_27d6158, id));
    if (object.m_ptr == nullptr)
        return false;
    const Unk_239a418_Ref<Unk_239a418_Handle> shown = object.m_ptr->vf2();
    if (!Unk_d2a060_Is(Unk_239a418_Ref<Unk_239a418_Handle>(shown)))
        return false;
    const Unk_239a418_Ref<Unk_239a418_Handle> model =
        Unk_d2a060_Model(Unk_239a418_Ref<Unk_239a418_Handle>(shown));
    if (!Unk_IsAlive(model))
        return false;
    const Unk_23c1f90 file =
        Unk_59a180((model.m_ptr != nullptr ? Unk_Lock<Unk_d231e0_Model>(model.m_ptr)
                                           : Unk_239a418_Ref<Unk_d231e0_Model>())
                       .m_ptr);
    const Unk_59a180_Names* names = Unk_59a180_TableOf(file)->field_10();
    return names != nullptr && Unk_d2a060_Count(names) > 1;
}

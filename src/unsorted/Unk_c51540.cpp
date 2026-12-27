// Scope: common
// Starts a motion on a model: makes the object that plays it and gives it to the model's owner.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"

class Unk_23c1b18 : public Unk_239a418 {};
class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

class Unk_c51540_Model : public Unk_239a418 {
public:
    u8 _60[8];
    Unk_239a418_Ref2<Unk_239a418_Handle> field_68;  // the owner
};
PKMN_OFFSET_ASSERT(Unk_c51540_Model, field_68, 0x68);

// How the object that plays it is made; every argument by reference.
struct Unk_New {
    Unk_23c1b18* Unk_c520e0(void* allocator, void* model, void* motion, void* index, void* data);
};

void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& part);
void* Unk_c5aa90(void* motion, u32 index);
void* Unk_c51fd0(void* owner, void* allocator, void* model, void* data);

inline Unk_239a418_Ref<Unk_23c1b18> Unk_c51540_Hold(Unk_23c1b18* part) {
    Unk_239a418_Ref<Unk_23c1b18> held(part);
    Unk_239a418_Ref<Unk_23c1b18> given;
    given.m_ptr = held.Release();
    return given;
}
inline Unk_23c1b18* Unk_c51540_Make(Unk_239a418_Allocator* allocator,
                                    void* model,
                                    void* motion,
                                    u32* index,
                                    void* data) {
    Unk_New maker;
    return maker.Unk_c520e0(allocator, model, motion, index, data);
}
inline void* Unk_c51540_Data(Unk_27771c8* owner,
                             Unk_c51540_Model* model,
                             void* const& motion,
                             const u32& index) {
    void* data = Unk_c5aa90(motion, index);
    return Unk_c51fd0(owner, owner->field_8, &model, data);
}
inline void Unk_c51540_Give(Unk_27771c8* owner, Unk_23c1b18* object) {
    Unk_5d99d0(owner, Unk_c51540_Hold(object));
}
// 0x7100c51540
Unk_239a418_Ref<Unk_23c1b18> Unk_c51540(void* a0, void* a1, u32 index) {
    const Unk_239a418_Ref<Unk_c51540_Model>& model =
        *static_cast<const Unk_239a418_Ref<Unk_c51540_Model>*>(a0);
    void*& motion = *static_cast<void**>(a1);
    const Unk_239a418_Ref<Unk_27771c8> owner = Unk_LockIf<Unk_27771c8>(model.m_ptr->field_68.m_ptr);
    void* data = Unk_c51540_Data(owner.m_ptr, model.m_ptr, motion, index);
    Unk_23c1b18* object = Unk_c51540_Make(owner.m_ptr->field_8, a0, a1, &index, &data);
    Unk_c51540_Give(owner.m_ptr, object);
    return Unk_239a418_Ref<Unk_23c1b18>(object);
}

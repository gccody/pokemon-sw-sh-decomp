// Scope: common
//
// Looks a camera up by its key in the serialized file of its owner, and returns
// what it holds. The file is a FlatBuffers table with four lists by key id
// (fields 0xc, 6, 8 and 0xa) and three more (0xe, 0x10 and 0x12) whose keys also
// name a parent. Placeholder names.
#include <arm_neon.h>

#include <types.h>

#include "flatbuffers/flatbuffers.h"

namespace nn {
namespace util {
namespace detail {
extern const float FloatPi;
extern const float FloatDegree180;
}  // namespace detail
}  // namespace util
}  // namespace nn

namespace {
template <class T>
using Unk_Tables = flatbuffers::Vector<flatbuffers::Offset<T>>;

struct Unk_cad150_Vec {
    f32 X() const { return field_0; }
    f32 Y() const { return field_4; }
    f32 Z() const { return field_8; }

    f32 field_0;
    f32 field_4;
    f32 field_8;
};

struct Unk_cad150_Key : private flatbuffers::Table {
    u64 Id() const { return GetField<u64>(4, 0); }
    u64 Parent() const { return GetField<u64>(0xe, 0); }
};

// The angles are in degrees.
struct Unk_cad150_Camera : private flatbuffers::Table {
    const Unk_cad150_Vec* Position() const { return GetStruct<const Unk_cad150_Vec*>(4); }
    f32 Distance() const { return GetField<f32>(6, 0.0f); }
    const Unk_cad150_Vec* Rotation() const { return GetStruct<const Unk_cad150_Vec*>(8); }
    f32 Fov() const { return GetField<u8>(0xa, 0); }
};

// The entries share no base (as in the code flatc generates): with one, the
// kind 1 searches get another loop pointer. This one is only a key.
struct Unk_cad150_Entry : private flatbuffers::Table {
    const Unk_cad150_Key* Key() const { return GetPointer<const Unk_cad150_Key*>(4); }
    u64 KeyId() const { return Key()->Id(); }
};

// Kind 1: one camera.
struct Unk_cad150_Entry1 : private flatbuffers::Table {
    const Unk_cad150_Key* Key() const { return GetPointer<const Unk_cad150_Key*>(4); }
    u64 KeyId() const { return Key()->Id(); }
    const Unk_cad150_Camera* Camera() const { return GetPointer<const Unk_cad150_Camera*>(6); }
};

// Kind 2: two cameras.
struct Unk_cad150_Entry2 : private flatbuffers::Table {
    const Unk_cad150_Key* Key() const { return GetPointer<const Unk_cad150_Key*>(4); }
    u64 KeyId() const { return Key()->Id(); }
    const Unk_Tables<Unk_cad150_Camera>* Cameras() const {
        return GetPointer<const Unk_Tables<Unk_cad150_Camera>*>(6);
    }
};

// Kind 3: two points.
struct Unk_cad150_Entry3 : private flatbuffers::Table {
    const Unk_cad150_Key* Key() const { return GetPointer<const Unk_cad150_Key*>(4); }
    u64 KeyId() const { return Key()->Id(); }
    bool Field_6() const { return GetField<u8>(6, 0) != 0; }
    const Unk_cad150_Vec* Field_8() const { return GetStruct<const Unk_cad150_Vec*>(8); }
    const Unk_cad150_Vec* Field_a() const { return GetStruct<const Unk_cad150_Vec*>(0xa); }
    f32 Roll() const { return GetField<f32>(0xc, 0.0f); }
    f32 Fov() const { return GetField<u8>(0xe, 0); }
};

struct Unk_cad150_Root : private flatbuffers::Table {
    template <class T>
    const Unk_Tables<T>* List(u16 field) const {
        return GetPointer<const Unk_Tables<T>*>(field);
    }
};

inline float32x4_t Unk_Vector(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}

inline f32 Unk_ToRadian(f32 degree) {
    return degree * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
}
}  // namespace

struct Unk_cad150_View {
    void SetPosition(const Unk_cad150_Camera* camera) {
        field_0 = Unk_Vector(0.0f, 0.0f, camera->Distance());
        field_10 =
            Unk_Vector(camera->Position()->X(), camera->Position()->Y(), camera->Position()->Z());
    }
    void SetRotation(const Unk_cad150_Camera* camera) {
        field_24 = Unk_ToRadian(camera->Rotation()->X());
        field_20 = Unk_ToRadian(camera->Rotation()->Y());
        field_28 = Unk_ToRadian(camera->Rotation()->Z());
        field_2c = Unk_ToRadian(camera->Fov());
    }

    float32x4_t field_0 = {};
    float32x4_t field_10 = {};
    f32 field_20 = 0.0f;
    f32 field_24 = 0.0f;
    f32 field_28 = 0.0f;
    f32 field_2c = 0.0f;
    u32 field_30 = 0;
};
PKMN_SIZE_ASSERT(Unk_cad150_View, 0x40);
PKMN_OFFSET_ASSERT(Unk_cad150_View, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cad150_View, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cad150_View, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_cad150_View, field_30, 0x30);

struct Unk_cad150_Result {
    u32 field_0 = 0;  // the entry's kind, 0 when only the first list has it or none does
    s32 field_4 = -1;
    f32 field_8 = 0.0f;
    u32 field_c = 0;
    Unk_cad150_View field_10;
    Unk_cad150_View field_50;
    bool field_90 = false;
    bool field_91 = false;
    bool field_92 = false;
    bool field_93 = false;
};
PKMN_SIZE_ASSERT(Unk_cad150_Result, 0xa0);
PKMN_OFFSET_ASSERT(Unk_cad150_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cad150_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cad150_Result, field_90, 0x90);

struct Unk_cad150_File {
    u8 _0[0x190];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_cad150_File, field_190, 0x190);

struct Unk_cad150_Self {
    u8 _0[0x68];
    const Unk_cad150_File* field_68;
};
PKMN_OFFSET_ASSERT(Unk_cad150_Self, field_68, 0x68);

// Reads the rest of the key's fields into the result, field_92 with them.
void Unk_cae670(void* result, void* key);

namespace {
inline void Unk_ReadKey(Unk_cad150_Result& result, const Unk_cad150_Key* key) {
    Unk_cae670(&result, const_cast<Unk_cad150_Key*>(key));
}

inline bool Unk_Find1(Unk_cad150_Result& result,
                      const Unk_Tables<Unk_cad150_Entry1>* list,
                      const u64& id) {
    for (u32 i = 0; i < list->size(); ++i) {
        const Unk_cad150_Entry1* entry = list->Get(i);
        if (id == entry->KeyId()) {
            result.field_0 = 1;
            Unk_ReadKey(result, entry->Key());
            const Unk_cad150_Camera* camera = entry->Camera();
            result.field_10.SetPosition(camera);
            result.field_10.SetRotation(camera);
            return true;
        }
    }
    return false;
}

inline bool Unk_Find2(Unk_cad150_Result& result, const Unk_cad150_Root* root, const u64& id) {
    const auto* list = root->List<Unk_cad150_Entry2>(8);
    for (u32 i = 0; i < list->size(); ++i) {
        const Unk_cad150_Entry2* entry = list->Get(i);
        if (id == entry->KeyId()) {
            result.field_0 = 2;
            Unk_ReadKey(result, entry->Key());
            const Unk_cad150_Camera* first = entry->Cameras()->Get(0);
            const Unk_cad150_Camera* last = entry->Cameras()->Get(1);
            result.field_10.SetPosition(first);
            result.field_10.SetRotation(first);
            result.field_50.SetPosition(last);
            result.field_50.SetRotation(last);
            return true;
        }
    }
    return false;
}

inline bool Unk_Find3(Unk_cad150_Result& result, const Unk_cad150_Root* root, const u64& id) {
    const auto* list = root->List<Unk_cad150_Entry3>(0xa);
    for (u32 i = 0; i < list->size(); ++i) {
        const Unk_cad150_Entry3* entry = list->Get(i);
        if (id == entry->KeyId()) {
            result.field_0 = 3;
            Unk_ReadKey(result, entry->Key());
            result.field_90 = entry->Field_6();
            result.field_10.field_0 =
                Unk_Vector(entry->Field_8()->X(), entry->Field_8()->Y(), entry->Field_8()->Z());
            result.field_10.field_10 =
                Unk_Vector(entry->Field_a()->X(), entry->Field_a()->Y(), entry->Field_a()->Z());
            result.field_10.field_28 = Unk_ToRadian(entry->Roll());
            result.field_10.field_2c = Unk_ToRadian(entry->Fov());
            return true;
        }
    }
    return false;
}

inline bool Unk_FindChild1(Unk_cad150_Result& result,
                           const Unk_cad150_Root* root,
                           const u64& id,
                           const u64& child) {
    const auto* list = root->List<Unk_cad150_Entry1>(0xe);
    for (u32 i = 0; i < list->size(); ++i) {
        const Unk_cad150_Entry1* entry = list->Get(i);
        const Unk_cad150_Key* key = entry->Key();
        const bool same_parent = id == key->Parent();
        const bool same_id = child == key->Id();
        if (same_parent && same_id) {
            result.field_0 = 1;
            Unk_ReadKey(result, entry->Key());
            const Unk_cad150_Camera* camera = entry->Camera();
            result.field_10.SetPosition(camera);
            result.field_10.SetRotation(camera);
            return true;
        }
    }
    return false;
}

inline bool Unk_FindChild2(Unk_cad150_Result& result,
                           const Unk_cad150_Root* root,
                           const u64& id,
                           const u64& child) {
    const auto* list = root->List<Unk_cad150_Entry2>(0x10);
    for (u32 i = 0; i < list->size(); ++i) {
        const Unk_cad150_Entry2* entry = list->Get(i);
        const Unk_cad150_Key* key = entry->Key();
        const bool same_parent = id == key->Parent();
        const bool same_id = child == key->Id();
        if (same_parent && same_id) {
            result.field_0 = 2;
            Unk_ReadKey(result, entry->Key());
            const Unk_cad150_Camera* first = entry->Cameras()->Get(0);
            const Unk_cad150_Camera* last = entry->Cameras()->Get(1);
            result.field_10.SetPosition(first);
            result.field_10.SetRotation(first);
            result.field_50.SetPosition(last);
            result.field_50.SetRotation(last);
            return true;
        }
    }
    return false;
}

inline bool Unk_FindChild3(Unk_cad150_Result& result,
                           const Unk_cad150_Root* root,
                           const u64& id,
                           const u64& child) {
    const auto* list = root->List<Unk_cad150_Entry3>(0x12);
    for (u32 i = 0; i < list->size(); ++i) {
        const Unk_cad150_Entry3* entry = list->Get(i);
        const Unk_cad150_Key* key = entry->Key();
        const bool same_parent = id == key->Parent();
        const bool same_id = child == key->Id();
        if (same_parent && same_id) {
            result.field_0 = 3;
            Unk_ReadKey(result, entry->Key());
            result.field_90 = entry->Field_6();
            result.field_10.field_0 =
                Unk_Vector(entry->Field_8()->X(), entry->Field_8()->Y(), entry->Field_8()->Z());
            result.field_10.field_10 =
                Unk_Vector(entry->Field_a()->X(), entry->Field_a()->Y(), entry->Field_a()->Z());
            result.field_10.field_28 = Unk_ToRadian(entry->Roll());
            result.field_10.field_2c = Unk_ToRadian(entry->Fov());
            return true;
        }
    }
    return false;
}

}  // namespace

// 0x7100cad150 (Shield 0x7100cad180): the entry with the id `first`; if the first list has it, the
// one with the id `second` in its place. When Unk_cae670 sets field_92 for its key, the entry with
// the id `second` whose key names it as the parent replaces it.
Unk_cad150_Result Unk_cad150(const Unk_cad150_Self* self, const u64& first, const u64& second) {
    Unk_cad150_Result result;
    const auto* root = flatbuffers::GetRoot<Unk_cad150_Root>(self->field_68->field_190);
    u64 id = first;
    const auto* list = root->List<Unk_cad150_Entry>(0xc);
    for (u32 i = 0; i < list->size(); ++i) {
        const Unk_cad150_Entry* entry = list->Get(i);
        if (id == entry->KeyId()) {
            result.field_0 = 0;
            Unk_ReadKey(result, entry->Key());
            id = second;
            result.field_91 = true;
            break;
        }
    }
    if (!Unk_Find1(result, root->List<Unk_cad150_Entry1>(6), id) && !Unk_Find2(result, root, id) &&
        !Unk_Find3(result, root, id))
        return result;
    if (result.field_92) {
        if (Unk_FindChild1(result, root, id, second))
            return result;
        if (Unk_FindChild2(result, root, id, second))
            return result;
        if (Unk_FindChild3(result, root, id, second))
            return result;
    }
    return result;
}

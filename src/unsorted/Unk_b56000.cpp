// Scope: common
//
// What a battle's scene has of its characters (0x7100b56000): their table, the names in it, what
// loads their models and what it's given to dress them. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include <memory>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

void Unk_b56690(void* self);

// The characters' table (src/unsorted/Unk_b569c0.cpp).
class Unk_b569c0 {
public:
    explicit Unk_b569c0(Unk_239a418_Allocator* allocator);
    ~Unk_b569c0() { Unk_b56690(this); }

    alignas(16) u8 _0[0x290];
};
PKMN_SIZE_ASSERT(Unk_b569c0, 0x290);

// The names in it (src/unsorted/Unk_b729e0.cpp).
class Unk_23d0ab8 : public Unk_239a418 {
public:
    Unk_23d0ab8(Unk_239a418_Allocator* allocator, void* table);
    virtual void vf6();

    u8 _60[0x7a0 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23d0ab8, 0x7a0);

// What loads their models.
class Unk_23d08c0 : public Unk_239a418 {
public:
    Unk_23d08c0(Unk_239a418_Allocator* allocator,
                Unk_239a418_Ref<Unk_239a418_Handle> names,
                void* table);

    alignas(16) u8 _60[0x7c0 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23d08c0, 0x7c0);

// The parts' names (src/unsorted/Unk_b749c0.cpp).
class Unk_23d0c48 : public Unk_239a4c0 {
public:
    explicit Unk_23d0c48(void* table);
    void vf2() override;

    u8 _58[0x268 - 0x58];
};
PKMN_SIZE_ASSERT(Unk_23d0c48, 0x268);

class Unk_23cf1f0;
Unk_23cf1f0* Unk_b568a0(void* self, void* allocator, void* a2, void* models, void* names);

struct Unk_24ba760_Data {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba760_Data, field_68, 0x68);
extern Unk_24ba760_Data* Unk_24ba760;

template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<void*>(static_cast<const void*>(&object));
}

// As Unk_NewRef, for the class that brings the models and the names together.
inline Unk_239a418_Ref<Unk_239a418> Unk_NewCharacters(Unk_239a418_Allocator* heap,
                                                      Unk_239a418_Allocator*& allocator,
                                                      Unk_239a418_Ref<Unk_239a418_Handle>&& models,
                                                      Unk_239a418_Ref<Unk_239a418_Handle>&& names) {
    return Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
        Unk_b568a0(Unk_AddressOf(Unk_New()), heap, &allocator, &models, &names)));
}

class Unk_23d0750 final {
public:
    explicit Unk_23d0750(Unk_239a418_Allocator* allocator);
    virtual ~Unk_23d0750();

    std::unique_ptr<Unk_b569c0, Unk_23f4660_Deleter> field_8;
    Unk_239a418_Ref<Unk_23d08c0> field_28;
    Unk_239a418_Ref<Unk_23d0ab8> field_30;
    Unk_239a418_Ref<Unk_239a418> field_38;
    Unk_239a4c0_Ref<Unk_23d0c48> field_40;
};
PKMN_SIZE_ASSERT(Unk_23d0750, 0x48);

// 0x7100b56000
Unk_23d0750::Unk_23d0750(Unk_239a418_Allocator* allocator) {
    Unk_239a418_Allocator* heap = Unk_24ba760->field_68;
    field_8 = Unk_2771620_MakeUnique<Unk_b569c0>(heap, heap);
    field_30 = Unk_NewRef<Unk_23d0ab8>(allocator, allocator, field_8.get());
    field_28 = Unk_NewRef<Unk_23d08c0>(
        allocator, allocator, Unk_239a418_Ref<Unk_239a418_Handle>(field_30.m_ptr->m_handle),
        field_8.get());
    field_38 = Unk_NewCharacters(allocator, allocator, field_28.m_ptr->vf2(),
                                 Unk_239a418_Ref<Unk_239a418_Handle>(field_30.m_ptr->m_handle));
    field_40 =
        Unk_239a4c0_Ref<Unk_23d0c48>(Unk_New().Create<Unk_23d0c48>(allocator, field_8.get()));
}

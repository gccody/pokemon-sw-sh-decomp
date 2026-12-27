// Scope: common
// The option bar of a state's menu: what its entries say, and what it calls. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_eb7390.h"

struct Unk_23f5318 {
    static const Unk_239a418_Type* Unk_GetType();
};
// An app's frame (type 0x71027d9380).
class Unk_144ded0_Frame : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }

    u8 _60[0x548 - 0x60];
    Unk_f498d0_Owner* field_548;
};
PKMN_OFFSET_ASSERT(Unk_144ded0_Frame, field_548, 0x548);

struct Unk_144ded0_Self {
    u8 _0[0x60];
    Unk_239a418_Handle* field_60;  // the app's frame
    u8 _68[0x10];
    Unk_f498d0_Self* field_78;  // the view
    Unk_23f6118* field_80;      // the option bar
};
PKMN_OFFSET_ASSERT(Unk_144ded0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_144ded0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_144ded0_Self, field_80, 0x80);

struct Unk_eb7720;
void Unk_eb75e0(u64 bar);
void Unk_eb7720_call(const Unk_eb7720* bar, u32 index, void* name);
bool Unk_1449160(void* view);
void Unk_144e520(void* self, u8* count);

#pragma GCC visibility push(hidden)
extern const Unk_5cfad0_Literal Unk_243c810;
void Unk_144ec70(u64, u64, u64);
void Unk_144ec80_update();
struct Unk_144ec90;
struct Unk_144ec90_arg1;
void Unk_144ec90_set(const Unk_144ec90*, Unk_144ec90_arg1*);
struct Unk_144eca0;
struct Unk_144eca0_arg1;
void Unk_144eca0_set(const Unk_144eca0*, Unk_144eca0_arg1*);
void Unk_144ecb0(u64, u64, u64);
void Unk_144ecc0_update();
struct Unk_144ecd0;
struct Unk_144ecd0_arg1;
void Unk_144ecd0_set(const Unk_144ecd0*, Unk_144ecd0_arg1*);
struct Unk_144ece0;
struct Unk_144ece0_arg1;
void Unk_144ece0_set(const Unk_144ece0*, Unk_144ece0_arg1*);
void Unk_144ecf0(void*, u64, void*);
void Unk_144ed30_update();
struct Unk_144ed40;
struct Unk_144ed40_arg1;
void Unk_144ed40_set(const Unk_144ed40*, Unk_144ed40_arg1*);
struct Unk_144ed50;
struct Unk_144ed50_arg1;
void Unk_144ed50_set(const Unk_144ed50*, Unk_144ed50_arg1*);
#pragma GCC visibility pop

// The bar's callback: what it holds, and its functions.
class Unk_144ded0_Callable {
public:
    template <class A, class B, class C, class D>
    Unk_144ded0_Callable(void* self, A call, B destroy, C copy, D move) {
        *reinterpret_cast<void**>(&field_20) = self;
        u64* words = reinterpret_cast<u64*>(this);
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    ~Unk_144ded0_Callable() {
        if (void (*manager)(void*) = field_0.field_8) {
            field_0.field_18 = 0;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            manager(field_20);
        }
    }
    operator const Unk_23f6118_Callable&() const {
        return reinterpret_cast<const Unk_23f6118_Callable&>(*this);
    }

    Unk_23f6118_Callable::Calls field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_144ded0_Callable, 0x80);

using Unk_144ded0_Ref = Unk_239a418_Ref<Unk_239a418>;

static inline Unk_144ded0_Ref Unk_144ded0_Model(Unk_144ded0_Self* self) {
    return Unk_239a418_Ref<Unk_f498d0_Parts>(self->field_78->field_100.field_1b0).m_ptr->field_2e8;
}
static inline Unk_144ded0_Ref Unk_144ded0_Scene(Unk_144ded0_Self* self) {
    Unk_f498d0_Owner* views =
        Unk_DynamicCast<Unk_144ded0_Frame>(reinterpret_cast<Unk_239a498*>(self->field_60->field_60))
            ->field_548;
    return Unk_e7eb10(views->field_b0, 0).m_ptr->field_60;
}
static inline void Unk_144ded0_Say(const Unk_144ded0_Ref& scene,
                                   u64 key,
                                   const Unk_144ded0_Ref& model) {
    Unk_67d450(scene.m_ptr, &key, model.m_ptr);
}
static inline void Unk_144ded0_Set(Unk_23f6118* bar, u32 index, u32 state, Unk_144ded0_Ref model) {
    bar->Unk_eb7570(index, state, model);
}
static inline void Unk_144ded0_Name(Unk_23f6118* bar, u32 index, const Unk_5cfaf0_Name& name) {
    Unk_eb7720_call(reinterpret_cast<const Unk_eb7720*>(bar), index,
                    const_cast<Unk_5cfaf0_Name*>(&name));
}

// 0x710144ded0
void Unk_144ded0(void* a0) {
    Unk_144ded0_Self* self = static_cast<Unk_144ded0_Self*>(a0);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_80));
    Unk_144ded0_Ref model = Unk_144ded0_Model(self);
    Unk_144ded0_Ref scene = Unk_144ded0_Scene(self);
    u8 count = 0;
    Unk_144e520(self, &count);
    self->field_80->Unk_eb76b0(Unk_144ded0_Callable(self, &Unk_144ecb0, &Unk_144ecc0_update,
                                                    &Unk_144ecd0_set, &Unk_144ece0_set));
}

// 0x710144e0c0
void Unk_144e0c0(void* a0) {
    Unk_144ded0_Self* self = static_cast<Unk_144ded0_Self*>(a0);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_80));
    Unk_144ded0_Ref model = Unk_144ded0_Model(self);
    Unk_144ded0_Ref scene = Unk_144ded0_Scene(self);
    u8 count = 0;
    Unk_144e520(self, &count);
    self->field_80->Unk_eb76b0(Unk_144ded0_Callable(self, &Unk_144ec70, &Unk_144ec80_update,
                                                    &Unk_144ec90_set, &Unk_144eca0_set));
}

// 0x710144e2b0
void Unk_144e2b0(void* a0) {
    Unk_144ded0_Self* self = static_cast<Unk_144ded0_Self*>(a0);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_80));
    Unk_144ded0_Ref model = Unk_144ded0_Model(self);
    Unk_144ded0_Ref scene = Unk_144ded0_Scene(self);
    u8 count = 0;
    Unk_144e520(self, &count);
    Unk_144ded0_Say(scene, 0xae7f34804a0febe0, model);
    Unk_144ded0_Set(self->field_80, count++, 0, model);
    self->field_80->Unk_eb76b0(Unk_144ded0_Callable(self, &Unk_144ecf0, &Unk_144ed30_update,
                                                    &Unk_144ed40_set, &Unk_144ed50_set));
}

// 0x710144e520
// The entries that every menu of the state has.
void Unk_144e520(void* a0, u8* count) {
    Unk_144ded0_Self* self = static_cast<Unk_144ded0_Self*>(a0);
    Unk_144ded0_Ref model = Unk_144ded0_Model(self);
    Unk_144ded0_Ref scene = Unk_144ded0_Scene(self);
    Unk_144ded0_Say(scene, 0xae7f35804a0fed93, model);
    Unk_144ded0_Set(self->field_80, (*count)++, 1, model);
    Unk_144ded0_Say(scene, 0xae7f37804a0ff0f9, model);
    Unk_144ded0_Set(self->field_80, (*count)++, 4, model);
    Unk_144ded0_Say(scene, 0xae7f36804a0fef46, model);
    Unk_144ded0_Set(self->field_80, *count, 2, model);
    Unk_144ded0_Name(self->field_80, (*count)++, Unk_243c810.Unk_5cfad0());
    if (Unk_1449160(self->field_78)) {
        Unk_144ded0_Say(scene, 0xae7f38804a0ff2ac, model);
        Unk_144ded0_Set(self->field_80, *count, 3, model);
        Unk_144ded0_Name(self->field_80, (*count)++, Unk_243c810.Unk_5cfad0());
    }
}

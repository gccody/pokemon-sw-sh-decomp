// Scope: common
//
// Starts an effect found by its name's hash, tied to the object a weak reference holds, and
// keeps it in the list of those running. Placeholder names: rename once the classes are known.
#include <types.h>
#include <utility>

#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"

struct Unk_13e4b50_Cache;
class Unk_242f498 : public Unk_239a418 {};
class Unk_23f5ec8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23f1b08 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5ec8::Unk_GetType());
        return &type;
    }

    u8 _60[0x20];
    Unk_239a418_Ref<Unk_239a418> field_80;
};
PKMN_OFFSET_ASSERT(Unk_23f1b08, field_80, 0x80);

struct Unk_e3fe50_Model : public Unk_239a418 {
    void SetSettings(Unk_239a418_Ref<Unk_239a418> settings) { field_a8 = settings; }

    u8 _60[0x48];
    Unk_239a418_Ref<Unk_239a418> field_a8;
};
PKMN_OFFSET_ASSERT(Unk_e3fe50_Model, field_a8, 0xa8);

class alignas(16) Unk_23f1820 : public Unk_239a418 {
public:
    Unk_23f1820();

    u8 _60[8];
    Unk_239a418_Ref<Unk_e3fe50_Model> field_68;
    u8 _70[0x170];
};
PKMN_OFFSET_ASSERT(Unk_23f1820, field_68, 0x68);
PKMN_SIZE_ASSERT(Unk_23f1820, 0x1e0);
extern template Unk_23f1820* Unk_New::Create<Unk_23f1820>(Unk_239a418_Allocator*);

struct Unk_e3fe50_Resources : public Unk_239a418 {
    u8 _60[0x60];
    Unk_239a418_Ref<Unk_239a418> field_c0;
};
PKMN_OFFSET_ASSERT(Unk_e3fe50_Resources, field_c0, 0xc0);
struct Unk_e3fe50_System : public Unk_239a418 {
    u8 _60[0x180];
    Unk_239a418_Ref<Unk_e3fe50_Resources> field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_e3fe50_System, field_1e0, 0x1e0);
struct Unk_e3fe50_Global {
    u8 _0[0xb8];
    Unk_239a418_Ref<Unk_e3fe50_System> field_b8;
};
struct Unk_e3fe50_Heaps {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
extern Unk_e3fe50_Global* Unk_24ba5a8;
extern Unk_e3fe50_Heaps* Unk_24ba560;

struct Unk_e3fe50_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[8];
    Unk_239a418_Ref<Unk_239a418> field_78;
    u8 _80[0x40];
    u8 field_c0[0x28];  // a vector of those running
};
PKMN_OFFSET_ASSERT(Unk_e3fe50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e3fe50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e3fe50_Self, field_c0, 0xc0);

Unk_239a418_Ref<Unk_242f498> Unk_13e4fc0(Unk_13e4b50_Cache* cache, u64 hash);
void Unk_e3d620(Unk_23f1820*, void*, void*, void*, u32, u64, u64);
void Unk_e40f80(void*, void*);

namespace {
// A reference passed by value, to a function declared with a plain pointer.
inline void* Unk_Pass(const Unk_239a418_Ref<Unk_239a418>& value) {
    return const_cast<Unk_239a418_Ref<Unk_239a418>*>(&value);
}
template <class T>
inline Unk_239a418_Ref<T> Unk_LockIf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}
}  // namespace

// 0x7100e3fe50
Unk_239a418_Ref<Unk_239a418> Unk_e3fe50(void* a0, void* a1, u32 kind, u64 a3, u64 a4) {
    Unk_e3fe50_Self* self = static_cast<Unk_e3fe50_Self*>(a0);
    Unk_239a418_Ref<Unk_e3fe50_System> system = Unk_24ba5a8->field_b8;
    Unk_239a418_Ref<Unk_e3fe50_Resources> resources = system.m_ptr->field_1e0;
    Unk_New maker;
    Unk_239a418_Ref<Unk_242f498> file = Unk_13e4fc0(
        reinterpret_cast<Unk_13e4b50_Cache*>(resources.m_ptr), *static_cast<const u64*>(a1));
    if (file.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_239a418>();
    Unk_239a418_Ref<Unk_239a418> target = Unk_LockIf<Unk_23f1b08>(self->field_68).m_ptr->field_80;
    Unk_239a418_Ref<Unk_23f1820> effect(maker.Create<Unk_23f1820>(Unk_24ba560->field_68));
    Unk_e3d620(effect.m_ptr, Unk_Pass(Unk_239a418_Ref<Unk_239a418>(self->field_78)),
               Unk_Pass(Unk_239a418_Ref<Unk_239a418>(target)),
               Unk_Pass(Unk_239a418_Ref<Unk_239a418>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(file))),
               kind, a3, a4);
    Unk_239a418_Ref<Unk_239a418> settings = resources.m_ptr->field_c0;
    Unk_239a418_Ref<Unk_e3fe50_Model>(effect.m_ptr->field_68).m_ptr->SetSettings(settings);
    Unk_e40f80(self->field_c0, &effect);
    return std::move(reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(effect));
}

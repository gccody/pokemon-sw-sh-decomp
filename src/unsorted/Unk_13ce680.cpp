// Scope: common
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"
#include "unsorted/unk_133d350/Unk_2434918.h"
// The type of Unk_23982a8 (0x71027d6980): its getter's copy that this TU calls.
Unk_239a418_Type* Unk_b4a5e0();
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b4a5e0(); }
    u64 _60[0x64];
    Unk_23d4470_Callable field_380;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_380, 0x380);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d231e0(void* self);
// What the table of 0x71013cec50 keeps: its first override gives a reference.
struct Unk_13cec50_Entry : Unk_239a418 {};
void* Unk_13cec50(void* table, void* key);
bool Unk_d24480(void* handle);
struct Unk_13b2320;
struct Unk_13b2320_arg1;
void Unk_13b2320_set(Unk_13b2320* self, const Unk_13b2320_arg1* key);
__attribute__((visibility("hidden"))) void Unk_13cedd0(void* self, void* model);
__attribute__((visibility("hidden"))) void Unk_13cee80_update();
struct Unk_13cee90;
struct Unk_13cee90_arg1;
__attribute__((visibility("hidden"))) void Unk_13cee90_set(const Unk_13cee90* self,
                                                           Unk_13cee90_arg1* value);
struct Unk_13ceea0;
struct Unk_13ceea0_arg1;
__attribute__((visibility("hidden"))) void Unk_13ceea0_set(const Unk_13ceea0* self,
                                                           Unk_13ceea0_arg1* value);
extern void* Unk_27d6158;

struct Unk_13cec50_Key;
inline void* Unk_13cec50_At(void* table, const Unk_13cec50_Key& key) {
    return Unk_13cec50(table, const_cast<Unk_13cec50_Key*>(&key));
}
struct Unk_24357a8_Literal {
    Unk_24357a8_Literal() : field_8("") { field_0 = 0xcbf29ce484222645; }

    u64 field_0;
    const char* field_8;
};
struct Unk_24357a8_Name : Unk_24357a8_Literal {
    u64 field_10 = 0;
    Unk_239a418_Ref<Unk_239a418> field_18;
    bool field_20 = false;
};
class Unk_24357a8 : public Unk_2434918 {
public:
    Unk_24357a8(u64 a0, void* a1, void* a2);
    ~Unk_24357a8() override;
    const Unk_239a418_Type* vf_type() override;
    bool vf7(bool value) override;

    Unk_24357a8_Name field_100;
    u32 field_128 = 0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_130;
    bool field_138 = false;
    bool field_139 = false;
};
PKMN_OFFSET_ASSERT(Unk_24357a8, field_139, 0x139);
// 0x71013ce680
Unk_24357a8::~Unk_24357a8() {
    if (field_139) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_d231e0(&field_130);
        Unk_239a418_Ref<Unk_23982a8> object = handle.m_ptr != nullptr
                                                  ? Unk_Lock<Unk_23982a8>(handle.m_ptr)
                                                  : Unk_239a418_Ref<Unk_23982a8>();
        if (void (*manager)(void*) = object.m_ptr->field_380.field_8) {
            object.m_ptr->field_380.Clear();
            manager(object.m_ptr->field_380.field_20);
        }
    }
}

// Sets the model's callable.
inline void Unk_24357a8_Set(Unk_23d4470_Callable& callable, Unk_24357a8* self) {
    if (void (*manager)(void*) = callable.field_8) {
        callable.Clear();
        manager(callable.field_20);
    }
    *reinterpret_cast<Unk_24357a8**>(callable.field_20) = self;
    callable.field_0 = reinterpret_cast<u64>(&Unk_13cedd0);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_13cee80_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_13cee90_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_13ceea0_set);
}
inline bool Unk_24357a8_Is(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_d24480(const_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&handle));
}

struct Unk_13cec50_Key {
    explicit Unk_13cec50_Key(const u64& id) : field_0(&id) {}
    const u64* field_0;
};
inline Unk_239a418_Ref<Unk_13cec50_Entry> Unk_24357a8_Entry(const u64& id) {
    return Unk_239a418_Ref<Unk_13cec50_Entry>(
        static_cast<Unk_13cec50_Entry*>(Unk_13cec50_At(Unk_27d6158, Unk_13cec50_Key(id))));
}
// 0x71013ce3f0
Unk_24357a8::Unk_24357a8(u64 a0, void* a1, void* a2)
    : Unk_2434918(a0, static_cast<const u64*>(a1)) {
    Unk_13b2320_set(reinterpret_cast<Unk_13b2320*>(this), static_cast<const Unk_13b2320_arg1*>(a2));
    field_130 = Unk_24357a8_Entry(field_70).m_ptr->vf2();
    if (Unk_24357a8_Is(Unk_239a418_Ref<Unk_239a418_Handle>(field_130)))
        field_139 = true;
    if (field_139) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_d231e0(&field_130);
        Unk_239a418_Ref<Unk_23982a8> object = handle.m_ptr != nullptr
                                                  ? Unk_Lock<Unk_23982a8>(handle.m_ptr)
                                                  : Unk_239a418_Ref<Unk_23982a8>();
        Unk_24357a8_Set(object.m_ptr->field_380, this);
    }
}

// Scope: common
// A script command: a callback with a value set in the thing of a name that the script's owner
// keeps. Placeholder names: rename once the classes are known.
#include <functional>
#include <new>

#include <types.h>

#include "unsorted/unk_133d350/Unk_13aeed0.h"

struct Unk_13b2320;
struct Unk_13b2320_arg1;
struct Unk_13b15e0_Self;
Unk_239a418_Ref<Unk_239a418> Unk_13b15e0(Unk_13b15e0_Self* self, void* a1, void* name);
void Unk_13b2320_set(Unk_13b2320* self, const Unk_13b2320_arg1* key);
struct Unk_13b2260_Self;
void Unk_13b2260(Unk_13b2260_Self* self, const std::function<bool(void*)>& callback);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
extern Unk_24ba560_Data_0* Unk_24ba560;

// The callable (src/unsorted/clone/Unk_13b1ff0.cpp) and the std::function that holds it.
class __attribute__((visibility("hidden"))) Unk_24348d0 {
public:
    explicit Unk_24348d0(u32 value) : field_8(value) {}
    virtual ~Unk_24348d0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();

    u32 field_8;
};
struct Unk_13b0380_Callback {
    explicit Unk_13b0380_Callback(u32 value) { field_20 = new (_0) Unk_24348d0(value); }
    ~Unk_13b0380_Callback() { reinterpret_cast<std::function<bool(void*)>*>(this)->~function(); }

    alignas(16) u8 _0[0x20];
    Unk_24348d0* field_20;
};
PKMN_OFFSET_ASSERT(Unk_13b0380_Callback, field_20, 0x20);

struct Unk_13b0380_Args {
    s64 field_0;
    u64 field_8;
    s64 field_10;
    u64 field_18;
};

// 0x71013b0380
u64 Unk_13b0380(void* a0, void* a1) {
    const Unk_13b0380_Args* args = static_cast<const Unk_13b0380_Args*>(a1);
    u64 key = args->field_8;
    Unk_239a418_Ref<Unk_239a418> name =
        Unk_13aeed0_Text(static_cast<Unk_66efd0*>(a0), args->field_10);
    u32 value = args->field_18;
    void* scene = Unk_24ba560->field_68;
    Unk_239a418_Ref<Unk_239a418> object = Unk_13b15e0(
        reinterpret_cast<Unk_13b15e0_Self*>(static_cast<Unk_13aeed0_Script*>(a0)->field_84), scene,
        name.m_ptr == nullptr ? const_cast<u64*>(&Unk_1b14200)
                              : reinterpret_cast<u64*>(reinterpret_cast<u8*>(name.m_ptr) + 0x58));
    Unk_13b2320_set(reinterpret_cast<Unk_13b2320*>(object.m_ptr),
                    reinterpret_cast<const Unk_13b2320_arg1*>(&key));
    Unk_13b0380_Callback callback(value);
    Unk_13b2260(reinterpret_cast<Unk_13b2260_Self*>(object.m_ptr),
                reinterpret_cast<const std::function<bool(void*)>&>(callback));
    return 0;
}

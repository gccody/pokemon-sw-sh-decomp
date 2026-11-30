// Scope: common
// Unk_23d8950, a demo command (src/demo/Unk_bc27d0.cpp, made by
// 0x7100bd9100): its vf8, which puts a callable in its +0xc0, and what that
// callable calls. Then Unk_23d8a10's vf7 (the class: src/unsorted/Unk_c0aad0.h),
// the same as Unk_23d7ad8's. Placeholder names: rename once the classes are
// known.
#include <new>
#include <utility>

#include <types.h>

#include "unsorted/Unk_c0aad0.h"

// Its vtable and type getter come out with vf_type
// (src/unsorted/virtual/Unk_bbbff0.cpp); vf7 (0x7100c0a140) isn't written yet.
class Unk_23d8950 : public Unk_23d4470 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7(u64 stream, const Unk_23d4470_Desc& desc) override;
    u32 vf8() override;

    s32 field_348;
};
static_assert(sizeof(Unk_23d8950) == 0x350, "Unk_23d8950");
PKMN_OFFSET_ASSERT(Unk_23d8950, field_348, 0x348);

// What the map at Unk_23d9690's +0xf8 holds: a reference-counted object.
// The map's __rehash is 0x7100bc7280 (src/unsorted/Unk_597350.cpp).
class Unk_bc7280 : public Unk_239a418 {};

// Its operator[] is 0x7100bc2530: as the one of +0xa0's map (0x7100bc2290),
// it sign-extends the key to hash it.
using Unk_c0a380_Map = Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc7280>>;

// Unk_23d9690's map at +0xf8 and its references from +0x638, which
// Unk_c00060.h leaves unnamed.
inline Unk_c0a380_Map& Unk_23d9690_MapF8(Unk_23d9690* object) {
    return *reinterpret_cast<Unk_c0a380_Map*>(&object->_f8[0]);
}
inline const Unk_239a418_Ref<Unk_239a418>& Unk_23d9690_Ref638(const Unk_23d9690* object,
                                                              s32 index) {
    return reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>*>(
        reinterpret_cast<const u8*>(object) + 0x638)[index];
}

// A command (it has a handle at +0x90 and a byte at +0x378 that it reads).
class Unk_be98d0_Self : public Unk_239a418 {};

// The command the object belongs to, if any.
Unk_239a418_Ref<Unk_be98d0_Self> Unk_bd8f70(Unk_bc7280* object);
// What it's given is a converted copy of the caller's reference: the caller
// (0x7100c0a380) makes it in a stack slot of its own whose lifetime ends with
// the call, as a temporary bound to a reference parameter (a by-value
// argument's slot, without lifetime markers, would not be shared).
void Unk_be98d0(Unk_be98d0_Self* self, const Unk_239a418_Ref2<Unk_239a418>& item);

// The command, as the callable reads it: its key into the locked object's
// map, its handle and its index into the locked object's +0x638.
struct Unk_c0a380_0 {
    u8 _0[0x60];
    s32 field_60;
    u8 _64[0x90 - 0x64];
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    u8 _98[0x348 - 0x98];
    s32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_c0a380_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c0a380_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c0a380_0, field_348, 0x348);

struct Unk_c0a380_arg0 {
    Unk_c0a380_0* field_0;
};

// Hidden, as vf8 (below) takes its address: in the executable the
// callable's functions are local to their TU, reached with adrp/add.
void Unk_c0a380(const Unk_c0a380_arg0* self) __attribute__((visibility("hidden")));

// 0x7100c0a380
void Unk_c0a380(const Unk_c0a380_arg0* self) {
    Unk_c0a380_0* obj = self->field_0;
    Unk_bc7280* object = Unk_23d9690_MapF8((obj->field_90.m_ptr != nullptr
                                                ? Unk_Lock<Unk_23d9690>(obj->field_90.m_ptr)
                                                : Unk_239a418_Ref<Unk_23d9690>())
                                               .m_ptr)[obj->field_60]
                             .m_ptr;
    Unk_239a418_Ref<Unk_be98d0_Self> command = Unk_bd8f70(object);
    if (command.m_ptr != nullptr) {
        Unk_239a418_Ref<Unk_239a418> item =
            Unk_23d9690_Ref638(Unk_Lock<Unk_23d9690>(obj->field_90.m_ptr).m_ptr, obj->field_348);
        Unk_be98d0(command.m_ptr, item);
    }
}

// The callable's other functions, written as leaves (src/unsorted/leaf).
// Hidden, as Unk_c0a380.
void Unk_c0a4c0_update() __attribute__((visibility("hidden")));
struct Unk_c0a4d0;
struct Unk_c0a4d0_arg1;
void Unk_c0a4d0_set(const Unk_c0a4d0* self, Unk_c0a4d0_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_c0a4e0;
struct Unk_c0a4e0_arg1;
void Unk_c0a4e0_set(const Unk_c0a4e0* self, Unk_c0a4e0_arg1* value)
    __attribute__((visibility("hidden")));

// A callable that holds the command: what it holds goes in first, then its
// functions.
class Unk_23d8950_Callable : public Unk_23d4470_Callable {
public:
    template <class Call, class Destroy, class Copy, class Move>
    Unk_23d8950_Callable(Unk_23d8950* command,
                         Call* call,
                         Destroy* destroy,
                         Copy* copy,
                         Move* move) {
        *reinterpret_cast<Unk_23d8950**>(field_20) = command;
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
};

// 0x7100c0a160
u32 Unk_23d8950::vf8() {
    field_c0.~Unk_23d4470_Callable();
    ::new (static_cast<void*>(&field_c0)) Unk_23d8950_Callable(
        this, &Unk_c0a380, &Unk_c0a4c0_update, &Unk_c0a4d0_set, &Unk_c0a4e0_set);
    return 1;
}

// Reads `advance` values of the stream into `out`.
void Unk_140b690(u64 stream, void* out, u32 advance);

// 0x7100c0a4f0
void Unk_23d8a10::vf7(u64 stream, const Unk_23d4470_Desc& desc) {
    field_380 = desc.field_10;
    s32 state;
    Unk_140b690(stream, &state, 1);
    Unk_23d4470_State(this) = state;
}

// Scope: common
// Unk_23cf760 (vtable 0x71023cf770, 46 slots), a class on gflib3's object
// (src/gflib3/Unk_239a418.h) that Unk_23cf3c0 (vtable 0x71023cf3d0, its D2
// 0x7100b3b0b0) and Unk_23d2970 (vtable 0x71023d2980) derive from: its
// destructors, its type getter, and its slots 26-30 (what it does with a weak
// reference and the Unk_239ca40 object its slot 21 gives a handle of); and
// Unk_b45be0, which hands a locked Unk_23cf990 an object, and its slots
// 34-43 (in this TU's range: tools/vtables.py had given them to Unk_23cf3c0).
// Slots 10, 11 and 14 are its too, but emitted in Unk_23cf3c0's TU (inline?):
// they keep Unk_23cf3c0's names (src/unsorted/virtual/Unk_b327a0.cpp).
// Slot 25 (0x7100b45810) calls slot 23 with a std::function of a lambda
// that keeps its argument's address, whose call is 0x7100b46330 (vtable
// 0x71023cf948; its other slots are the Unk_23cf948 placeholders in
// src/unsorted/clone and src/unsorted/virtual).
// Placeholder names: rename once the classes are known.
#include <algorithm>
#include <functional>
#include <vector>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239bd80.h"
#include "gflib3/Unk_Lock.h"

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027d6250.
struct Unk_2399d08 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// The type of Unk_239ca40 (vtable 0x710239ca50), what Unk_619060_0 is
// checked for.
struct Unk_239ca40 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

// The type 0x71027d8528.
struct Unk_27d8528 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// The type 0x71027d6980 of Unk_23982a8 (vtable 0x71023982b8), what slot 25's lambda looks
// for.
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// What Unk_619060 and Unk_6191c0 take: an Unk_239ca40 object. Two lists of
// objects (kept by their +0x48 interface) under a lock.
struct Unk_619060_0 : public Unk_239a418 {
    u8 _60[0x80];
    Unk_2399590_Lock field_e0;
    u8 _f8[0x18];
    std::vector<Unk_239a458*> field_110;
    u8 _128[0x18];
    std::vector<Unk_239a458*> field_140;
    u8 _158[0x1c8];
    std::vector<void*> field_320;
};
PKMN_OFFSET_ASSERT(Unk_619060_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_619060_0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_619060_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_619060_0, field_320, 0x320);

// What slot 25 is given: a callable (the shape of Unk_2399590_Callable),
// whose invoker (+0x0) is called with its storage (+0x20).
struct Unk_23cf760_Callback {
    void (*field_0)(const void* storage, Unk_23982a8* const& object);
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_23cf760_Callback, 0x80);
PKMN_OFFSET_ASSERT(Unk_23cf760_Callback, field_20, 0x20);

// vtable 0x71023cf9a0 (its functions are in src/unsorted/types/Unk_b32a60.cpp).
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

void Unk_618ec0(void* self, Unk_239bd80* object, const u64& value);
void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
void Unk_6191c0(Unk_619060_0* target, bool enable, const u64& mask);
void Unk_b486a0(Unk_23cf990* self, const Unk_239a418_Ref<Unk_239a418>& object);

// claims Unk_23cf760
class Unk_23cf760 : public Unk_239a418 {
public:
    // Too big to be inlined: vf_type and its thunks tail-call it.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }

    ~Unk_23cf760() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual u32 vf16();
    virtual u32 vf17();
    virtual void vf18();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf19();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf20();
    // The handle of the Unk_239ca40 object slots 28-30 act on.
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf21();
    virtual void vf22();
    virtual void vf23(const std::function<bool(Unk_619060_0*)>& callback);
    virtual void vf24();
    virtual void vf25(const Unk_23cf760_Callback& callback);
    virtual Unk_239a418_Ref<Unk_239a418> vf26();
    virtual Unk_239a418_Ref<Unk_239a418> vf27();
    virtual void vf28(const Unk_239a418_Ref<Unk_239a418_Handle>& weak);
    virtual void vf29(bool enable);
    virtual void vf30(bool enable);
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual u32 vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual u32 vf40();
    virtual void vf41();
    virtual void vf42();
    virtual u32 vf43();
    virtual void* vf44();
    virtual void* vf45();

    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    u8 _78[0x8];
    u32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_23cf760, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23cf760, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23cf760, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23cf760, field_94, 0x94);

// The object of the handle slot 21 gives, if it's an Unk_239ca40 (not
// locked: the handle is held while it's read).
static Unk_619060_0* Unk_23cf760_Target(Unk_23cf760* self) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf21();
    if (handle.m_ptr == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    if (object == nullptr)
        return nullptr;
    return Unk_61a530<Unk_239ca40>(object) ? static_cast<Unk_619060_0*>(object) : nullptr;
}

// 0x7100b45d80 (D2), 0x7100b45e20 (D0), 0x7100b45ed0 and 0x7100b45f70 (+0x48),
// 0x7100b46030 and 0x7100b460d0 (+0x50)
Unk_23cf760::~Unk_23cf760() {}

// 0x7100b45ec0, 0x7100b46010 (+0x48), 0x7100b46020 (+0x50)
const Unk_239a418_Type* Unk_23cf760::vf_type() {
    return Unk_GetType();
}

// 0x7100b45370
void Unk_23cf760::vf7() {}

// 0x7100b45380
void Unk_23cf760::vf8() {}

// 0x7100b45390
void Unk_23cf760::vf9() {}

// 0x7100b453a0
void Unk_23cf760::vf12() {}

// 0x7100b453b0
void Unk_23cf760::vf13() {}

// 0x7100b453c0
u32 Unk_23cf760::vf16() {
    return 0;
}

// 0x7100b453d0
u32 Unk_23cf760::vf17() {
    return 1;
}

// 0x7100b45810
// Hands `callback` each Unk_23982a8 of the target's lists (+0x140, then
// +0x110, unless the first changed), under its lock. The lambda's call is
// 0x7100b46330 (it returns false).
// NON_MATCHING (0x7100b46330): the original keeps each entry's +0x50
// interface (entry + 8) and passes it less 0x50; here the two constant
// offsets fold into entry - 0x48, so the entry stays live instead and the
// registers shift.
void Unk_23cf760::vf25(const Unk_23cf760_Callback& callback) {
    vf23([&callback](Unk_619060_0* target) {
        auto visit = [&callback](Unk_239a458* entry) {
            Unk_239a498& object = static_cast<Unk_239a418&>(*entry);
            if (Unk_61a530<Unk_23982a8>(&object))
                callback.field_0(callback.field_20, &static_cast<Unk_23982a8&>(object));
            return false;
        };
        target->field_e0.Lock();
        if (std::find_if(target->field_140.begin(), target->field_140.end(), visit) ==
            target->field_140.end())
            std::find_if(target->field_110.begin(), target->field_110.end(), visit);
        target->field_e0.Unlock();
        return false;
    });
}

// 0x7100b45880
Unk_239a418_Ref<Unk_239a418> Unk_23cf760::vf26() {
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100b45890
Unk_239a418_Ref<Unk_239a418> Unk_23cf760::vf27() {
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100b458a0
// Once, when `weak` is a handle of an Unk_239bd80: hands that to the target
// (if its vector isn't empty), and keeps the handle.
void Unk_23cf760::vf28(const Unk_239a418_Ref<Unk_239a418_Handle>& weak) {
    if (weak.m_ptr == nullptr)
        return;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(weak.m_ptr->field_60);
    if (object == nullptr || !Unk_61a530<Unk_239bd80>(object))
        return;
    if (field_80 != 0)
        return;
    Unk_619060_0* target = Unk_23cf760_Target(this);
    if (target != nullptr && target->field_320.size() != 0)
        Unk_618ec0(target, static_cast<Unk_239bd80*>(object), 8);
    field_80 = 1;
    field_88 = weak;
}

// 0x7100b459d0
void Unk_23cf760::vf29(bool enable) {
    Unk_619060_0* target = Unk_23cf760_Target(this);
    if (target != nullptr)
        Unk_619060(target, enable, 0);
}

// 0x7100b45a60
void Unk_23cf760::vf30(bool enable) {
    Unk_619060_0* target = Unk_23cf760_Target(this);
    if (target != nullptr)
        Unk_6191c0(target, enable, 2);
}

// 0x7100b45af0
void Unk_23cf760::vf31() {}

// 0x7100b45b00
void Unk_23cf760::vf32() {}

// 0x7100b45b10
void Unk_23cf760::vf33() {}

// 0x7100b45b20
void Unk_23cf760::vf34() {}

// 0x7100b45b30
u32 Unk_23cf760::vf35() {
    return 1;
}

// 0x7100b45b40
void Unk_23cf760::vf36() {}

// 0x7100b45b50
void Unk_23cf760::vf37() {}

// 0x7100b45b60
void Unk_23cf760::vf38() {}

// 0x7100b45b70
void Unk_23cf760::vf39() {}

// 0x7100b45b80
u32 Unk_23cf760::vf40() {
    return 0;
}

// 0x7100b45b90
void Unk_23cf760::vf41() {}

// 0x7100b45ba0
void Unk_23cf760::vf42() {}

// 0x7100b45bb0
u32 Unk_23cf760::vf43() {
    return 1;
}

// 0x7100b45bc0
void* Unk_23cf760::vf44() {
    return nullptr;
}

// 0x7100b45bd0
void* Unk_23cf760::vf45() {
    return nullptr;
}

// 0x7100b45be0
// Hands the Unk_23cf990 `weak` is a handle of (locked, or none) a reference
// to `object`.
void Unk_b45be0(Unk_239a418* object, const Unk_239a418_Ref<Unk_239a418_Handle>& weak) {
    Unk_239a418_Ref<Unk_23cf990> target =
        weak.m_ptr != nullptr ? Unk_Lock<Unk_23cf990>(weak.m_ptr) : Unk_239a418_Ref<Unk_23cf990>();
    Unk_b486a0(target.m_ptr, Unk_239a418_Ref<Unk_239a418>(object));
}

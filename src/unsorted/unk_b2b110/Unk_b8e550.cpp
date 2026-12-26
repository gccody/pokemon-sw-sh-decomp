// Scope: common
// An object that owns sixteen others (Unk_23d2148.h): starting and ending them together, telling
// its owner when it's done with one, and going through them. Placeholder names: rename once the
// classes are known.
#include <types.h>
#include <functional>

#include "unsorted/unk_b2b110/Unk_23d2148.h"
#include "unsorted/unk_b2b110/Unk_b45040_Parts.h"

struct Unk_b60780_Self;
void Unk_b60780(Unk_b60780_Self* owner,
                bool start,
                const Unk_239a418_Ref<Unk_239a418_Handle>& handle,
                u32 kind);

void Unk_b3c800(void*);
void Unk_b3caf0(void*);
void Unk_b3f990(void*, void*);
void Unk_b3fc60(void* self, Unk_23d2148_Handle handle);
void Unk_b40db0(void*);
void Unk_b40de0(void*, u64);
void Unk_ee17c0(void*, void*);
struct Unk_59a7b0;
void Unk_59a7b0_call(const Unk_59a7b0*);
void Unk_b8e8a0(Unk_23d2148* self);
void Unk_b934f0(Unk_23d2148* self, bool on);

static inline void Unk_23d2148_Tell(Unk_23d08c0* p, Unk_23d2148_Handle h, u32 value) {
    Unk_b60780(reinterpret_cast<Unk_b60780_Self*>(p), false, Unk_23d2148_Handle(h.Get()), value);
}
static inline Unk_239a418_Ref<Unk_23d0eb0> Unk_23d2148_Lock(const Unk_23d2148_Handle& h) {
    return h.Get() != nullptr ? Unk_Lock<Unk_23d0eb0>(h.Get()) : Unk_239a418_Ref<Unk_23d0eb0>();
}
static inline void Unk_23d2148_SetObjects(Unk_23d2148* self, Unk_239a418_Ref<Unk_239a418> object) {
    for (int i = 0; i < 16; ++i) {
        if (i == 0)
            continue;
        Unk_239a418_Ref<Unk_b7c4f0_Object> a =
            Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2dc[i].id));
        if (a.Get() != nullptr)
            a.Get()->vf28(object);
    }
}

// 0x7100b8e550
void Unk_b8e550(Unk_23d2148* self) {
    if (Unk_23d2148_IsAlive(self->field_608)) {
        Unk_23d2148_Tell(Unk_23d2148_OwnerOf(self->field_70).Get(),
                         Unk_23d2148_Handle(self->field_608.Get()),
                         Unk_23d2148_Lock(self->field_608).Get()->field_70);
        self->field_608.Reset();
    }
    Unk_b934f0(self, 1);
    Unk_b3c800(self);
}

// 0x7100b8e6f0
void Unk_b8e6f0(Unk_23d2148* self) {
    if (Unk_23d2148_IsAlive(self->field_608)) {
        Unk_23d2148_Tell(Unk_23d2148_OwnerOf(self->field_70).Get(),
                         Unk_23d2148_Handle(self->field_608.Get()),
                         Unk_23d2148_Lock(self->field_608).Get()->field_70);
        self->field_608.Reset();
    }
    Unk_b934f0(self, 0);
    Unk_b8e8a0(self);
    Unk_b3caf0(self);
}

// 0x7100b8e8a0
void Unk_b8e8a0(Unk_23d2148* self) {
    if (self->field_268 != nullptr)
        self->field_268->field_58 = false;
    if (self->field_270 != nullptr)
        self->field_270->field_50 = false;
    self->field_2a8.reset();
    self->field_288.reset();
    self->field_268 = nullptr;
    self->field_270 = nullptr;
    if (Unk_23d2148_IsAlive(self->field_2d0))
        Unk_23d2148_Tell(Unk_23d2148_OwnerOf(self->field_70).Get(),
                         Unk_23d2148_Handle(self->field_2d0.Get()), self->field_78);
    if (Unk_23d2148_IsAlive(self->field_2c8))
        Unk_23d2148_Tell(Unk_23d2148_OwnerOf(self->field_70).Get(),
                         Unk_23d2148_Handle(self->field_2c8.Get()), self->field_78);
}

struct Unk_59a510;
struct Unk_59a520;
void Unk_59a510_set(Unk_59a510* self, bool value);
void Unk_59a520_set(Unk_59a520* self, bool value);
Unk_23d2148_Id* Unk_b364c0(void* self, u32 kind);
void Unk_b7c630(void* entry);
void Unk_b90450(void* self);
void Unk_b921c0(Unk_23d2148* self, const char* number);
void Unk_b91cd0(Unk_23d2148* self);
bool Unk_b9e220(void* self, void* allocator, u64 view);
void Unk_b9e520(void* self, void* handle, void* target);
void Unk_ee1580(void* self, void* parts);

// A weak reference: takes over the handle it's given.
struct Unk_b8ee70_Weak {
    Unk_b8ee70_Weak(Unk_23d2148_Handle&& handle)
        : m_handle(static_cast<Unk_23d2148_Handle&&>(handle)) {}

    Unk_23d2148_Handle m_handle;
};
static inline void Unk_b8ee70_Attach(Unk_23d2728* view,
                                     Unk_b8ee70_Weak model,
                                     Unk_239ca40* target) {
    Unk_b9e520(view, &model, target);
}

// Whether it's one that is being made.
static inline bool Unk_b8ee70_IsNew(u32 state) {
    return state == 1 || state == 3;
}
// Which of the sixteen one is.
static inline bool Unk_b8ee70_IsWorn(int i) {
    switch (i) {
        case 1:
        case 7:
        case 12:
        case 15:
            return true;
        default:
            return false;
    }
}
static inline bool Unk_b8ee70_IsFace(int i) {
    return i >= 3 && i <= 5;
}
static inline bool Unk_b8ee70_IsLast(int i) {
    return i == 15;
}
static inline bool Unk_b8ee70_AreReady(Unk_23d2148* self) {
    bool all = true;
    for (int i = 0; i < 16; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> object =
            Unk_b7c540(Unk_b7d410(self->field_270, self->field_2dc[i].id));
        if (object.Get() != nullptr)
            all &= object.Get()->vf16(object.Get()->field_68);
    }
    return all;
}

// Puts what was loaded for the sixteen in its place, once all of it is there.
// 0x7100b8ee70
bool Unk_b8ee70(Unk_23d2148* self) {
    if (self->field_3a4.state == 5)
        return true;
    if (self->field_3a4.state != 3 || !Unk_b8ee70_AreReady(self))
        return false;
    for (int i = 0; i < 16; ++i) {
        void* entry = Unk_b7d410(self->field_270, self->field_2dc[i].id);
        Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_b7c540(entry);
        const u32 state = self->field_5b0[i];
        if (state == 0)
            continue;
        Unk_b7c630(entry);
        if (!Unk_b8ee70_IsNew(state))
            continue;
        if (object.Get() == nullptr)
            continue;
        Unk_239a418_Ref<Unk_23d2728> view(Unk_23d2148_As<Unk_23d2728>(*object.Get()));
        Unk_b8ee70_Attach(
            view.Get(),
            Unk_23d2148_LockIn<Unk_23c1a68>(self->field_118.Get()->field_68).Get()->vf2(),
            self->field_118.Get());
        if (self->field_c8 == *Unk_b364c0(self->field_a0, 0x20)) {
            if (Unk_b8ee70_IsWorn(i) || Unk_b8ee70_IsFace(i))
                Unk_b9e220(view.Get(), object.Get()->field_68, 0);
        } else if (Unk_b8ee70_IsFace(i)) {
            if (Unk_23d2148_IsAlive(self->field_e8)) {
                void* shown = Unk_Lock<Unk_23d0eb0>(self->field_e8.Get()).Get()->vf19();
                Unk_b9e220(view.Get(), object.Get()->field_68, reinterpret_cast<u64>(shown));
            }
        }
        const bool isFace = Unk_b8ee70_IsFace(i);
        if (isFace || Unk_b8ee70_IsLast(i)) {
            Unk_23d2148_Handle handle = view.Get()->vf26();
            if (Unk_23d2148_IsAlive(handle)) {
                Unk_59a510_set(
                    reinterpret_cast<Unk_59a510*>(Unk_23d2148_LockIn<Unk_23982a8>(handle).Get()),
                    false);
                Unk_59a520_set(
                    reinterpret_cast<Unk_59a520*>(Unk_23d2148_LockIn<Unk_23982a8>(handle).Get()),
                    false);
            }
        }
        switch (i) {
            case 5: {
                Unk_23d2148_Handle handle = view.Get()->vf26();
                if (Unk_23d2148_IsAlive(handle)) {
                    if (Unk_23cfd38* face = self->vf45())
                        face->Unk_b49680(
                            reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(handle));
                }
                break;
            }
            case 3: {
                Unk_23d2148_Handle handle = view.Get()->vf26();
                if (Unk_23d2148_IsAlive(handle)) {
                    if (Unk_23cfd38* face = self->vf45())
                        face->Unk_b49780(
                            reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(handle));
                }
                break;
            }
        }
        if (Unk_b8ee70_IsWorn(i) || isFace) {
            Unk_b45040_Parts parts;
            Unk_b45040(view.Get(), &parts);
            parts.field_22 = false;
            Unk_ee1580(Unk_23d2148_Cast<Unk_23f7e30>(self->vf27()), &parts);
        }
    }
    for (u32& state : self->field_5b0)
        state = 0;
    if (self->field_80 == 1)
        Unk_23d2148_SetObjects(self, self->field_88.field_0);
    Unk_b90450(self);
    Unk_b921c0(self, reinterpret_cast<const char*>(&self->field_1d8) + 1);
    Unk_b91cd0(self);
    if (self->field_620 != nullptr)
        self->field_620(self->field_640);
    self->field_3a4.state = 5;
    return true;
}

// 0x7100b8fa70
bool Unk_b8fa70(Unk_23d2148* self) {
    if (self->field_3a4.state < 4 || self->field_3a4.state == 6)
        return true;
    if (self->field_3a4.state != 5)
        return false;
    if (Unk_23cfd38* view = self->vf45()) {
        view->Unk_b49680(Unk_239a418_Ref<Unk_239a418>());
        view->Unk_b49780(Unk_239a418_Ref<Unk_239a418>());
    }
    for (int i = 0; i < 16; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> a =
            Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2dc[i].id));
    }
    bool all = true;
    for (int i = 0; i < 16; ++i) {
        void* e = Unk_b7d410(self->field_270, self->field_2dc[i].id);
        Unk_239a418_Ref<Unk_b7c4f0_Object> a = Unk_b7c4f0(e);
        Unk_239a418_Ref<Unk_b7c4f0_Object> b = Unk_b7c540(e);
        if (a.Get() != nullptr)
            all &= a.Get()->vf17();
        if (b.Get() != nullptr)
            all &= b.Get()->vf17();
    }
    if (all) {
        self->field_3a4.state = 3;
        return true;
    }
    return false;
}

// 0x7100b8fe20
void Unk_b8fe20(Unk_23d2148* self, const std::function<void(Unk_23c1a68*)>& f) {
    Unk_b3f990(self, const_cast<std::function<void(Unk_23c1a68*)>*>(&f));
    for (u64 i = 0; i < 16; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> a = Unk_23d2148_ObjectOf(self, i);
        if (a.Get() == nullptr)
            continue;
        Unk_23d2148_Handle h = a.Get()->vf19();
        if (Unk_23d2148_IsAlive(h))
            f(Unk_23d2148_Cast<Unk_23c1a68>(h));
    }
}

// 0x7100b8ffc0
void Unk_b8ffc0(Unk_23d2148* self, const std::function<void(Unk_23c1a68*, s32)>& f) {
    Unk_23d2148_Handle own = self->vf19();
    if (Unk_23d2148_IsAlive(own))
        f(Unk_23d2148_Cast<Unk_23c1a68>(own), -1);
    for (u64 i = 0; i < 16; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> a = Unk_23d2148_ObjectOf(self, i);
        if (a.Get() == nullptr)
            continue;
        Unk_23d2148_Handle h = a.Get()->vf19();
        if (Unk_23d2148_IsAlive(h))
            f(Unk_23d2148_Cast<Unk_23c1a68>(h), i);
    }
}

// 0x7100b90270
void Unk_b90270(Unk_23d2148* self, const Unk_23d2148_Handle& h) {
    Unk_b3fc60(self, h);
    Unk_23d2148_SetObjects(self, self->field_88.field_0);
}

// The address of a handle made for a call.
static inline void* Unk_23d2148_Address(Unk_23d2148_Handle&& handle) {
    return &handle;
}

// 0x7100b91cd0
void Unk_b91cd0(Unk_23d2148* self) {
    for (u64 i = 0; i < 16; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_23d2148_ObjectOf(self, i);
        if (object.Get() == nullptr)
            continue;
        Unk_239a418_Ref<Unk_23d2728> view(Unk_23d2148_As<Unk_23d2728>(*object.Get()));
        Unk_239a418_Ref<Unk_23982a8> model = Unk_23d2148_LockIn<Unk_23982a8>(view.Get()->vf26());
        if (model.Get() != nullptr)
            Unk_59a7b0_call(reinterpret_cast<const Unk_59a7b0*>(model.Get()));
    }
}

static inline bool Unk_23d2148_IsReady(u32 state) {
    return state == 2 || state == 3;
}

// 0x7100b93250
bool Unk_b93250(Unk_23d2148* self) {
    bool all = true;
    for (u64 i = 0; i < 16; ++i) {
        void* entry = Unk_b7d410(self->field_270, self->field_2dc[i].id);
        Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_b7c4f0(entry);
        if (Unk_23d2148_IsReady(self->field_5b0[i])) {
            {
                Unk_239a418_Ref<Unk_23d2728> view(Unk_23d2148_As<Unk_23d2728>(*object.Get()));
                Unk_ee17c0(Unk_23d2148_Cast<Unk_23f7e30>(self->vf27()),
                           Unk_23d2148_Address(view.Get()->vf19()));
            }
            if (object.Get() != nullptr && !object.Get()->vf17()) {
                all = false;
                break;
            }
            Unk_b7c650(entry);
            object.Get()->vf13();
        }
    }
    return all;
}

// 0x7100b934f0
void Unk_b934f0(Unk_23d2148* self, bool on) {
    if (on && (self->field_3a4.state == 1 || self->field_3a4.state == 2)) {
        self->field_39d = true;
        return;
    }
    Unk_b8fa70(self);
    for (int i = 0; i < 16; ++i) {
        void* e = Unk_b7d410(self->field_270, self->field_2dc[i].id);
        Unk_239a418_Ref<Unk_b7c4f0_Object> a = Unk_b7c4f0(e);
        Unk_239a418_Ref<Unk_b7c4f0_Object> b = Unk_b7c540(e);
        if (on) {
            if (a.Get() != nullptr)
                a.Get()->vf12();
            if (b.Get() != nullptr)
                b.Get()->vf12();
        } else {
            if (a.Get() != nullptr)
                a.Get()->vf13();
            if (b.Get() != nullptr)
                b.Get()->vf13();
            Unk_b7c6a0(e);
        }
    }
    if (on) {
        self->field_3a4 = Unk_23d2148::Unk_3a4{6, 0};
    } else
        self->field_3a4.state = 0;
}

// 0x7100b93690
void Unk_b93690(Unk_23d2148* self, bool keep) {
    Unk_b40db0(self);
    if (keep)
        return;
    for (int i = 0; i < 15; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> object =
            Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2dc[i + 1].id));
        if (object.Get() != nullptr)
            object.Get()->vf32();
    }
    if (Unk_23d2148_IsAlive(self->field_608)) {
        {
            Unk_23d2148_Tell(Unk_23d2148_OwnerOf(self->field_70).Get(),
                             Unk_23d2148_Handle(self->field_608.Get()),
                             Unk_23d2148_Lock(self->field_608).Get()->field_70);
            self->field_608.Reset();
        }
        self->field_88.field_10 = 0;
    }
}

static inline bool Unk_b93880_IsOne(u32 index) {
    return index >= 3 && index <= 5;
}

// 0x7100b93880
void Unk_b93880(Unk_23d2148* self, u64 value) {
    Unk_b40de0(self, value);
    for (int i = 0; i < 15; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> object =
            Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2dc[i + 1].id));
        if (object.Get() != nullptr)
            object.Get()->vf33(value);
    }
    if (Unk_23d2148_IsAlive(self->field_e8)) {
        for (u64 i = 0; i < 16; ++i) {
            if (!Unk_b93880_IsOne(i))
                continue;
            Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_23d2148_ObjectOf(self, i);
            if (object.Get() == nullptr)
                continue;
            Unk_239a418_Ref<Unk_23d2728> view(Unk_23d2148_As<Unk_23d2728>(*object.Get()));
            view.Get()->vf31(reinterpret_cast<u64>(object.Get()->field_68),
                             Unk_Lock<Unk_23d0eb0>(self->field_e8.Get()).Get()->vf19());
        }
    }
}
Unk_23d2148_Id* Unk_b364c0(void* self, u32 kind);

static inline bool Unk_b92c00_IsOwn(u32 index) {
    switch (index & 0x7fffffff) {
        case 1:
        case 7:
        case 12:
        case 15:
            return true;
        default:
            return false;
    }
}
static inline Unk_23d2148_Id& Unk_b92c00_Source(Unk_23d2148* self, u32 index) {
    if (Unk_b92c00_IsOwn(index) || Unk_b93880_IsOne(index))
        return self->field_c8;
    return *Unk_b364c0(self->field_a0, 0x1f);
}
static inline bool Unk_b92c00_IsMissing(u32 state) {
    return state == 1 || state == 3;
}
static inline void Unk_b92c00_Make(Unk_23d2148* self,
                                   u32 index,
                                   void* entry,
                                   const Unk_23d2350_Setup& setup) {
    const u32& state = self->field_5b0[index];
    Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_b7c4f0(entry);
    if (Unk_b92c00_IsMissing(state))
        Unk_b948f0(self, &self->field_3b0[index], entry, &setup);
}

// Makes the ones that aren't there yet.
// 0x7100b92c00
void Unk_b92c00(Unk_23d2148* self) {
    for (u32 i = 1; i < 16; ++i) {
        void* entry = Unk_b7d410(self->field_270, self->field_2dc[i].id);
        Unk_23d2350_Setup setup;
        setup.field_0 = self->field_2dc[i].field_0;
        setup.field_4 = self->field_2dc[i].field_8;
        setup.field_8 = reinterpret_cast<void*>(self->field_1d8.field_8[i]);
        setup.field_10 = Unk_b92c00_Source(self, i);
        Unk_b92c00_Make(self, i, entry, setup);
    }
}

class Unk_23d1660 : public Unk_239a418 {
public:
    u8 _60[0x28];
    struct Unk_b7bdc0_Self* field_88;
};
PKMN_OFFSET_ASSERT(Unk_23d1660, field_88, 0x88);

struct Unk_b7bdc0_Self;
void Unk_b7bdc0(Unk_b7bdc0_Self* self, void* out);
struct Unk_23d08c0;
bool Unk_b659b0(Unk_23d08c0* self, Unk_23d2148_Handle handle);
void Unk_b92ab0(void*);
void Unk_b92d40(void*);
bool Unk_b8ee70(Unk_23d2148* self);
class Unk_b7c4a0_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13();
};
Unk_b7c4a0_Object* Unk_b7c4a0(void* entry);

// Whether what the ones to be made use has nothing left in it.
static inline bool Unk_b92ec0_AreFree(Unk_23d2148* self) {
    bool all = true;
    for (u32 i = 0; i < 16; ++i) {
        switch (self->field_5b0[i]) {
            case 0:
            case 2:
                break;
            default: {
                const bool isFree =
                    Unk_b7c4a0(Unk_b7d410(self->field_270, self->field_2dc[i].id))->vf13() == 0;
                all &= isFree;
                if (!isFree)
                    return all;
            }
        }
    }
    return all;
}

// 0x7100b92ec0
void Unk_b92ec0(Unk_23d2148* self, bool start) {
    if (self->field_270 == nullptr) {
        bool found;
        {
            Unk_239a418_Ref<Unk_23d08c0> owner = Unk_23d2148_OwnerOf(self->field_70);
            found = Unk_b659b0(owner.Get(), self->field_2d0);
        }
        if (!found) {
            if (start)
                self->field_3a4.state = 1;
            return;
        }
        Unk_b7bdc0(Unk_Lock<Unk_23d1660>(self->field_2d0.Get()).Get()->field_88, &self->field_2a8);
        self->field_270 = reinterpret_cast<Unk_23d2148_270*>(self->field_2a8.get());
        self->field_270->field_50 = true;
    }
    if (!self->field_2d8)
        return;
    Unk_b92d40(self);
    if (!Unk_b93250(self))
        return;
    Unk_b92ab0(self);
    bool ready = true;
    if (Unk_23d2148_IsAlive(self->field_2c8))
        ready = self->field_268 != nullptr;
    else if (!self->field_2a8)
        ready = Unk_b92ec0_AreFree(self);
    if (!ready && start) {
        self->field_3a4.state = 1;
        return;
    }
    Unk_b92c00(self);
    for (u32 i = 0; i < 16; ++i) {
        if (!self->field_3b0[i])
            continue;
        Unk_239a418_Ref<Unk_b7c4f0_Object> object =
            Unk_b7c540(Unk_b7d410(self->field_270, self->field_2dc[i].id));
        if (start)
            object.Get()->vf8(self->field_3b0[i].get());
        else
            object.Get()->vf9(self->field_3b0[i].get());
    }
    for (u32 i = 1; i < 16; ++i)
        self->field_3b0[i].reset();
    if (start) {
        self->field_3a4.state = 2;
    } else {
        self->field_3a4.state = 3;
        self->field_600 = false;
        if (self->field_39c)
            Unk_b8ee70(self);
    }
}

template <class T>
struct Unk_59bee0_Tag {};
class Unk_27771c8;
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>&);
void Unk_598de0(u64 a0, u64 a1, u64 a2, u8 a3);
static inline Unk_23982a8* Unk_b93db0_Find(Unk_23c1a68* object) {
    return Unk_59bee0<Unk_23982a8>(reinterpret_cast<Unk_27771c8*>(object), {});
}

// The match's end for its objects: the model the owner's object has is told of
// field_610 and of what field_608's object has for it, then so are the ones of
// objects 1 to 15 (all of them first with nothing to be told).
// 0x7100b93db0
void Unk_b93db0(Unk_23d2148* self) {
    if (!Unk_23d2148_IsAlive(self->field_608))
        return;
    if (self->field_88.field_10 != 3)
        return;
    Unk_b40db0(self);
    Unk_23d2148_Handle own = self->vf19();
    if (Unk_23d2148_IsAlive(own)) {
        Unk_23982a8* model = Unk_b93db0_Find(Unk_23d2148_LockIn<Unk_23c1a68>(own).Get());
        if (model != nullptr)
            Unk_598de0(
                reinterpret_cast<u64>(model), self->field_610,
                reinterpret_cast<u64>(Unk_Lock<Unk_23d0eb0>(self->field_608.Get()).Get()->vf19()),
                1);
    }
    for (int i = 0; i < 15; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_23d2148_ObjectOf(self, i + 1);
        if (object.Get() != nullptr)
            object.Get()->vf36();
    }
    for (u64 i = 0; i < 16; ++i) {
        if (!Unk_b93880_IsOne(i))
            continue;
        Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_23d2148_ObjectOf(self, i);
        if (object.Get() == nullptr)
            continue;
        Unk_239a418_Ref<Unk_23d2728> view(Unk_23d2148_As<Unk_23d2728>(*object.Get()));
        view.Get()->vf31(self->field_610,
                         Unk_Lock<Unk_23d0eb0>(self->field_608.Get()).Get()->vf19());
    }
}

class Unk_23d2390;
class Unk_23c1b18;
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_b36ea0(void* self, void* owner, void* object);
void Unk_b45be0(Unk_239a418* self, const Unk_23d2148_Handle& handle);
struct Unk_239a418_Allocator;
struct Unk_23cf3c0;
bool Unk_b3cb20(Unk_23cf3c0* self, Unk_239a418_Allocator* allocator);

static inline void Unk_b8eb80_SetHandle(Unk_23d2148* self, Unk_23d2148_Handle handle) {
    Unk_b45be0(self, handle);
}
static inline void Unk_b8eb80_AddToList(void* list,
                                        Unk_23d2148_Handle owner,
                                        Unk_23d2148_Handle object) {
    Unk_b36ea0(list, &owner, &object);
}
static inline void Unk_b8eb80_Assign(Unk_239a418_Ref<Unk_239a418>& to,
                                     Unk_239a418_Ref<Unk_239a418> from) {
    std::swap(to.m_ptr, from.m_ptr);
}
// Makes a component and hands it to its owner.
static inline Unk_239a418* Unk_b8eb80_Add(Unk_239a418* owner, Unk_239a418_Allocator* allocator) {
    Unk_239a418* component =
        reinterpret_cast<Unk_239a418*>(Unk_New().Create<Unk_23d2390>(allocator));
    Unk_239a418_Ref<Unk_239a418> held(component);
    Unk_239a418_Ref<Unk_239a418> child(std::move(held));
    Unk_5d99d0(owner, reinterpret_cast<const Unk_239a418_Ref<Unk_23c1b18>&>(child));
    return component;
}

// Gives the owner's object its component once that is ready, lists the two, and
// asks the others whether they are. Returns whether there was nothing left to
// wait for.
// 0x7100b8eb80
bool Unk_b8eb80(Unk_23d2148* self, Unk_239a418_Allocator* allocator) {
    if (self->field_88.field_c != 3) {
        if (self->field_88.field_c == 5)
            return true;
        return false;
    }
    if (!Unk_b3cb20(self, allocator))
        return false;
    {
        Unk_239a418_Ref<Unk_23c1a68> owner = Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108);
        Unk_b8eb80_Assign(self->field_110,
                          Unk_239a418_Ref<Unk_239a418>(Unk_b8eb80_Add(owner.Get(), allocator)));
    }
    Unk_b8eb80_AddToList(self->field_a0, self->field_108, std::move(self->field_110.Get()->vf2()));
    Unk_b8eb80_SetHandle(self, std::move(self->field_110.Get()->vf2()));
    Unk_b8ee70(self);
    return true;
}

void Unk_b7c6a0(void* entry);

// Calls `f` with the entry of each of the sixteen others, and returns it, as
// std::for_each does.
template <class F>
static inline F Unk_b8d160_ForEach(Unk_23d2148* self, F f) {
    for (int i = 0; i < 16; ++i)
        f(Unk_b7d410(self->field_270, self->field_2dc[i].id));
    return f;
}

namespace {
// Whether every object an entry has is ready.
struct Unk_b8d160_Ready {
    void operator()(void* entry) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_b7c540(entry);
        if (object.Get() == nullptr)
            return;
        if (!object.Get()->vf10())
            all = false;
    }
    bool all = true;
};

// Whether every entry's objects have ended; lets go of the ones that have.
struct Unk_b8d160_Done {
    void operator()(void* entry) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> a = Unk_b7c4f0(entry);
        Unk_239a418_Ref<Unk_b7c4f0_Object> b = Unk_b7c540(entry);
        bool done = true;
        if (a.Get() != nullptr)
            done &= a.Get()->vf14();
        if (b.Get() != nullptr)
            done &= b.Get()->vf14();
        if (done)
            Unk_b7c6a0(entry);
        else
            all = false;
    }
    bool all = true;
};
}  // namespace

static inline bool Unk_b8d160_AreReady(Unk_23d2148* self) {
    if (self->field_270 == nullptr)
        return true;
    return Unk_b8d160_ForEach(self, Unk_b8d160_Ready()).all;
}
static inline bool Unk_b8d160_AreDone(Unk_23d2148* self) {
    if (self->field_270 == nullptr)
        return true;
    return Unk_b8d160_ForEach(self, Unk_b8d160_Done()).all;
}

// Each frame: updates the sixteen others, then does the step the state is at:
// starting them, waiting for them, or waiting for them to end and three frames
// more.
// 0x7100b8d160
void Unk_b8d160(Unk_23d2148* self) {
    if (self->field_270 != nullptr) {
        Unk_b8d160_ForEach(self, [](void* entry) {
            Unk_239a418_Ref<Unk_b7c4f0_Object> a = Unk_b7c4f0(entry);
            Unk_239a418_Ref<Unk_b7c4f0_Object> b = Unk_b7c540(entry);
            if (a.Get() != nullptr)
                a.Get()->vf7();
            if (b.Get() != nullptr)
                b.Get()->vf7();
        });
    }
    switch (self->field_3a4.state) {
        case 1:
            Unk_b92ec0(self, true);
            break;
        case 2: {
            bool waiting = !Unk_b8d160_AreReady(self);
            bool unknown = self->field_88.field_c != 3 && self->field_88.field_c != 5;
            if (waiting || unknown)
                break;
            self->field_3a4.state = 3;
            self->field_600 = false;
            if (self->field_39d)
                Unk_b934f0(self, true);
            else if (self->field_39c)
                Unk_b8ee70(self);
            break;
        }
        case 6:
            if (self->field_3a4.field_4 == 0) {
                if (Unk_b8d160_AreDone(self)) {
                    Unk_b8e8a0(self);
                    self->field_3a0 = 3;
                    self->field_3a4.field_4 = 1;
                }
            } else if (self->field_3a0 <= 0) {
                self->field_3a4.state = 0;
            } else {
                --self->field_3a0;
            }
            break;
    }
}

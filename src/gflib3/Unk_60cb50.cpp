// Scope: common
//
// The instances of Unk_60cb50 (src/gflib3/Unk_60cb50.h). Their callers
// call them out of line.
#include "gflib3/Unk_60cb50.h"
#include "gflib3/Unk_239bb58.h"
#include "gflib3/Unk_Lock.h"

// The other classes it's instantiated for. Each derives from the object
// directly: its type's parent is the object's, and the interface the handle
// keeps is at +0x50 of it. Only their type getters are declared here;
// src/unsorted/types and other files declare them in full.
class Unk_239cf20 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_239ebc8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_239f5e8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_23a33b8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_23d08c0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_23d2c28 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_23f4318 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_24032c0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_24067f8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_240adf8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_24141d8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_24142a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& ref) {
    if (Unk_239a418_Handle* handle = ref.m_ptr) {
        if (Unk_239a418_Owner* owner = handle->field_60) {
            if (Unk_IsKind<T>(static_cast<const Unk_239a418_Type*>(owner->vf0())))
                return static_cast<T*>(reinterpret_cast<Unk_239a498*>(owner));
        }
    }
    return nullptr;
}

// 0x710060cb50
template Unk_239bb58* Unk_60cb50<Unk_239bb58>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x7100620d80
template Unk_239ebc8* Unk_60cb50<Unk_239ebc8>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x71006214d0
template Unk_239cf20* Unk_60cb50<Unk_239cf20>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x710069f070
template Unk_24141d8* Unk_60cb50<Unk_24141d8>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x710069f4b0
template Unk_24142a0* Unk_60cb50<Unk_24142a0>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x71006b5740
template Unk_23a33b8* Unk_60cb50<Unk_23a33b8>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x7100ba3800
template Unk_23d2c28* Unk_60cb50<Unk_23d2c28>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x7100ea79d0 (Shield 0x7100ea7a00)
template Unk_239f5e8* Unk_60cb50<Unk_239f5e8>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x7100f0a630 (Shield 0x7100f0a660)
template Unk_23d08c0* Unk_60cb50<Unk_23d08c0>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x7100fc7570 (Shield 0x7100fc75a0)
template Unk_240adf8* Unk_60cb50<Unk_240adf8>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x7100fd8c30 (Shield 0x7100fd8c60)
template Unk_24067f8* Unk_60cb50<Unk_24067f8>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x7100fd99a0 (Shield 0x7100fd99d0)
template Unk_24032c0* Unk_60cb50<Unk_24032c0>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

// 0x7101422bd0 (Shield 0x7101422c00)
template Unk_23f4318* Unk_60cb50<Unk_23f4318>(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);

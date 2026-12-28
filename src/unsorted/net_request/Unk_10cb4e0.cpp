// Scope: common
//
// A step of a sync delivery (nn::bcat): after the first request's result it asks for the two
// things of the request in turn, then tells the step's target. Placeholder names: rename once
// the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_2413f20.h"

class Unk_24141d8 : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
    u32 field_68;  // the result
};
PKMN_SIZE_ASSERT(Unk_24141d8, 0x70);
class Unk_2414368 : public Unk_239a418 {};

template <>
Unk_24141d8* Unk_New::Create<Unk_24141d8, const Unk_239a418_Ref<Unk_239a418>&>(
    Unk_239a418_Allocator* allocator,
    const Unk_239a418_Ref<Unk_239a418>& request);
template <>
Unk_2414368* Unk_New::Create<Unk_2414368>(Unk_239a418_Allocator* allocator);
template <>
Unk_24142a0* Unk_New::Create<Unk_24142a0, const Unk_239a418_Ref<Unk_239a418>&>(
    Unk_239a418_Allocator* allocator,
    const Unk_239a418_Ref<Unk_239a418>& request);

struct Unk_69e310;
struct Unk_69e360;
struct Unk_69e390;
struct Unk_69e3b0;
u32 Unk_69e360_call(const Unk_69e360*);
bool Unk_69e390_check(const Unk_69e390*);
bool Unk_69e3b0_check(const Unk_69e3b0*);
void Unk_69e310_call(Unk_69e310*);
void Unk_69e1f0(void*, void*);
void Unk_69e8d0(void*);
u64 Unk_69e3c0(void*, const Unk_239a418_Ref<Unk_24141d8>&);
u64 Unk_69e7f0(void*, Unk_239a418_Ref<Unk_2414368>, const Unk_239a418_Ref<Unk_24142a0>&, u64);
bool Unk_104c1a0(void*, void*);
extern void* Unk_24ba678;
extern void* Unk_24ba150;

template <class T>
class Unk_10cb4e0_Optional {
public:
    Unk_10cb4e0_Optional() : m_has(false) {}
    ~Unk_10cb4e0_Optional() {
        if (m_has)
            m_has = false;
    }
    bool m_has;
    T m_value;
};
template <class T>
inline void* Unk_10cb4e0_Address(Unk_239a418_Ref<T>&& ref) {
    return &ref;
}
class Unk_10cb4e0_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_10cb4e0_Optional<u32> code);
    virtual void vf2();
};

class Unk_2414498 {
public:
    virtual ~Unk_2414498();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10cb4e0_Callable* vf11() {
        Unk_239a418_Handle* handle = field_18.m_ptr;
        if (handle != nullptr && handle->field_54.load() != 0)
            return field_20;
        return nullptr;
    }

    u64 field_8;
    u8 field_10;
    u32 field_14;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10cb4e0_Callable* field_20;
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
PKMN_SIZE_ASSERT(Unk_2414498, 0x30);
class Unk_2414428 : public Unk_2414498 {
public:
    ~Unk_2414428() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10cb4e0_Callable* vf11() override {
        Unk_10cb4e0_Callable* target = Unk_2414498::vf11();
        return target != nullptr ? target : &field_30;
    }

    Unk_10cb4e0_Callable field_30;
    Unk_239a418_Ref<Unk_24141d8> field_38;
    Unk_239a418_Ref<Unk_2414368> field_40;
    Unk_239a418_Ref<Unk_24142a0> field_48;
    u32 field_50;
    bool field_54;
    bool field_55;
};
PKMN_OFFSET_ASSERT(Unk_2414428, field_55, 0x55);

// 0x71010cb4e0
bool Unk_2414428::vf2() {
    Unk_10cb4e0_Callable* target = Unk_2414428::vf11();
    void* manager = Unk_24ba678;
    switch (field_14) {
        case 0: {
            Unk_239a418_Ref<Unk_239a418_Handle> request(field_28);
            Unk_239a418_Allocator* allocator = Unk_2413f20_Lock(request.m_ptr).m_ptr->field_60;
            Unk_69e1f0(manager, allocator);
            field_14 = 1;
            break;
        }
        case 1: {
            field_55 = Unk_69e3b0_check(static_cast<const Unk_69e3b0*>(manager));
            if (!field_55) {
                field_14 = 6;
                return false;
            }
            Unk_239a418_Ref<Unk_239a418_Handle> request(field_28);
            Unk_239a418_Allocator* allocator = Unk_2413f20_Lock(request.m_ptr).m_ptr->field_60;
            const auto& ref = reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(request);
            field_38 = Unk_239a418_Ref<Unk_24141d8>(Unk_New().Create<Unk_24141d8>(allocator, ref));
            field_40 = Unk_239a418_Ref<Unk_2414368>(Unk_New().Create<Unk_2414368>(allocator));
            field_48 = Unk_239a418_Ref<Unk_24142a0>(Unk_New().Create<Unk_24142a0>(allocator, ref));
            u64 result = Unk_69e3c0(manager, Unk_239a418_Ref<Unk_24141d8>(field_38));
            field_14 = result == -1 ? 6 : 2;
            break;
        }
        case 2: {
            if (Unk_69e360_call(static_cast<const Unk_69e360*>(manager)) != 0)
                break;
            if (field_38.m_ptr->field_68 == 0) {
                field_14 = 3;
                return false;
            }
            Unk_104c1a0(Unk_24ba150, &field_38.m_ptr->field_68);
            field_14 = 6;
            return false;
        }
        case 3: {
            Unk_239a418_Ref<Unk_239a418_Handle> request(field_28);
            field_48.m_ptr->Unk_SetIndex(field_50);
            u64 size = Unk_2413f20_Lock(request.m_ptr).m_ptr->field_70[field_50];
            if (size == 0) {
                field_14 = 5;
            } else {
                u64 result =
                    Unk_69e7f0(manager, field_40, Unk_239a418_Ref<Unk_24142a0>(field_48), size);
                field_14 = result == -1 ? 6 : 4;
            }
            break;
        }
        case 4: {
            if (Unk_69e360_call(static_cast<const Unk_69e360*>(manager)) != 0)
                break;
            u32& code = field_48.m_ptr->field_6c;
            if (code == 0) {
                field_14 = 5;
                return false;
            }
            Unk_239a418_Ref<Unk_239a418_Handle> request(field_28);
            bool any = Unk_2413f20_Lock(request.m_ptr).m_ptr->field_80[field_50];
            if (any && (code & 0x3fffff) == 0x47a) {
                field_14 = 5;
                break;
            }
            Unk_104c1a0(Unk_24ba150, &code);
            field_14 = 6;
            break;
        }
        case 5:
            field_50++;
            if (field_50 < 2) {
                field_14 = 3;
                return false;
            }
            field_54 = true;
            field_14 = 6;
            return false;
        case 6:
            if (field_55 && manager != nullptr) {
                if (!Unk_69e390_check(static_cast<const Unk_69e390*>(manager)))
                    break;
                Unk_69e310_call(static_cast<Unk_69e310*>(manager));
            }
            if (field_54)
                target->vf0();
            else
                target->vf1(Unk_10cb4e0_Optional<u32>());
            return true;
    }
    return false;
}

// 0x71010cba80
u32 Unk_2414428::vf3() {
    Unk_10cb4e0_Callable* target = Unk_2414428::vf11();
    void* manager = Unk_24ba678;
    switch (field_14) {
        case 0:
            Unk_69e8d0(manager);
            field_14 = 1;
            return false;
        case 1:
            if (Unk_69e360_call(static_cast<const Unk_69e360*>(manager)) == 0)
                field_14 = 2;
            return false;
        case 2:
            if (field_55 && manager != nullptr) {
                if (!Unk_69e390_check(static_cast<const Unk_69e390*>(manager)))
                    return false;
                Unk_69e310_call(static_cast<Unk_69e310*>(manager));
            }
            target->vf2();
            return true;
    }
    return false;
}

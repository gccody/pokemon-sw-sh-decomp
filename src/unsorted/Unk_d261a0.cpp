// Scope: common
// Two calls on the object with a number (its field_1a0) that the caller has: a name for it to
// play again and again, after the same one once unless Unk_d24480 says yes of it. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_d0c0.h"

class Unk_23dcdd0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    ~Unk_23dcdd0() override;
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
    virtual void vf16();
    virtual bool vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49(const Unk_5cfaf0_Name& name, u32 a2);
    virtual void vf50(const Unk_5cfaf0_Name& name, u32 a2);

    u8 _60[0x140];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_1a0, 0x1a0);

struct Unk_27d6158_Type {
    virtual const Unk_239a418_Type* vf_type();
};
struct Unk_27d6158_Object {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    Unk_27d6158_Type field_50;
};
struct Unk_27d6158_Data {
    u8 _0[0xb0];
    Unk_27d6158_Object** field_b0;
    Unk_27d6158_Object** field_b8;
};
extern Unk_27d6158_Data* Unk_27d6158;
bool Unk_d24480(void*);

extern const Unk_5cfad0_Literal Unk_23e8e80 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23e8e98 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23e8eb0 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23e8ec8 __attribute__((visibility("hidden")));

inline Unk_239a418_Ref<Unk_23dcdd0> Unk_Find(const u64& id) {
    Unk_27d6158_Data* manager = Unk_27d6158;
    Unk_27d6158_Object** end = manager->field_b8;
    for (Unk_27d6158_Object** it = manager->field_b0; it != end; ++it) {
        Unk_27d6158_Type* type = &(*it)->field_50;
        if (Unk_IsKind<Unk_23dcdd0>(type->vf_type())) {
            Unk_23dcdd0* object =
                reinterpret_cast<Unk_23dcdd0*>(reinterpret_cast<u8*>(type) - 0x50);
            if (object->field_1a0 == id && !(*it)->vf17())
                return Unk_239a418_Ref<Unk_23dcdd0>(object);
        }
    }
    return Unk_239a418_Ref<Unk_23dcdd0>();
}

inline bool Unk_d24480_Is(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_d24480(const_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&handle));
}
inline void Unk_Play(Unk_239a418_Ref<Unk_239a418_Handle> handle,
                     const Unk_5cfaf0_Name& name,
                     u32 a2) {
    if (handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0)
        Unk_Lock<Unk_23dcdd0>(handle.m_ptr).m_ptr->vf49(name, a2);
}
inline void Unk_PlayLoop(Unk_239a418_Ref<Unk_239a418_Handle> handle,
                         const Unk_5cfaf0_Name& name,
                         u32 a2) {
    if (handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0)
        Unk_Lock<Unk_23dcdd0>(handle.m_ptr).m_ptr->vf50(name, a2);
}

// 0x7100d261a0
void Unk_d261a0(void* id, u32 a1) {
    Unk_239a418_Ref<Unk_23dcdd0> object = Unk_Find(*static_cast<const u64*>(id));
    if (object.m_ptr != nullptr) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = object.m_ptr->vf2();
        if (Unk_d24480_Is(Unk_239a418_Ref<Unk_239a418_Handle>(handle))) {
            Unk_PlayLoop(handle, Unk_23e8e80.Unk_5cfad0(), a1);
        } else {
            Unk_Play(handle, Unk_23e8e98.Unk_5cfad0(), 0);
            Unk_PlayLoop(handle, Unk_23e8e98.Unk_5cfad0(), a1);
        }
    }
}

// 0x7100d268d0
void Unk_d268d0(void* id, u32 a1) {
    Unk_239a418_Ref<Unk_23dcdd0> object = Unk_Find(*static_cast<const u64*>(id));
    if (object.m_ptr != nullptr) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = object.m_ptr->vf2();
        if (Unk_d24480_Is(Unk_239a418_Ref<Unk_239a418_Handle>(handle))) {
            Unk_PlayLoop(handle, Unk_23e8eb0.Unk_5cfad0(), a1);
        } else {
            Unk_Play(handle, Unk_23e8ec8.Unk_5cfad0(), 0);
            Unk_PlayLoop(handle, Unk_23e8ec8.Unk_5cfad0(), a1);
        }
    }
}

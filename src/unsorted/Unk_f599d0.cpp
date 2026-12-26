// Scope: common
// The end of an Unk_23feb78 (src/unsorted/lifted/Unk_f59c20.cpp makes one, src/unsorted/
// Unk_f590c0.cpp calls this): what it holds, then its registration (src/unsorted/registry/
// Unk_236d228.h). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/registry/Unk_236d228.h"

void Unk_f598f0(void* self);

struct Unk_f599d0_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void* ptr, u64 size, u64 align);
};

// Destroys what it's given and hands its memory back.
struct Unk_f599d0_Freer {
    void operator()(void* ptr) const {
        Unk_f598f0(ptr);
        field_0->vf3(ptr, field_8, field_10);
    }

    Unk_f599d0_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

inline void Unk_f599d0_Drop(Unk_239a418*& object) {
    if (object != nullptr) {
        static_cast<Unk_239a458*>(object)->vf5();
        object = nullptr;
    }
}

// A name, with what keeps its characters.
struct Unk_f599d0_Name {
    void Reset() {
        if (field_18 != 0)
            Unk_f599d0_Drop(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;  // the hash of ""
        field_10 = "";
        field_18 = 0;
        Unk_f599d0_Drop(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }

    Unk_239a418* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_239a418* field_20;
    u32 field_28;
};

class Unk_f599d0_Object {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};

class Unk_23feb78;
extern Unk_23feb78* Unk_27e1500;

class Unk_23feb78 : public Unk_236d228 {
public:
    ~Unk_23feb78() {
        Unk_27e1500 = nullptr;
        if (field_18 != 0)
            field_8->vf23();
    }

    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_f599d0_Object* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_f599d0_Name field_30;
    u64 field_60;
    u64 field_68;
    void* field_70;
    Unk_f599d0_Freer field_78;
    Unk_239a418* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23feb78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_90, 0x90);

// 0x7100f599d0
void Unk_f599d0(void* a0) {
    Unk_23feb78* self = static_cast<Unk_23feb78*>(a0);
    Unk_f599d0_Drop(self->field_90);
    void* held = self->field_70;
    self->field_70 = nullptr;
    if (held != nullptr)
        self->field_78(held);
    self->field_30.Reset();
    self->~Unk_23feb78();
}

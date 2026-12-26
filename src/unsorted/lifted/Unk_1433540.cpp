// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_e807f0;
struct Unk_eb8930_Params;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x5f0];
};
struct Unk_1433540_Self_648;
struct Unk_1433540_Self_650;
struct Unk_1433540_Self_688;
struct Unk_1433540_Self_690;
struct Unk_1433540_Self_698;
struct Unk_243a9d0 : Unk_23f4660 {
    ~Unk_243a9d0();
    static void operator delete(void*) {}
    Unk_1433540_Self_648* field_648;
    Unk_1433540_Self_650* field_650;
    u64 field_658;
    u64 field_660;
    u8 _668[0x20];
    Unk_1433540_Self_688* field_688;
    Unk_1433540_Self_690* field_690;
    Unk_1433540_Self_698* field_698;
};
PKMN_OFFSET_ASSERT(Unk_243a9d0, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_243a9d0, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_243a9d0, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_243a9d0, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_243a9d0, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_243a9d0, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_243a9d0, field_698, 0x698);
struct Unk_1433540_Self_698_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1433540_Self_690_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1433540_Self_688_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1433540_Self_648_18_28;
struct Unk_1433540_Self_648_18_0;
struct Unk_1433540_Self_648_18 {
    Unk_1433540_Self_648_18_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 field_28[0x178];
};
PKMN_OFFSET_ASSERT(Unk_1433540_Self_648_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1433540_Self_648_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1433540_Self_648_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1433540_Self_648_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1433540_Self_648_18, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1433540_Self_648_18, field_28, 0x28);
struct Unk_1433540_Self_648_18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1433540_Self_650 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1433540_Self_698 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1433540_Self_698, field_48, 0x48);
struct Unk_1433540_Self_690 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1433540_Self_690, field_48, 0x48);
struct Unk_1433540_Self_688 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1433540_Self_688, field_48, 0x48);
struct Unk_1433540_Self_648_18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1433540_Self_648_18_0, field_48, 0x48);
struct Unk_1433540_Self_648 {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1433540_Self_648, field_18, 0x18);
struct Unk_23bf428 {
    virtual ~Unk_23bf428();
    virtual void vf2();
    Unk_23bf428() {}
};
struct Unk_23a0e68;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_23a0e68* field_0;
    u64 field_8;
    u16 field_10;
    u8 field_12;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_12, 0x12);
struct Unk_1437f90_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1437f90_Self_8;
struct Unk_23f6218;
struct Unk_1437f90_Self {
    u64 _0[0x1];
    Unk_1437f90_Self_8* field_8;
    u8 _10[0x60];
    Unk_23a0e68* field_70;
    void* field_78;
    u8 _80[0x8];
    Unk_23f6218* field_88;
    u8 _90[0x30];
    Unk_23a0e68* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1437f90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1437f90_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1437f90_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1437f90_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1437f90_Self, field_c0, 0xc0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1437f90_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_1437f90_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
void Unk_14359d0(void*);
u64 Unk_1438130(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_239a418_Ref<void> Unk_1435c00(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_1432380(void*);
extern u32 Unk_2771620;

// 0x7101433540
Unk_243a9d0::~Unk_243a9d0() {
    Unk_1433540_Self_698* p0 = field_698;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1433540_Self_698_48*>(&p0->field_48)->vf3();
        field_698 = nullptr;
    }
    Unk_1433540_Self_690* p1 = field_690;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1433540_Self_690_48*>(&p1->field_48)->vf3();
        field_690 = nullptr;
    }
    Unk_1433540_Self_688* p2 = field_688;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1433540_Self_688_48*>(&p2->field_48)->vf3();
        field_688 = nullptr;
    }
    Unk_1433540_Self_648* p3 = field_648;
    field_648 = nullptr;
    if (p3 != nullptr) {
        u64 v0 = field_658;
        if (v0 >= 0x1a0) {
            Unk_1433540_Self_648_18* p4 = reinterpret_cast<Unk_1433540_Self_648_18*>(p3->field_18);
            u64 v1 = 0;
            do {
                u64 v2 = p4->field_10;
                new (reinterpret_cast<u8*>(
                         reinterpret_cast<Unk_1433540_Self_648_18_28*>(p4->field_28)) -
                     0x40) Unk_23bf428;
                if (v2 != 0) {
                    p4->field_18 = 0;
                    p4->field_20 = 0;
                    p4->field_8 = 0;
                    p4->field_10 = 0;
                    reinterpret_cast<void (*)(void*)>(v2)(
                        reinterpret_cast<Unk_1433540_Self_648_18_28*>(p4->field_28));
                }
                Unk_1433540_Self_648_18_0* p5 = p4->field_0;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_1433540_Self_648_18_0_48*>(&p5->field_48)->vf3();
                    p4->field_0 = nullptr;
                }
                p4 = p4 + 1;
                v1 = v1 + 1;
            } while (v1 < v0 / 0x1a0);
        }
        field_650->vf3(p3, field_658, field_660);
    }
}

// 0x7101437f90
void Unk_1437f90(void* a0) {
    Unk_1437f90_Self* self = static_cast<Unk_1437f90_Self*>(a0);
    Unk_14359d0(self);
    u64 l1;
    Unk_d0c0_String l0("StateShowRegulationError");
    Unk_23a0e68* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1437f90_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    l1 = Unk_1438130(self);
    l0.field_10 = 0;
    l0.field_0 = nullptr;
    l0.field_8 = 0;
    l0.field_12 = 1;
    Unk_1437f90_Self_8* p1 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_23a0e68* r1 = p1->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_23a0e68(0x200);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1437f90_Self_70_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p2 = self->field_c0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1437f90_Self_70_48*>(&p2->field_48)->vf3();
        self->field_c0 = nullptr;
    }
    self->field_c0 = r1;
    {
        Unk_239a418_Ref<void> l2 = Unk_1435c00(self);
        Unk_67d450(static_cast<Unk_239a418*>(l2.m_ptr), &l1,
                   reinterpret_cast<Unk_239a418*>(self->field_c0));
    }
    l0.field_0 = self->field_c0;
    self->field_88->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    Unk_1432380(self->field_78);
}

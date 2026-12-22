// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <map>

namespace nn { namespace os { struct ThreadType; } }
namespace std { inline namespace __1 { template <typename> struct __tree_node_base; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_15be320_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15be320_Self_68 {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15be320_Self_68, field_20, 0x20);
struct Unk_15be320_Self {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x40];
    Unk_15be320_Self_68* field_68;
    Unk_15be320_Self_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15be320_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15be320_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15be320_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15be320_Self, field_78, 0x78);
struct Unk_27f36c8_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_27f35d8_Data_0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_27f35d8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f35d8_Data_0, field_c, 0xc);
struct Unk_27f3628_Data_0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15c34f0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15c34f0_Self_68 {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15c34f0_Self_68, field_20, 0x20);
struct Unk_15c34f0_Self {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x40];
    Unk_15c34f0_Self_68* field_68;
    Unk_15c34f0_Self_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15c34f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15c34f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15c34f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15c34f0_Self, field_78, 0x78);
struct Unk_15c3750_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15c3750_Self_68 {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15c3750_Self_68, field_20, 0x20);
struct Unk_15c3750_Self {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x40];
    Unk_15c3750_Self_68* field_68;
    Unk_15c3750_Self_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15c3750_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15c3750_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15c3750_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15c3750_Self, field_78, 0x78);
struct Unk_15c3870_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15c3870_Self_68 {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15c3870_Self_68, field_20, 0x20);
struct Unk_15c3870_Self {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x40];
    Unk_15c3870_Self_68* field_68;
    Unk_15c3870_Self_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15c3870_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15c3870_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15c3870_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15c3870_Self, field_78, 0x78);
extern "C" void free(void*);
extern Unk_27f36c8_Data Unk_27f36c8 __attribute__((visibility("hidden")));
extern Unk_27f35d8_Data_0* Unk_27f35d8;
extern Unk_27f3628_Data_0* Unk_27f3628 __attribute__((visibility("hidden")));
namespace nn { namespace os { u64 GetThreadId(const nn::os::ThreadType*); }}
namespace nn { namespace os { void* GetCurrentThread(); }}

// 0x71015be320
void Unk_15be320(void* a0, u64 a1) {
    Unk_15be320_Self* self = static_cast<Unk_15be320_Self*>(a0);
    reinterpret_cast<Unk_15be320_Self_20*>(&self->field_20)->vf2();
    Unk_15be320_Self_68* p0 = self->field_70;
    if (p0 != nullptr) {
        Unk_15be320_Self_68* p1 = p0;
        Unk_15be320_Self_68* p2 = reinterpret_cast<Unk_15be320_Self_68*>(&self->field_70);
        do {
            u64 v0 = p1->field_20;
            Unk_15be320_Self_68* p3 = v0 < a1 ? p2 : p1;
            Unk_15be320_Self_68* p4 = reinterpret_cast<Unk_15be320_Self_68*>(reinterpret_cast<u64*>(p1)[v0 < a1]);
            p1 = p4;
            p2 = p3;
        } while (p1 != nullptr);
        if (p2 != reinterpret_cast<Unk_15be320_Self_68*>(&self->field_70) && p2->field_20 <= a1) {
            Unk_15be320_Self_68* p5 = reinterpret_cast<Unk_15be320_Self_68*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2)));
            Unk_15be320_Self_68* p6 = p5;
            if (self->field_68 == p2) {
                self->field_68 = p6;
            }
            --self->field_78;
            std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p0), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2));
            if (p2 != nullptr) {
                void* p7 = reinterpret_cast<u8*>(p2) - 0x10;
                u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x10);
                if (v1 != 0) {
                    reinterpret_cast<void (*)(void*)>(v1)(p7);
                } else {
                    free(p7);
                }
            }
        }
    }
    reinterpret_cast<Unk_15be320_Self_20*>(&self->field_20)->vf4();
}

// 0x71015bffa0
void Unk_15bffa0() {
    (&Unk_27f36c8)->vf2();
    Unk_27f35d8_Data_0* p0 = Unk_27f35d8;
    if (p0 != nullptr) {
        u32 v0 = __atomic_load_n(&p0->field_8, __ATOMIC_ACQUIRE);
        Unk_27f35d8_Data_0* p1 = Unk_27f35d8;
        u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
        if (v1 == 0 && p1->field_c == 0) {
            p1->field_c = 1;
            p1->vf1();
        }
        if (v0 == 1) {
            Unk_27f35d8 = nullptr;
            Unk_27f3628_Data_0* p2 = Unk_27f3628;
            if (p2 != nullptr) {
                p2->vf1();
            }
            Unk_27f3628 = nullptr;
        }
    }
    (&Unk_27f36c8)->vf4();
}

// 0x71015c34f0
void Unk_15c34f0(void* a0) {
    Unk_15c34f0_Self* self = static_cast<Unk_15c34f0_Self*>(a0);
    reinterpret_cast<Unk_15c34f0_Self_20*>(&self->field_20)->vf2();
    u64 r0 = nn::os::GetThreadId(static_cast<const nn::os::ThreadType*>(nn::os::GetCurrentThread()));
    Unk_15c34f0_Self_68* p0 = self->field_70;
    if (p0 != nullptr) {
        Unk_15c34f0_Self_68* p1 = p0;
        Unk_15c34f0_Self_68* p2 = reinterpret_cast<Unk_15c34f0_Self_68*>(&self->field_70);
        do {
            u64 v0 = p1->field_20;
            Unk_15c34f0_Self_68* p3 = v0 < r0 ? p2 : p1;
            Unk_15c34f0_Self_68* p4 = reinterpret_cast<Unk_15c34f0_Self_68*>(reinterpret_cast<u64*>(p1)[v0 < r0]);
            p1 = p4;
            p2 = p3;
        } while (p1 != nullptr);
        if (p2 != reinterpret_cast<Unk_15c34f0_Self_68*>(&self->field_70) && r0 >= p2->field_20) {
            Unk_15c34f0_Self_68* p5 = reinterpret_cast<Unk_15c34f0_Self_68*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2)));
            Unk_15c34f0_Self_68* p6 = p5;
            if (self->field_68 == p2) {
                self->field_68 = p6;
            }
            --self->field_78;
            std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p0), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2));
            if (p2 != nullptr) {
                void* p7 = reinterpret_cast<u8*>(p2) - 0x10;
                u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x10);
                if (v1 != 0) {
                    reinterpret_cast<void (*)(void*)>(v1)(p7);
                } else {
                    free(p7);
                }
            }
        }
    }
    reinterpret_cast<Unk_15c34f0_Self_20*>(&self->field_20)->vf4();
}

// 0x71015c3750
void Unk_15c3750(void* a0) {
    Unk_15c3750_Self* self = static_cast<Unk_15c3750_Self*>(a0);
    reinterpret_cast<Unk_15c3750_Self_20*>(&self->field_20)->vf2();
    u64 r0 = nn::os::GetThreadId(static_cast<const nn::os::ThreadType*>(nn::os::GetCurrentThread()));
    Unk_15c3750_Self_68* p0 = self->field_70;
    if (p0 != nullptr) {
        Unk_15c3750_Self_68* p1 = p0;
        Unk_15c3750_Self_68* p2 = reinterpret_cast<Unk_15c3750_Self_68*>(&self->field_70);
        do {
            u64 v0 = p1->field_20;
            Unk_15c3750_Self_68* p3 = v0 < r0 ? p2 : p1;
            Unk_15c3750_Self_68* p4 = reinterpret_cast<Unk_15c3750_Self_68*>(reinterpret_cast<u64*>(p1)[v0 < r0]);
            p1 = p4;
            p2 = p3;
        } while (p1 != nullptr);
        if (p2 != reinterpret_cast<Unk_15c3750_Self_68*>(&self->field_70) && r0 >= p2->field_20) {
            Unk_15c3750_Self_68* p5 = reinterpret_cast<Unk_15c3750_Self_68*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2)));
            Unk_15c3750_Self_68* p6 = p5;
            if (self->field_68 == p2) {
                self->field_68 = p6;
            }
            --self->field_78;
            std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p0), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2));
            if (p2 != nullptr) {
                void* p7 = reinterpret_cast<u8*>(p2) - 0x10;
                u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x10);
                if (v1 != 0) {
                    reinterpret_cast<void (*)(void*)>(v1)(p7);
                } else {
                    free(p7);
                }
            }
        }
    }
    reinterpret_cast<Unk_15c3750_Self_20*>(&self->field_20)->vf4();
}

// 0x71015c3870
void Unk_15c3870(void* a0, u64 a1) {
    Unk_15c3870_Self* self = static_cast<Unk_15c3870_Self*>(a0);
    reinterpret_cast<Unk_15c3870_Self_20*>(&self->field_20)->vf2();
    Unk_15c3870_Self_68* p0 = self->field_70;
    if (p0 != nullptr) {
        Unk_15c3870_Self_68* p1 = p0;
        Unk_15c3870_Self_68* p2 = reinterpret_cast<Unk_15c3870_Self_68*>(&self->field_70);
        do {
            u64 v0 = p1->field_20;
            Unk_15c3870_Self_68* p3 = v0 < a1 ? p2 : p1;
            Unk_15c3870_Self_68* p4 = reinterpret_cast<Unk_15c3870_Self_68*>(reinterpret_cast<u64*>(p1)[v0 < a1]);
            p1 = p4;
            p2 = p3;
        } while (p1 != nullptr);
        if (p2 != reinterpret_cast<Unk_15c3870_Self_68*>(&self->field_70) && p2->field_20 <= a1) {
            Unk_15c3870_Self_68* p5 = reinterpret_cast<Unk_15c3870_Self_68*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2)));
            Unk_15c3870_Self_68* p6 = p5;
            if (self->field_68 == p2) {
                self->field_68 = p6;
            }
            --self->field_78;
            std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p0), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2));
            if (p2 != nullptr) {
                void* p7 = reinterpret_cast<u8*>(p2) - 0x10;
                u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x10);
                if (v1 != 0) {
                    reinterpret_cast<void (*)(void*)>(v1)(p7);
                } else {
                    free(p7);
                }
            }
        }
    }
    reinterpret_cast<Unk_15c3870_Self_20*>(&self->field_20)->vf4();
}

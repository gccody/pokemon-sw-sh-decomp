// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15c8d30_Tree;
namespace nn { namespace mem { struct StandardAllocator; } }
namespace nn { namespace nex { struct ObjectThreadRoot; } }
namespace nn { namespace nex { struct String; } }
namespace nn { namespace nex { struct StringStream; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_15b6dc0_Result {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
struct Unk_27f2a80_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15b9c20_Self {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_15b9c20_Self, field_40, 0x40);
struct nn::nex::ObjectThreadRoot {
    virtual ~ObjectThreadRoot();
    virtual void vf2();
    ObjectThreadRoot(const nn::nex::String&, u32);
    u8 field_8[0x28];
    void* field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    bool field_50;
    u8 _51[0x1];
    bool field_52;
    u8 _53[0x1];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(nn::nex::ObjectThreadRoot, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::ObjectThreadRoot, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::nex::ObjectThreadRoot, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::nex::ObjectThreadRoot, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::nex::ObjectThreadRoot, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::nex::ObjectThreadRoot, field_50, 0x50);
PKMN_OFFSET_ASSERT(nn::nex::ObjectThreadRoot, field_52, 0x52);
PKMN_OFFSET_ASSERT(nn::nex::ObjectThreadRoot, field_54, 0x54);
struct Unk_15b9ef0_Self_8 {
    Unk_15b9ef0_Self_8() {}
    Unk_15b9ef0_Self_8(const Unk_15b9ef0_Self_8&);
};
struct Unk_15b9ef0_Result {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
    bool field_20;
};
PKMN_OFFSET_ASSERT(Unk_15b9ef0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b9ef0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b9ef0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15b9ef0_Result, field_20, 0x20);
struct Unk_15babe0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u32);
    virtual void vf4(u64, u32, u64, u64);
    virtual void vf5(u64, u32);
    virtual void vf6(u64, u32);
    virtual void vf7();
    virtual void vf8(u64, u32);
};
struct Unk_15bcba0_Self {
    u64 _0[0x3];
    u8* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15bcba0_Self, field_18, 0x18);
struct Unk_15bd660_Self {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15bd660_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bd660_Self, field_8, 0x8);
struct Unk_15bd660_Result {
    u64 field_0;
    u8 _8[0x8];
    u32 field_10;
    u8 field_14[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15bd660_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bd660_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15bd660_Result, field_14, 0x14);
struct Unk_15bd850_Self_8;
struct nn::nex::StringStream {
    ~StringStream();
    u64 _0[0x1];
    Unk_15bd850_Self_8* field_8;
    u8 _10[0x10];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_20, 0x20);
struct Unk_15bd850_Self_8;
struct Unk_244f0d0 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f0d0() {}
};
struct Unk_15bd890_Self_8;
struct Unk_15bd890_Self {
    u64 _0[0x1];
    Unk_15bd890_Self_8* field_8;
    u8 _10[0x10];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15bd890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15bd890_Self, field_20, 0x20);
struct Unk_15bd890_Self_8;
struct Unk_15bf8c0_Self_28;
struct Unk_15bf8c0_Self_220;
struct Unk_15bf8c0_Self {
    u64 _0[0x3];
    u8 field_18[0x10];
    Unk_15bf8c0_Self_28* field_28;
    u8 _30[0x8];
    u8 field_38[0x80];
    u8 field_b8[0x80];
    u8 field_138[0x80];
    u8 field_1b8[0x20];
    u8 field_1d8;
    u8 _1d9[0x47];
    Unk_15bf8c0_Self_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_15bf8c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15bf8c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15bf8c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15bf8c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_15bf8c0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_15bf8c0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_15bf8c0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_15bf8c0_Self, field_220, 0x220);
struct Unk_27f36c8_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_27f2ac8_Data_0_0;
struct Unk_27f2ac8_Data_0 {
    Unk_27f2ac8_Data_0_0* field_0;
    Unk_27f2ac8_Data_0_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f2ac8_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f2ac8_Data_0, field_8, 0x8);
struct nn::mem::StandardAllocator {
    void Finalize();
};
struct Unk_244f608 {
    ~Unk_244f608();
};
struct Unk_244f5b8 {
    ~Unk_244f5b8();
};
struct Unk_27f2ac8_Data_0_0;
struct Unk_15bf8c0_Self_220;
struct Unk_15bf8c0_Self_28;
struct Unk_244f1a0 {
    virtual ~Unk_244f1a0();
    Unk_244f1a0() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_15c0d80_Result {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15c0d80_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15c0d80_Result, field_10, 0x10);
struct Unk_15c0d80_Self_10;
struct Unk_15c0d80_Self {
    u64 _0[0x2];
    Unk_15c0d80_Self_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15c0d80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15c0d80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15c0d80_Self, field_20, 0x20);
struct Unk_15c0d80_Self_10;
extern "C" void* malloc(unsigned long);
extern u64 Unk_27f2a70;
extern u64 Unk_27f2a78;
namespace nn { namespace nex { extern Unk_27f2a80_Data Unk_27f2a80; } }
Unk_15b9ef0_Self_8 Unk_15b9f90(void*, void*);
extern "C" unsigned long strlen(const char*);
extern "C" void free(void*);
namespace nn { namespace time { void Finalize(); }}
void Unk_15c8d40(Unk_15c8d30_Tree*);
extern Unk_27f36c8_Data Unk_27f36c8 __attribute__((visibility("hidden")));
extern Unk_27f2ac8_Data_0* Unk_27f2ac8;
extern u64 Unk_27f35d8;
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15c1b50(void*, void*, void*);
void Unk_15c14c0(void*, void*, void*, u32);
void Unk_15c1380(void*, void*, void*);
void Unk_15c1120(void*, void*, void*);
void Unk_15c1250(void*, void*, void*);
void Unk_15c1830(void*, void*, void*);
void Unk_15c1dc0(void*, void*, void*);

// 0x71015b6dc0
void* Unk_15b6dc0(u64 a0) {
    u64 v0 = a0 + 0x17 & -8;
    u64 v1 = Unk_27f2a70;
    Unk_15b6dc0_Result* p0;
    if (v1 != 0) {
        Unk_15b6dc0_Result* r0 = reinterpret_cast<Unk_15b6dc0_Result* (*)(u64)>(v1)(v0);
        p0 = r0;
    } else {
        void* r1 = malloc(v0);
        p0 = static_cast<Unk_15b6dc0_Result*>(r1);
    }
    p0->field_0 = Unk_27f2a78;
    return p0->field_10;
}

// 0x71015b9c20
void Unk_15b9c20(void* a0) {
    Unk_15b9c20_Self* self = static_cast<Unk_15b9c20_Self*>(a0);
    const_cast<Unk_27f2a80_Data*>(&nn::nex::Unk_27f2a80)->vf2();
    --self->field_40;
    const_cast<Unk_27f2a80_Data*>(&nn::nex::Unk_27f2a80)->vf4();
}

// 0x71015b9ef0
nn::nex::ObjectThreadRoot::ObjectThreadRoot(const nn::nex::String& a0, u32 a1) {
    new (reinterpret_cast<Unk_15b9ef0_Self_8*>(field_8)) Unk_15b9ef0_Self_8(Unk_15b9f90(const_cast<char*>("NEX "), const_cast<nn::nex::String*>(&a0)));
    u64 v0 = Unk_27f2a70;
    Unk_15b9ef0_Result* p0;
    if (v0 != 0) {
        Unk_15b9ef0_Result* r0 = reinterpret_cast<Unk_15b9ef0_Result* (*)(u32)>(v0)(0x28);
        p0 = r0;
    } else {
        void* r1 = malloc(0x28);
        p0 = static_cast<Unk_15b9ef0_Result*>(r1);
    }
    p0->field_0 = Unk_27f2a78;
    p0->field_10 = 0;
    p0->field_18 = 0;
    p0->field_20 = false;
    field_40 = a1;
    field_30 = &p0->field_10;
    field_38 = 0;
    field_48 = 0;
    field_50 = false;
    field_52 = false;
    field_54 = 0x80000000;
}

// 0x71015babe0
bool Unk_15babe0(void* a0, u64 a1, u32 a2, u64 a3, u64 a4) {
    Unk_15babe0_Self* self = static_cast<Unk_15babe0_Self*>(a0);
    self->vf2();
    self->vf3(a1, a2);
    self->vf4(a1, a2, a3, a4);
    self->vf5(a1, a2);
    self->vf6(a1, a2);
    self->vf8(a1, a2);
    return false;
}

// 0x71015bcba0
void Unk_15bcba0(void* a0, void* a1) {
    Unk_15bcba0_Self* self = static_cast<Unk_15bcba0_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    u8* p0;
    u64 r0;
    u64 v0;
    u8* p1;
    u8* p2;
    u8* p3;
    u64 v1;
    u8 v2;
    u8* p4;
    u64 v3;
    u8* p5;
    u64 v4;
    u64 v5;
    u8* p6;
    u8* p7;
    p0 = self->field_18;
    r0 = strlen(reinterpret_cast<const char*>(p1_));
    if (r0 + 1 < 2) {
        v0 = r0 + 1;
        p1 = p0;
    } else {
        p2 = p0;
        p3 = p1_;
        v1 = r0 + 1;
        do {
            v2 = *p3;
            if (v2 == 0) {
                p4 = p2;
                v3 = v1;
                p5 = p4;
                v4 = v3;
                do {
                    label0:;
                    v5 = v4 - 1;
                    p6 = p5 + 1;
                    *p5 = 0;
                    p5 = p6;
                    v4 = v5;
                } while (v4 != 0);
                return;
            }
            p7 = p3 + 1;
            *p2 = v2;
            v0 = v1 - 1;
            p1 = p2 + 1;
            p2 = p2 + 1;
            p3 = p7;
            v1 = v1 - 1;
        } while (v1 > 1);
    }
    if (v0 == 0) {
        return;
    }
    p4 = p1;
    v3 = 1;
    p5 = p4;
    v4 = v3;
    goto label0;
}

// 0x71015bd660
void Unk_15bd660(void* a0, u64 a1) {
    Unk_15bd660_Self* self = static_cast<Unk_15bd660_Self*>(a0);
    Unk_Stride<0x2>* v0 = static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(a1)) + a1;
    self->field_0 = nullptr;
    self->field_8 = reinterpret_cast<u64>(v0);
    if (v0 == nullptr) {
        return;
    }
    u64 v1 = reinterpret_cast<u64>(v0) + 0x1b & -8;
    u64 v2 = Unk_27f2a70;
    Unk_15bd660_Result* p0;
    if (v2 != 0) {
        Unk_15bd660_Result* r0 = reinterpret_cast<Unk_15bd660_Result* (*)(u64)>(v2)(v1);
        p0 = r0;
    } else {
        void* r1 = malloc(v1);
        p0 = static_cast<Unk_15bd660_Result*>(r1);
    }
    p0->field_0 = Unk_27f2a78;
    p0->field_10 = static_cast<u32>(reinterpret_cast<u64>(v0));
    self->field_0 = p0->field_14;
}

// 0x71015bd850
nn::nex::StringStream::~StringStream() {
    new (this) Unk_244f0d0;
    Unk_15bd850_Self_8* p0 = field_8;
    if (static_cast<void*>(reinterpret_cast<Unk_15bd850_Self_8*>(field_20)) == p0) {
        return;
    }
    void* p1 = reinterpret_cast<u8*>(p0) - 0x14;
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x14);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p1);
        return;
    }
    free(p1);
}

// 0x71015bd890
void Unk_15bd890(void* a0) {
    Unk_15bd890_Self* self = static_cast<Unk_15bd890_Self*>(a0);
    new (self) Unk_244f0d0;
    Unk_15bd890_Self_8* p0 = self->field_8;
    if (static_cast<void*>(reinterpret_cast<Unk_15bd890_Self_8*>(self->field_20)) != p0) {
        void* p1 = reinterpret_cast<u8*>(p0) - 0x14;
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x14);
        if (v0 != 0) {
            reinterpret_cast<void (*)(void*)>(v0)(p1);
        } else {
            free(p1);
        }
    }
    void* p2 = reinterpret_cast<u8*>(self) - 0x10;
    u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x10);
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*)>(v1)(p2);
        return;
    }
    free(p2);
}

// 0x71015bf8c0
void Unk_15bf8c0(void* a0) {
    Unk_15bf8c0_Self* self = static_cast<Unk_15bf8c0_Self*>(a0);
    new (self) Unk_244f1a0;
    (&Unk_27f36c8)->vf2();
    const_cast<Unk_27f2a80_Data*>(&nn::nex::Unk_27f2a80)->vf2();
    Unk_27f2ac8_Data_0* p0 = Unk_27f2ac8;
    if (p0 != nullptr) {
        Unk_27f2ac8_Data_0_0* p1 = p0->field_0;
        if (p1 != nullptr) {
            p0->field_8 = p1;
            void* p2 = reinterpret_cast<u8*>(p1) - 0x10;
            u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x10);
            if (v0 != 0) {
                reinterpret_cast<void (*)(void*)>(v0)(p2);
            } else {
                free(p2);
            }
        }
        void* p3 = reinterpret_cast<u8*>(p0) - 0x10;
        u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x10);
        if (v1 != 0) {
            reinterpret_cast<void (*)(void*)>(v1)(p3);
        } else {
            free(p3);
        }
    }
    Unk_27f2ac8 = nullptr;
    const_cast<Unk_27f2a80_Data*>(&nn::nex::Unk_27f2a80)->vf4();
    Unk_27f35d8 = 0;
    nn::time::Finalize();
    (&Unk_27f36c8)->vf4();
    nn::mem::StandardAllocator* p4 = reinterpret_cast<nn::mem::StandardAllocator*>(&self->field_1d8);
    if (self->field_220 != nullptr) {
        p4->Finalize();
        Unk_15bf8c0_Self_220* p5 = self->field_220;
        if (p5 != nullptr) {
            void* p6 = reinterpret_cast<u8*>(p5) - 0x10;
            u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p5) - 0x10);
            if (v2 != 0) {
                reinterpret_cast<void (*)(void*)>(v2)(p6);
            } else {
                free(p6);
            }
        }
        self->field_220 = nullptr;
    }
    if (self->field_1d8 != 0) {
        p4->Finalize();
    }
    Unk_15c8d40(reinterpret_cast<Unk_15c8d30_Tree*>(self->field_1b8));
    reinterpret_cast<Unk_244f608*>(self->field_138)->~Unk_244f608();
    reinterpret_cast<Unk_244f5b8*>(self->field_b8)->~Unk_244f5b8();
    reinterpret_cast<Unk_244f5b8*>(self->field_38)->~Unk_244f5b8();
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23a2630;
    Unk_15bf8c0_Self_28* p7 = self->field_28;
    if (p7 != nullptr && p7 != reinterpret_cast<Unk_15bf8c0_Self_28*>(self->field_18)) {
        void* p8 = reinterpret_cast<u8*>(p7) - 0x14;
        u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p7) - 0x14);
        if (v3 != 0) {
            reinterpret_cast<void (*)(void*)>(v3)(p8);
        } else {
            free(p8);
        }
    }
    new (self) Unk_244dc08;
}

// 0x71015c0d80
void Unk_15c0d80(void* a0, u64 a1) {
    Unk_15c0d80_Self* self = static_cast<Unk_15c0d80_Self*>(a0);
    Unk_15c0d80_Self_10* p0 = self->field_10;
    u64 v0 = self->field_18 - reinterpret_cast<u64>(p0);
    Unk_15c0d80_Self_10* p3;
    if (a1 != 0) {
        u64 v1 = self->field_20 - reinterpret_cast<u64>(p0);
        u64 v2 = a1 + 0x17 & -8;
        u64 v3 = Unk_27f2a70;
        Unk_15c0d80_Result* p1;
        if (v3 != 0) {
            Unk_15c0d80_Result* r0 = reinterpret_cast<Unk_15c0d80_Result* (*)(u64)>(v3)(v2);
            p1 = r0;
        } else {
            void* r1 = malloc(v2);
            p1 = static_cast<Unk_15c0d80_Result*>(r1);
        }
        p1->field_0 = Unk_27f2a78;
        memcpy(reinterpret_cast<Unk_15c0d80_Self_10*>(p1->field_10), reinterpret_cast<const void*>(p0), v1 > a1 ? a1 : v1);
        if (p0 != nullptr) {
            void* p2 = reinterpret_cast<u8*>(p0) - 0x10;
            u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x10);
            if (v4 != 0) {
                reinterpret_cast<void (*)(void*)>(v4)(p2);
                p3 = reinterpret_cast<Unk_15c0d80_Self_10*>(p1->field_10);
            } else {
                free(p2);
                p3 = reinterpret_cast<Unk_15c0d80_Self_10*>(p1->field_10);
            }
        } else {
            p3 = reinterpret_cast<Unk_15c0d80_Self_10*>(p1->field_10);
        }
    } else {
        if (p0 != nullptr) {
            void* p4 = reinterpret_cast<u8*>(p0) - 0x10;
            u64 v5 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x10);
            if (v5 != 0) {
                reinterpret_cast<void (*)(void*)>(v5)(p4);
                p3 = nullptr;
            } else {
                free(p4);
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
    }
    self->field_10 = p3;
    self->field_18 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) + v0);
    self->field_20 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) + a1);
}

// 0x71015c10d0
void Unk_15c10d0(void* a0, void* a1, void* a2) {
    u8** p1_ = static_cast<u8**>(a1);
    u8 v0 = **p1_;
    switch (v0) {
    case 0x5b:
        Unk_15c1b50(a0, p1_, a2);
        return;
    default:
        if (v0 != 0x22) {
            break;
        }
        Unk_15c14c0(a0, p1_, a2, 0);
        return;
    case 0x66:
        Unk_15c1380(a0, p1_, a2);
        return;
    case 0x6e:
        Unk_15c1120(a0, p1_, a2);
        return;
    case 0x74:
        Unk_15c1250(a0, p1_, a2);
        return;
    case 0x7b:
        Unk_15c1830(a0, p1_, a2);
        return;
    }
    Unk_15c1dc0(a0, p1_, a2);
}

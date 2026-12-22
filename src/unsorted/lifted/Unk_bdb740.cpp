// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_236d838;
struct Unk_23f4660_Deleter;
struct Unk_bf4bd0;
struct Unk_bf4bd0_arg1;
struct Unk_bf4be0;
struct Unk_bf4be0_arg1;
struct Unk_bff150_Entry;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct unique_ptr;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
// An object with what frees it, three words that are copied whole.
struct Unk_Owner {
    void* field_0;
    struct {
        u64 words[3];
    } field_8;
};
struct Unk_bdb740_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bdb740_Self_348;
struct Unk_bdb740_Local28 {
    Unk_bdb740_Local28() {}
    Unk_bdb740_Local28(const Unk_bdb740_Local28&);
    Unk_bdb740_Self_348* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bdb740_Local28, field_0, 0x0);
struct Unk_bdb740_Self {
    u64 _0[0x69];
    Unk_bdb740_Self_348* field_348;
};
PKMN_OFFSET_ASSERT(Unk_bdb740_Self, field_348, 0x348);
struct Unk_bdb740_Local48 {
    u8 field_0;
    u8 _1[0x1f];
};
PKMN_OFFSET_ASSERT(Unk_bdb740_Local48, field_0, 0x0);
struct Unk_bdb740_Self_348 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bdb740_Self_348, field_48, 0x48);
struct Unk_bf46e0_Self_0_340;
struct Unk_bf46e0_Self_0 {
    u64 _0[0x68];
    Unk_bf46e0_Self_0_340* field_340;
    u8 _348[0xa0];
    u8 field_3e8[0x18];
    bool field_400;
};
PKMN_OFFSET_ASSERT(Unk_bf46e0_Self_0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Self_0, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Self_0, field_400, 0x400);
struct Unk_bf46e0_Self_0_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_bf46e0_Local80_0_8;
struct Unk_bf46e0_Local80_8;
struct Unk_bf46e0_Local80_0_28;
struct Unk_bf46e0_Local80_0 {
    bool field_0;
    u8 _1[0x7];
    Unk_bf46e0_Local80_0_8* field_8;
    Unk_bf46e0_Local80_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_bf46e0_Local80_0_28* field_28;
    Unk_bf46e0_Local80_8* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0, field_40, 0x40);
struct Unk_bf46e0_Local80 {
    Unk_bf46e0_Local80_0* field_0;
    struct {
        Unk_bf46e0_Local80_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80, field_18, 0x18);
struct Unk_bf46e0_Local80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_bf46e0_Local80_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
template <>
struct std::__1::vector<
    std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
    Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_bf46e0_Self_0_340_68 {
    Unk_bf46e0_Local80_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_bf46e0_Self_0_340_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Self_0_340_68, field_8, 0x8);
struct Unk_bf46e0_Self_0_340 {
    u64 _0[0x1];
    Unk_bf46e0_Local80_8* field_8;
    u8 _10[0x38];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_bf46e0_Self_0_340_68* field_68;
    Unk_bf46e0_Self_0_340_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_bf46e0_Self_0_340, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Self_0_340, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Self_0_340, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Self_0_340, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Self_0_340, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Self_0_340, field_78, 0x78);
struct Unk_bf46e0_Local80_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0_8, field_20, 0x20);
struct Unk_bf46e0_Local80_0_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bf46e0_Local80_0_28, field_20, 0x20);
void Unk_140bcf0(void*, void*, s32, u32);
Unk_bdb740_Local28 Unk_5cff50(Unk_236d838*, const char*);
Unk_bdb740_Self_348* Unk_5e6770();
extern void* Unk_24ba100;
bool Unk_791400(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_bf4b70(void*) __attribute__((visibility("hidden")));
void Unk_bf4bc0_update() __attribute__((visibility("hidden")));
void Unk_bf4bd0_set(const Unk_bf4bd0*, Unk_bf4bd0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf4be0_set(const Unk_bf4be0*, Unk_bf4be0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf4bf0_update() __attribute__((visibility("hidden")));
void Unk_bf4c00_update() __attribute__((visibility("hidden")));
void Unk_bf4c10_update() __attribute__((visibility("hidden")));
void Unk_bf4c20_update() __attribute__((visibility("hidden")));
extern s32 Unk_2771620;

// 0x7100bdb740
u64 Unk_bdb740(void* a0, void* a1) {
    Unk_bdb740_Self* self = static_cast<Unk_bdb740_Self*>(a0);
    Unk_bdb740_Local28 l1;
    Unk_bdb740_Local48 l0;
    Unk_140bcf0(a1, &l0, 0x20, 1);
    Unk_bdb740_Self_348* p0;
    if (l0.field_0 != 0) {
        new (&l1) Unk_bdb740_Local28(
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(&l0)));
        p0 = l1.field_0;
    } else {
        Unk_bdb740_Self_348* r0 = Unk_5e6770();
        if (r0 != nullptr) {
            reinterpret_cast<Unk_bdb740_Self_348_48*>(&r0->field_48)->vf2();
            p0 = r0;
        } else {
            p0 = nullptr;
        }
    }
    Unk_bdb740_Self_348* p1 = self->field_348;
    u64 v0;
    if (p1 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_bdb740_Self_348_48*>(&p1->field_48)->vf3();
        self->field_348 = nullptr;
        v0 = r1;
    } else {
        v0 = 0;
    }
    self->field_348 = p0;
    return v0;
}

// 0x7100bf46e0
bool Unk_bf46e0(void* a0) {
    Unk_bf46e0_Self_0** self = static_cast<Unk_bf46e0_Self_0**>(a0);
    Unk_bf46e0_Self_0* p0 = *self;
    bool r0 = Unk_791400(p0->field_3e8);
    Unk_bf46e0_Self_0_340* p1 = p0->field_340;
    p0->field_400 = r0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bf46e0_Self_0_340_48*>(&p1->field_48)->vf2();
    }
    Unk_bf46e0_Local80_8* p2 = p1->field_8;
    Unk_bf46e0_Local80_0* r1 = p2->vf2(0x48, 8);
    s32 v0 = Unk_2771620;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{static_cast<u32>(v0)});
    u64 v1 = r2->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p2);
    u64 v2 = r2->field_80;
    r2->field_80 = v2 + 1;
    r1->field_38 = 0;
    r1->field_40 = 0;
    *reinterpret_cast<void**>(r1) = nullptr;
    memset(&r1->field_8, 0, 0x30);
    Unk_bf46e0_Local80 l0;
    l0.field_0 = r1;
    l0.field_10 = 0x48;
    l0.field_18 = 8;
    l0.field_8 = p2;
    u64 v3 = r2->field_80;
    r2->field_80 = v3 - 1;
    r1->field_0 = false;
    Unk_bf46e0_Local80_8* p3 = p1->field_8;
    Unk_bf46e0_Local80_0_8* r3 = reinterpret_cast<Unk_bf46e0_Local80_0_8*>(p3->vf2(0x80, 0x10));
    s32 v4 = Unk_2771620;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{static_cast<u32>(v4)});
    u64 v5 = r4->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v5] = reinterpret_cast<u64>(p3);
    u64 v6 = r4->field_80;
    r4->field_80 = v6 + 1;
    memset(r3, 0, 0x80);
    u64 v7 = r4->field_80;
    r4->field_80 = v7 - 1;
    Unk_bf46e0_Local80_0* p4 = l0.field_0;
    Unk_bf46e0_Local80_0_8* p5 = p4->field_8;
    p4->field_8 = r3;
    Unk_bf46e0_Local80_8** p8;
    u64* p9;
    u64* p10;
    if (p5 != nullptr) {
        u64 v8 = p5->field_8;
        if (v8 != 0) {
            Unk_bf46e0_Self_0** p6 = reinterpret_cast<Unk_bf46e0_Self_0**>(p5->field_20);
            memset(p5, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v8)(p6);
        }
        u64 v9 = p4->field_20;
        Unk_bf46e0_Local80_8* p7 = p4->field_10;
        u64 v10 = p4->field_18;
        p7->vf3(p5, v10, v9);
        p8 = &p4->field_10;
        p9 = &p4->field_18;
        p10 = &p4->field_20;
    } else {
        p8 = &p4->field_10;
        p9 = &p4->field_18;
        p10 = &p4->field_20;
    }
    Unk_bf46e0_Local80_0_8* p11 = p4->field_8;
    *p8 = p3;
    *p9 = 0x80;
    *p10 = 0x10;
    u64 v11 = p11->field_8;
    Unk_bf46e0_Self_0** p12;
    if (v11 != 0) {
        memset(p11, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v11)(
            reinterpret_cast<Unk_bf46e0_Self_0**>(p11->field_20));
        p12 = reinterpret_cast<Unk_bf46e0_Self_0**>(p11->field_20);
    } else {
        p12 = reinterpret_cast<Unk_bf46e0_Self_0**>(p11->field_20);
    }
    *p12 = p0;
    p11->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4b70));
    p11->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4bc0_update));
    p11->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4bd0_set));
    p11->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4be0_set));
    Unk_bf46e0_Local80_8* p13 = p1->field_8;
    Unk_bf46e0_Local80_0_28* r5 = reinterpret_cast<Unk_bf46e0_Local80_0_28*>(p13->vf2(0x80, 0x10));
    s32 v12 = Unk_2771620;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{static_cast<u32>(v12)});
    u64 v13 = r6->field_80;
    if (v13 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r6)[v13] = reinterpret_cast<u64>(p13);
    u64 v14 = r6->field_80;
    r6->field_80 = v14 + 1;
    memset(r5, 0, 0x80);
    u64 v15 = r6->field_80;
    r6->field_80 = v15 - 1;
    Unk_bf46e0_Local80_0* p14 = l0.field_0;
    Unk_bf46e0_Local80_0_28* p15 = p14->field_28;
    p14->field_28 = r5;
    Unk_bf46e0_Local80_8** p18;
    u64* p19;
    u64* p20;
    if (p15 != nullptr) {
        u64 v16 = p15->field_8;
        if (v16 != 0) {
            void* p16 = p15->field_20;
            memset(p15, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v16)(p16);
        }
        u64 v17 = p14->field_40;
        Unk_bf46e0_Local80_8* p17 = p14->field_30;
        u64 v18 = p14->field_38;
        p17->vf3(p15, v18, v17);
        p18 = &p14->field_30;
        p19 = &p14->field_38;
        p20 = &p14->field_40;
    } else {
        p18 = &p14->field_30;
        p19 = &p14->field_38;
        p20 = &p14->field_40;
    }
    Unk_bf46e0_Local80_0_28* p21 = p14->field_28;
    *p18 = p13;
    *p19 = 0x80;
    *p20 = 0x10;
    u64 v19 = p21->field_8;
    if (v19 != 0) {
        void* p22 = p21->field_20;
        memset(p21, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v19)(p22);
    }
    p21->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4bf0_update));
    p21->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4c00_update));
    p21->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4c10_update));
    p21->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4c20_update));
    Unk_bf46e0_Self_0_340_68* p23 = p1->field_68;
    Unk_bf46e0_Self_0_340_68* p24 = p1->field_70;
    if (p23 < p24) {
        s32 v20 = Unk_2771620;
        u64 v21 = p1->field_78;
        Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{static_cast<u32>(v20)});
        u64 v22 = r7->field_80;
        if (v22 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r7)[v22] = v21;
        u64 v23 = r7->field_80;
        r7->field_80 = v23 + 1;
        Unk_bf46e0_Local80_0* p25 = l0.field_0;
        l0.field_0 = nullptr;
        p23->field_0 = p25;
        reinterpret_cast<Unk_Owner*>(p23)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v24 = r7->field_80;
        r7->field_80 = v24 - 1;
        Unk_bf46e0_Self_0_340_68* p26 = p1->field_68;
        p1->field_68 = p26 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(
            p1->field_60)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_bf46e0_Local80_0* p27 = l0.field_0;
    l0.field_0 = nullptr;
    if (p27 != nullptr) {
        Unk_bf46e0_Local80_0_28* p28 = p27->field_28;
        p27->field_28 = nullptr;
        if (p28 != nullptr) {
            u64 v25 = p28->field_8;
            if (v25 != 0) {
                void* p29 = p28->field_20;
                memset(p28, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v25)(p29);
            }
            Unk_bf46e0_Local80_8* p30 = p27->field_30;
            u64 v26 = p27->field_38;
            u64 v27 = p27->field_40;
            p30->vf3(p28, v26, v27);
        }
        Unk_bf46e0_Local80_0_8* p31 = p27->field_8;
        p27->field_8 = nullptr;
        if (p31 != nullptr) {
            u64 v28 = p31->field_8;
            if (v28 != 0) {
                Unk_bf46e0_Self_0** p32 = reinterpret_cast<Unk_bf46e0_Self_0**>(p31->field_20);
                memset(p31, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v28)(p32);
            }
            Unk_bf46e0_Local80_8* p33 = p27->field_10;
            u64 v29 = p27->field_18;
            u64 v30 = p27->field_20;
            p33->vf3(p31, v29, v30);
        }
        Unk_bf46e0_Local80_8* p34 = l0.field_8;
        u64 v31 = l0.field_10;
        u64 v32 = l0.field_18;
        p34->vf3(p27, v31, v32);
    }
    reinterpret_cast<Unk_bf46e0_Self_0_340_48*>(&p1->field_48)->vf3();
    return true;
}

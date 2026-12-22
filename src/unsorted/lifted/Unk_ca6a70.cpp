// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_13facc0;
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
struct vector;
}
}  // namespace std
struct Unk_ca6a70_Self_70;
struct Unk_ca6a70_Self_78;
struct Unk_ca6a70_Self_a0;
struct Unk_ca6a70_Self_a8;
struct Unk_ca6a70_Self {
    u64 _0[0xe];
    Unk_ca6a70_Self_70* field_70;
    Unk_ca6a70_Self_78* field_78;
    u8 _80[0x20];
    Unk_ca6a70_Self_a0* field_a0;
    Unk_ca6a70_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self, field_a8, 0xa8);
struct Unk_ca6a70_Self_70_68;
struct Unk_ca6a70_Self_70 {
    u64 _0[0xd];
    Unk_ca6a70_Self_70_68* field_68;
    u8 _70[0x220];
    u8 field_290;
};
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self_70, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self_70, field_290, 0x290);
struct Unk_ca6a70_Self_70_68 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self_70_68, field_170, 0x170);
struct Unk_ca6a70_Self_78_68;
struct Unk_ca6a70_Self_78 {
    u64 _0[0xd];
    Unk_ca6a70_Self_78_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self_78, field_68, 0x68);
struct Unk_ca6a70_Self_78_68 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self_78_68, field_170, 0x170);
struct Unk_ca6a70_Self_a0_68;
struct Unk_ca6a70_Self_a0 {
    u64 _0[0xd];
    Unk_ca6a70_Self_a0_68* field_68;
    u8 _70[0x220];
    u8 field_290;
};
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self_a0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self_a0, field_290, 0x290);
struct Unk_ca6a70_Self_a0_68 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self_a0_68, field_170, 0x170);
struct Unk_ca6a70_Self_a8_68;
struct Unk_ca6a70_Self_a8 {
    u64 _0[0xd];
    Unk_ca6a70_Self_a8_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self_a8, field_68, 0x68);
struct Unk_ca6a70_Self_a8_68 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_ca6a70_Self_a8_68, field_170, 0x170);
template <>
struct std::__1::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_caf040_Self_2e0;
struct Unk_caf040_Self {
    u64 _0[0x5c];
    Unk_caf040_Self_2e0* field_2e0;
    Unk_caf040_Self_2e0* field_2e8;
    Unk_caf040_Self_2e0* field_2f0;
    u64 field_2f8;
};
PKMN_OFFSET_ASSERT(Unk_caf040_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_caf040_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_caf040_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_caf040_Self, field_2f8, 0x2f8);
struct Unk_caf040_Self_2e0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_caf040_Self_2e0, field_0, 0x0);
struct Unk_caf180_Self_2e0;
struct Unk_caf180_Self {
    u64 _0[0x5c];
    Unk_caf180_Self_2e0* field_2e0;
    Unk_caf180_Self_2e0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_caf180_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_caf180_Self, field_2e8, 0x2e8);
struct Unk_caf180_Self_2e0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_caf180_Self_2e0, field_0, 0x0);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x7100ca6a70
bool Unk_ca6a70(void* a0) {
    Unk_ca6a70_Self* self = static_cast<Unk_ca6a70_Self*>(a0);
    Unk_ca6a70_Self_70* p0;
    Unk_ca6a70_Self_70_68* p1;
    Unk_ca6a70_Self_78* p2;
    Unk_ca6a70_Self_78_68* p3;
    Unk_ca6a70_Self_a0* p4;
    Unk_ca6a70_Self_a0_68* p5;
    Unk_ca6a70_Self_a8* p6;
    Unk_ca6a70_Self_a8_68* p7;
label0:;
    p0 = self->field_70;
    if (p0 != nullptr && p0->field_290 != 0) {
    label1:;
        p1 = p0->field_68;
        if (p1 == nullptr) {
        label2:;
            return false;
        }
    label3:;
        if (p1->field_170 == 0) {
        label4:;
            return false;
        }
    label5:;
        p2 = self->field_78;
        if (p2 != nullptr) {
        label6:;
            p3 = p2->field_68;
            if (p3 == nullptr) {
            label7:;
                return false;
            }
        label8:;
            if (p3->field_170 == 0) {
            label9:;
                return false;
            }
        }
    }
label10:;
    p4 = self->field_a0;
    if (p4 != nullptr && p4->field_290 != 0) {
    label11:;
        p5 = p4->field_68;
        if (p5 == nullptr) {
        label12:;
            return false;
        }
    label13:;
        if (p5->field_170 == 0) {
        label14:;
            return false;
        }
    label15:;
        p6 = self->field_a8;
        if (p6 != nullptr) {
        label16:;
            p7 = p6->field_68;
            if (p7 == nullptr) {
            label17:;
                return false;
            }
        label18:;
            if (p7->field_170 == 0) {
            label19:;
                return false;
            }
        }
    }
label20:;
    return true;
}

// 0x7100caf040
void Unk_caf040(void* a0, u64 a1, u32 a2) {
    Unk_caf040_Self* self = static_cast<Unk_caf040_Self*>(a0);
    std::__1::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>>* p0;
    s64 v0;
    s64 v1;
    u64* p1;
    u64 v2;
    Unk_caf040_Self_2e0* p2;
    Unk_caf040_Self_2e0* p3;
    Unk_caf040_Self_2e0* p4;
    bool v3;
    u64 v4;
    s32 v5;
    Unk_caf040_Self_2e0* p5;
    u32 v6;
    u64 v7;
    Unk_17e9010_Result* r0;
    u64 v8;
    u64 v9;
    u64 v10;
    u64 v11;
    Unk_caf040_Self_2e0* p6;
label0:;
    if (static_cast<s32>(a2) < 1) {
    label1:;
        return;
    }
label2:;
    p0 = reinterpret_cast<std::__1::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>>*>(
        &self->field_2e0);
    v0 = static_cast<s64>(static_cast<s32>(a2));
    v1 = 0;
    for (;;) {
    label3:;
        p1 = &static_cast<u64*>(reinterpret_cast<void*>(a1))[v1];
        v2 = *p1;
        if (v2 != 0xcbf29ce484222645) {
        label4:;
            p2 = self->field_2e0;
            p3 = self->field_2e8;
            if (p2 != p3) {
            label5:;
                p4 = p2 + 1;
                v3 = false;
                for (;;) {
                label6:;
                    v4 = p4[-1].field_0;
                    v5 = v3 | v4 == v2;
                    if (v4 == v2 || p3 == p4) {
                        break;
                    }
                label7:;
                    p4 = p4 + 1;
                    v3 = v5 != 0;
                }
            label8:;
                if (v5 != 0) {
                label9:;
                    if (v1 + 1 >= v0) {
                        break;
                    }
                label10:;
                    v1 = v1 + 1;
                    continue;
                }
            }
        label11:;
            p5 = self->field_2f0;
            if (p3 != p5) {
            label12:;
                v6 = Unk_2771620;
                v7 = self->field_2f8;
                r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v6});
                v8 = r0->field_80;
                if (v8 >= 0x10) {
                label13:;
                    abort();
                }
            label14:;
                reinterpret_cast<u64*>(r0)[v8] = v7;
                v9 = r0->field_80;
                r0->field_80 = v9 + 1;
                v10 = *p1;
                p3->field_0 = v10;
                v11 = r0->field_80;
                r0->field_80 = v11 - 1;
                p6 = self->field_2e8;
                self->field_2e8 = p6 + 1;
            } else {
            label15:;
                p0->__push_back_slow_path<Unk_13facc0* const&>(
                    *reinterpret_cast<Unk_13facc0* const*>(p1));
            }
        }
        if (v1 + 1 >= v0) {
            break;
        }
        v1 = v1 + 1;
    }
label16:;
}

// 0x7100caf180
void Unk_caf180(void* a0, void* a1, u32 a2) {
    Unk_caf180_Self* self = static_cast<Unk_caf180_Self*>(a0);
    u64 v0;
    u64 v1;
    Unk_caf180_Self_2e0* p0;
    Unk_caf180_Self_2e0* p1;
    Unk_caf180_Self_2e0* p2;
    Unk_caf180_Self_2e0* p3;
    u64 v2;
    s64 v3;
    if (static_cast<s32>(a2) < 1) {
        return;
    }
    v0 = 0;
    do {
    label0:;
        v1 = static_cast<u64*>(a1)[v0];
        if (v1 != 0xcbf29ce484222645) {
            p0 = self->field_2e0;
            p1 = self->field_2e8;
            if (p0 != p1) {
                if (p0->field_0 != v1) {
                    p2 = p0 + 1;
                    for (;;) {
                        if (p1 == p2) {
                            if (v0 + 1 == a2) {
                                return;
                            }
                            v0 = v0 + 1;
                            goto label0;
                        }
                        if (p2->field_0 == v1) {
                            break;
                        }
                        p2 = p2 + 1;
                    }
                    p3 = p2;
                } else {
                    p3 = p0;
                }
                v2 = reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p3 + 1);
                v3 = static_cast<s64>(v2) >> 3;
                if (p1 != p3 + 1) {
                    memmove(p3, reinterpret_cast<const void*>(p3 + 1), v2);
                }
                self->field_2e8 = p3 + v3;
            }
        }
        v0 = v0 + 1;
    } while (v0 != a2);
}

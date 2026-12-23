// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/util.h>

template <u64 N>
inline bool Unk_Equal(const char* a, const char* b) {
    for (u64 i = 0; i < N; ++i) {
        if (a[i] != b[i]) {
            return false;
        }
        if (a[i] == 0) {
            return true;
        }
    }
    return true;
}
struct Unk_1785fb0_Self {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1785fb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1785fb0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1785fb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1785fb0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1785fb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1785fb0_Self, field_14, 0x14);
struct Unk_1785fb0_S0 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1785fb0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1785fb0_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1785fb0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1785fb0_S0, field_c, 0xc);
struct Unk_17a2170_Self {
    u64 _0[0x2];
    u8* field_10;
    u8* field_18;
    bool field_20;
    bool field_21;
};
PKMN_OFFSET_ASSERT(Unk_17a2170_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a2170_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a2170_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a2170_Self, field_21, 0x21);
struct Unk_17b05f0_Self {
    u64 _0[0x16];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17b05f0_Self, field_b0, 0xb0);
struct Unk_17b0640_Result;
struct Unk_17b0640_Self {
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
    virtual u8 vf10();
    virtual Unk_17b0640_Result* vf11(u32);
};
struct Unk_17b0640_Result {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17b0640_Result, field_28, 0x28);
extern u64 Unk_27fd798;
extern u64 Unk_27fd788;

// 0x7101785fb0
u32 Unk_1785fb0(void* a0, void* a1) {
    Unk_1785fb0_Self* self = static_cast<Unk_1785fb0_Self*>(a0);
    Unk_1785fb0_Self* p1_ = static_cast<Unk_1785fb0_Self*>(a1);
    s64 v0 = static_cast<s64>(p1_->field_8 * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) / nn::util::detail::FloatPi));
    Unk_1785fb0_S0* p0 = &static_cast<Unk_1785fb0_S0*>(const_cast<void*>(static_cast<const void*>(&nn::util::detail::SinCosSampleTable)))[static_cast<u8>(static_cast<u32>(static_cast<u64>(v0) >> 0x18))];
    f32 v1 = static_cast<f32>(static_cast<u32>(v0) & 0xffffff) * 5.96046448e-08f;
    f32 v2 = p0->field_4 + p0->field_c * v1;
    f32 v3 = p0->field_0 + p0->field_8 * v1;
    self->field_0 = p1_->field_0 * v3;
    self->field_4 = p1_->field_0 * v2;
    self->field_8 = -(p1_->field_4 * v2);
    self->field_c = v3 * p1_->field_4;
    self->field_10 = p1_->field_c;
    self->field_14 = p1_->field_10;
    return 0x18;
}

// 0x71017a2170
void Unk_17a2170(void* a0, void* a1, void* a2, bool a3, bool a4) {
    Unk_17a2170_Self* self = static_cast<Unk_17a2170_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0;
    if (*p1_ != 0) {
        if (p1_[1] != 0) {
            if (p1_[2] != 0) {
                if (p1_[3] != 0) {
                    if (p1_[4] != 0) {
                        if (p1_[5] != 0) {
                            if (p1_[6] != 0) {
                                if (p1_[7] != 0) {
                                    if (p1_[8] != 0) {
                                        if (p1_[9] != 0) {
                                            if (p1_[10] != 0) {
                                                if (p1_[11] != 0) {
                                                    if (p1_[12] != 0) {
                                                        if (p1_[13] != 0) {
                                                            if (p1_[14] != 0) {
                                                                if (p1_[15] != 0) {
                                                                    if (p1_[16] != 0) {
                                                                        if (p1_[17] != 0) {
                                                                            if (p1_[18] != 0) {
                                                                                if (p1_[19] != 0) {
                                                                                    if (p1_[20] != 0) {
                                                                                        if (p1_[21] != 0) {
                                                                                            if (p1_[22] != 0) {
                                                                                                if (p1_[23] != 0) {
                                                                                                    if (p1_[24] != 0) {
                                                                                                        if (p1_[25] != 0) {
                                                                                                            if (p1_[26] != 0) {
                                                                                                                if (p1_[27] != 0) {
                                                                                                                    if (p1_[28] != 0) {
                                                                                                                        if (p1_[29] != 0) {
                                                                                                                            if (p1_[30] != 0) {
                                                                                                                                v0 = p1_[31] != 0 ? 0x20 : 0x1f;
                                                                                                                            } else {
                                                                                                                                v0 = 0x1e;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v0 = 0x1d;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v0 = 0x1c;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v0 = 0x1b;
                                                                                                                }
                                                                                                            } else {
                                                                                                                v0 = 0x1a;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v0 = 0x19;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v0 = 0x18;
                                                                                                    }
                                                                                                } else {
                                                                                                    v0 = 0x17;
                                                                                                }
                                                                                            } else {
                                                                                                v0 = 0x16;
                                                                                            }
                                                                                        } else {
                                                                                            v0 = 0x15;
                                                                                        }
                                                                                    } else {
                                                                                        v0 = 0x14;
                                                                                    }
                                                                                } else {
                                                                                    v0 = 0x13;
                                                                                }
                                                                            } else {
                                                                                v0 = 0x12;
                                                                            }
                                                                        } else {
                                                                            v0 = 0x11;
                                                                        }
                                                                    } else {
                                                                        v0 = 0x10;
                                                                    }
                                                                } else {
                                                                    v0 = 0xf;
                                                                }
                                                            } else {
                                                                v0 = 0xe;
                                                            }
                                                        } else {
                                                            v0 = 0xd;
                                                        }
                                                    } else {
                                                        v0 = 0xc;
                                                    }
                                                } else {
                                                    v0 = 0xb;
                                                }
                                            } else {
                                                v0 = 0xa;
                                            }
                                        } else {
                                            v0 = 9;
                                        }
                                    } else {
                                        v0 = 8;
                                    }
                                } else {
                                    v0 = 7;
                                }
                            } else {
                                v0 = 6;
                            }
                        } else {
                            v0 = 5;
                        }
                    } else {
                        v0 = 4;
                    }
                } else {
                    v0 = 3;
                }
            } else {
                v0 = 2;
            }
        } else {
            v0 = 1;
        }
    } else {
        v0 = 0;
    }
    u8* r0 = reinterpret_cast<u8* (*)(u32, u32, u64)>(Unk_27fd788)(v0 + 1, 4, Unk_27fd798);
    u8* p2;
    u8* p3;
    if (v0 != 0) {
        u8* p0 = r0;
        u8* p1 = p1_;
        u32 v1 = 0;
        do {
            u8 v2 = *p1;
            if (v2 == 0) {
                p2 = p0;
                p3 = p1;
                break;
            }
            u32 v3 = v1 + 1;
            *p0 = v2;
            p2 = p0 + 1;
            p3 = p1 + 1;
            p0 = p0 + 1;
            p1 = p1 + 1;
            v1 = v3;
        } while (v1 != v0);
    } else {
        p2 = r0;
        p3 = p1_;
    }
    *p2 = 0;
    if (*p3 != 0) {
        u8* p4 = p3 + 0x1;
        for (;;) {
            if (*p4 == 0) {
                break;
            }
            p4 = p4 + 1;
        }
    }
    self->field_10 = r0;
    u32 v4;
    if (*p2_ != 0) {
        if (p2_[1] != 0) {
            if (p2_[2] != 0) {
                if (p2_[3] != 0) {
                    if (p2_[4] != 0) {
                        if (p2_[5] != 0) {
                            if (p2_[6] != 0) {
                                if (p2_[7] != 0) {
                                    if (p2_[8] != 0) {
                                        if (p2_[9] != 0) {
                                            if (p2_[10] != 0) {
                                                if (p2_[11] != 0) {
                                                    if (p2_[12] != 0) {
                                                        if (p2_[13] != 0) {
                                                            if (p2_[14] != 0) {
                                                                if (p2_[15] != 0) {
                                                                    if (p2_[16] != 0) {
                                                                        if (p2_[17] != 0) {
                                                                            if (p2_[18] != 0) {
                                                                                if (p2_[19] != 0) {
                                                                                    if (p2_[20] != 0) {
                                                                                        if (p2_[21] != 0) {
                                                                                            if (p2_[22] != 0) {
                                                                                                if (p2_[23] != 0) {
                                                                                                    if (p2_[24] != 0) {
                                                                                                        if (p2_[25] != 0) {
                                                                                                            if (p2_[26] != 0) {
                                                                                                                if (p2_[27] != 0) {
                                                                                                                    if (p2_[28] != 0) {
                                                                                                                        if (p2_[29] != 0) {
                                                                                                                            if (p2_[30] != 0) {
                                                                                                                                v4 = p2_[31] != 0 ? 0x20 : 0x1f;
                                                                                                                            } else {
                                                                                                                                v4 = 0x1e;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v4 = 0x1d;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v4 = 0x1c;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v4 = 0x1b;
                                                                                                                }
                                                                                                            } else {
                                                                                                                v4 = 0x1a;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v4 = 0x19;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v4 = 0x18;
                                                                                                    }
                                                                                                } else {
                                                                                                    v4 = 0x17;
                                                                                                }
                                                                                            } else {
                                                                                                v4 = 0x16;
                                                                                            }
                                                                                        } else {
                                                                                            v4 = 0x15;
                                                                                        }
                                                                                    } else {
                                                                                        v4 = 0x14;
                                                                                    }
                                                                                } else {
                                                                                    v4 = 0x13;
                                                                                }
                                                                            } else {
                                                                                v4 = 0x12;
                                                                            }
                                                                        } else {
                                                                            v4 = 0x11;
                                                                        }
                                                                    } else {
                                                                        v4 = 0x10;
                                                                    }
                                                                } else {
                                                                    v4 = 0xf;
                                                                }
                                                            } else {
                                                                v4 = 0xe;
                                                            }
                                                        } else {
                                                            v4 = 0xd;
                                                        }
                                                    } else {
                                                        v4 = 0xc;
                                                    }
                                                } else {
                                                    v4 = 0xb;
                                                }
                                            } else {
                                                v4 = 0xa;
                                            }
                                        } else {
                                            v4 = 9;
                                        }
                                    } else {
                                        v4 = 8;
                                    }
                                } else {
                                    v4 = 7;
                                }
                            } else {
                                v4 = 6;
                            }
                        } else {
                            v4 = 5;
                        }
                    } else {
                        v4 = 4;
                    }
                } else {
                    v4 = 3;
                }
            } else {
                v4 = 2;
            }
        } else {
            v4 = 1;
        }
    } else {
        v4 = 0;
    }
    bool v5 = a3;
    bool v6 = a4;
    u8* r1 = reinterpret_cast<u8* (*)(u32, u32, u64)>(Unk_27fd788)(v4 + 1, 4, Unk_27fd798);
    u8* p7;
    u8* p8;
    if (v4 != 0) {
        u8* p5 = r1;
        u8* p6 = p2_;
        u32 v7 = 0;
        do {
            u8 v8 = *p6;
            if (v8 == 0) {
                p7 = p5;
                p8 = p6;
                break;
            }
            u32 v9 = v7 + 1;
            *p5 = v8;
            p7 = p5 + 1;
            p8 = p6 + 1;
            p5 = p5 + 1;
            p6 = p6 + 1;
            v7 = v9;
        } while (v7 != v4);
    } else {
        p7 = r1;
        p8 = p2_;
    }
    *p7 = 0;
    if (*p8 != 0) {
        u8* p9 = p8 + 0x1;
        for (;;) {
            if (*p9 == 0) {
                break;
            }
            p9 = p9 + 1;
        }
    }
    self->field_18 = r1;
    self->field_20 = v5;
    self->field_21 = v6;
}

// 0x71017b05f0
Unk_17b05f0_Self* Unk_17b05f0(void* a0, void* a1) {
    Unk_17b05f0_Self* self = static_cast<Unk_17b05f0_Self*>(a0);
    if (Unk_Equal<0x18>(reinterpret_cast<const char*>(self->field_b0), reinterpret_cast<const char*>(a1))) {
        return self;
    }
    return nullptr;
}

// 0x71017b0640
Unk_17b0640_Result* Unk_17b0640(void* a0, void* a1) {
    Unk_17b0640_Self* self = static_cast<Unk_17b0640_Self*>(a0);
    u8 r0 = self->vf10();
    u32 v0 = r0;
    if (static_cast<bool>(r0)) {
        u32 v1 = 0;
        do {
            Unk_17b0640_Result* r1 = self->vf11(v1);
            if (r1 != nullptr) {
                void* p0 = r1->field_28;
                if (Unk_Equal<0x1c>(reinterpret_cast<const char*>(p0), reinterpret_cast<const char*>(a1))) {
                    return r1;
                }
            }
            u32 v4 = v1 + 1;
            v1 = v4;
        } while (v1 < v0);
    }
    return nullptr;
}

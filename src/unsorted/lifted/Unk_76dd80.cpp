// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_76dd80_S0 {
    u8 _0[0x2];
    u16 field_2;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_76dd80_S0, field_2, 0x2);
struct Unk_76dd80_Self_10 {
    u16 field_0;
    u8 _2[0x6];
    u16 field_8;
    u8 _a[0x6];
    u16 field_10;
    u8 _12[0x6];
    u16 field_18;
    u8 _1a[0x6];
    u16 field_20;
    u8 _22[0x6];
    u16 field_28;
    u8 _2a[0x6];
    u16 field_30;
    u8 _32[0x6];
    u16 field_38;
    u8 _3a[0x6];
    u16 field_40;
};
PKMN_OFFSET_ASSERT(Unk_76dd80_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_76dd80_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76dd80_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76dd80_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76dd80_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76dd80_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_76dd80_Self_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_76dd80_Self_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_76dd80_Self_10, field_40, 0x40);
struct Unk_76dd80_Self {
    u64 _0[0x2];
    Unk_76dd80_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_76dd80_Self, field_10, 0x10);
struct Unk_76de30_S0 {
    u32 _0[0x1];
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_76de30_S0, field_4, 0x4);
struct Unk_76de30_Self_10 {
    u16 field_0;
    u8 _2[0x6];
    u16 field_8;
    u8 _a[0x6];
    u16 field_10;
    u8 _12[0x6];
    u16 field_18;
    u8 _1a[0x6];
    u16 field_20;
    u8 _22[0x6];
    u16 field_28;
    u8 _2a[0x6];
    u16 field_30;
    u8 _32[0x6];
    u16 field_38;
    u8 _3a[0x6];
    u16 field_40;
};
PKMN_OFFSET_ASSERT(Unk_76de30_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_76de30_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76de30_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76de30_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76de30_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76de30_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_76de30_Self_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_76de30_Self_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_76de30_Self_10, field_40, 0x40);
struct Unk_76de30_Self {
    u64 _0[0x2];
    Unk_76de30_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_76de30_Self, field_10, 0x10);
struct Unk_76dee0_S0 {
    u8 _0[0x6];
    u8 field_6;
    u8 _7[0x1];
};
PKMN_OFFSET_ASSERT(Unk_76dee0_S0, field_6, 0x6);
struct Unk_76dee0_Self_10 {
    u16 field_0;
    u8 _2[0x6];
    u16 field_8;
    u8 _a[0x6];
    u16 field_10;
    u8 _12[0x6];
    u16 field_18;
    u8 _1a[0x6];
    u16 field_20;
    u8 _22[0x6];
    u16 field_28;
    u8 _2a[0x6];
    u16 field_30;
    u8 _32[0x6];
    u16 field_38;
    u8 _3a[0x6];
    u16 field_40;
};
PKMN_OFFSET_ASSERT(Unk_76dee0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_76dee0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76dee0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76dee0_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76dee0_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76dee0_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_76dee0_Self_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_76dee0_Self_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_76dee0_Self_10, field_40, 0x40);
struct Unk_76dee0_Self {
    u64 _0[0x2];
    Unk_76dee0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_76dee0_Self, field_10, 0x10);
struct Unk_76df90_Self_10 {
    u16 field_0;
    u8 _2[0x6];
    u16 field_8;
    u8 _a[0x6];
    u16 field_10;
    u8 _12[0x6];
    u16 field_18;
    u8 _1a[0x6];
    u16 field_20;
    u8 _22[0x6];
    u16 field_28;
    u8 _2a[0x6];
    u16 field_30;
    u8 _32[0x6];
    u16 field_38;
    u8 _3a[0x6];
    u16 field_40;
};
PKMN_OFFSET_ASSERT(Unk_76df90_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_76df90_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76df90_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76df90_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76df90_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76df90_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_76df90_Self_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_76df90_Self_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_76df90_Self_10, field_40, 0x40);
struct Unk_76df90_Self {
    u64 _0[0x2];
    Unk_76df90_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_76df90_Self, field_10, 0x10);
struct Unk_76df90_S0 {
    u8 _0[0x6];
    u8 field_6;
    u8 _7[0x1];
};
PKMN_OFFSET_ASSERT(Unk_76df90_S0, field_6, 0x6);
struct Unk_76e040_S0 {
    u8 _0[0x7];
    u8 field_7;
};
PKMN_OFFSET_ASSERT(Unk_76e040_S0, field_7, 0x7);
struct Unk_76e040_Self_10 {
    u16 field_0;
    u8 _2[0x6];
    u16 field_8;
    u8 _a[0x6];
    u16 field_10;
    u8 _12[0x6];
    u16 field_18;
    u8 _1a[0x6];
    u16 field_20;
    u8 _22[0x6];
    u16 field_28;
    u8 _2a[0x6];
    u16 field_30;
    u8 _32[0x6];
    u16 field_38;
    u8 _3a[0x6];
    u16 field_40;
};
PKMN_OFFSET_ASSERT(Unk_76e040_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_76e040_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76e040_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76e040_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76e040_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76e040_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_76e040_Self_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_76e040_Self_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_76e040_Self_10, field_40, 0x40);
struct Unk_76e040_Self {
    u64 _0[0x2];
    Unk_76e040_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_76e040_Self, field_10, 0x10);

// 0x710076dd80
u16 Unk_76dd80(void* a0, u8 a1) {
    Unk_76dd80_Self* self = static_cast<Unk_76dd80_Self*>(a0);
    Unk_76dd80_Self_10* p0 = self->field_10;
    u32 v0;
    if (p0->field_0 != 0) {
        if (p0->field_8 != 0) {
            if (p0->field_10 != 0) {
                if (p0->field_18 != 0) {
                    if (p0->field_20 != 0) {
                        if (p0->field_28 != 0) {
                            if (p0->field_30 != 0) {
                                if (p0->field_38 != 0) {
                                    v0 = p0->field_40 != 0 ? 9 : 8;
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
    return reinterpret_cast<Unk_76dd80_S0*>(p0)[Unk_Flag<0, 0xff>(v0) > a1 ? a1 : 0].field_2;
}

// 0x710076de30
u16 Unk_76de30(void* a0, u8 a1) {
    Unk_76de30_Self* self = static_cast<Unk_76de30_Self*>(a0);
    Unk_76de30_Self_10* p0 = self->field_10;
    u32 v0;
    if (p0->field_0 != 0) {
        if (p0->field_8 != 0) {
            if (p0->field_10 != 0) {
                if (p0->field_18 != 0) {
                    if (p0->field_20 != 0) {
                        if (p0->field_28 != 0) {
                            if (p0->field_30 != 0) {
                                if (p0->field_38 != 0) {
                                    v0 = p0->field_40 != 0 ? 9 : 8;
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
    return reinterpret_cast<Unk_76de30_S0*>(p0)[Unk_Flag<0, 0xff>(v0) > a1 ? a1 : 0].field_4;
}

// 0x710076dee0
u8 Unk_76dee0(void* a0, u8 a1) {
    Unk_76dee0_Self* self = static_cast<Unk_76dee0_Self*>(a0);
    Unk_76dee0_Self_10* p0 = self->field_10;
    u32 v0;
    if (p0->field_0 != 0) {
        if (p0->field_8 != 0) {
            if (p0->field_10 != 0) {
                if (p0->field_18 != 0) {
                    if (p0->field_20 != 0) {
                        if (p0->field_28 != 0) {
                            if (p0->field_30 != 0) {
                                if (p0->field_38 != 0) {
                                    v0 = p0->field_40 != 0 ? 9 : 8;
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
    return reinterpret_cast<Unk_76dee0_S0*>(p0)[Unk_Flag<0, 0xff>(v0) > a1 ? a1 : 0].field_6;
}

// 0x710076df90
bool Unk_76df90(void* a0, u8 a1) {
    Unk_76df90_Self* self = static_cast<Unk_76df90_Self*>(a0);
    Unk_76df90_Self_10* p0 = self->field_10;
    u32 v0;
    if (p0->field_0 != 0) {
        if (p0->field_8 != 0) {
            if (p0->field_10 != 0) {
                if (p0->field_18 != 0) {
                    if (p0->field_20 != 0) {
                        if (p0->field_28 != 0) {
                            if (p0->field_30 != 0) {
                                if (p0->field_38 != 0) {
                                    v0 = p0->field_40 != 0 ? 9 : 8;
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
    return reinterpret_cast<Unk_76df90_S0*>(p0)[Unk_Flag<0, 0xff>(v0) > a1 ? a1 : 0].field_6 !=
           0xff;
}

// 0x710076e040
u8 Unk_76e040(void* a0, u8 a1) {
    Unk_76e040_Self* self = static_cast<Unk_76e040_Self*>(a0);
    Unk_76e040_Self_10* p0 = self->field_10;
    u32 v0;
    if (p0->field_0 != 0) {
        if (p0->field_8 != 0) {
            if (p0->field_10 != 0) {
                if (p0->field_18 != 0) {
                    if (p0->field_20 != 0) {
                        if (p0->field_28 != 0) {
                            if (p0->field_30 != 0) {
                                if (p0->field_38 != 0) {
                                    v0 = p0->field_40 != 0 ? 9 : 8;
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
    return reinterpret_cast<Unk_76e040_S0*>(p0)[Unk_Flag<0, 0xff>(v0) > a1 ? a1 : 0].field_7;
}

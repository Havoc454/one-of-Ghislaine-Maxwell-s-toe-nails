/* 14340fd00 | Ghidra decompilation */

void FUN_14340fd00(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  if ((*(short *)((longlong)param_2 + 0x4a) != 0) && (*(longlong *)(param_2 + 0x10) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x3a) != 0) && (*(longlong *)(param_2 + 0xc) != 0)) {
    FreeGameMemory();
  }
  pcVar4 = *(char **)(param_2 + 10);
  if ((ulonglong)param_2[8] != 0) {
    pcVar2 = pcVar4 + (ulonglong)param_2[8] * 0x390;
    do {
      if (!SBORROW1('\0',*pcVar4)) {
        *pcVar4 = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x38);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x30) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x38);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x30) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x30] = '\0';
        pcVar4[0x31] = '\0';
        pcVar4[0x32] = '\0';
        pcVar4[0x33] = '\0';
        pcVar4[0x34] = '\0';
        pcVar4[0x35] = '\0';
        pcVar4[0x36] = '\0';
        pcVar4[0x37] = '\0';
        pcVar4[0x40] = '\0';
        pcVar4[0x41] = '\0';
        pcVar4[0x42] = '\0';
        pcVar4[0x43] = '\0';
        pcVar4[0x38] = '\0';
        pcVar4[0x39] = '\0';
        pcVar4[0x3a] = '\0';
        pcVar4[0x3b] = '\0';
        if ((*(short *)(pcVar4 + 0x2a) != 0) && (*(longlong *)(pcVar4 + 0x20) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[1])) {
        pcVar4[1] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x70);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x68) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x70);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x68) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x68] = '\0';
        pcVar4[0x69] = '\0';
        pcVar4[0x6a] = '\0';
        pcVar4[0x6b] = '\0';
        pcVar4[0x6c] = '\0';
        pcVar4[0x6d] = '\0';
        pcVar4[0x6e] = '\0';
        pcVar4[0x6f] = '\0';
        pcVar4[0x78] = '\0';
        pcVar4[0x79] = '\0';
        pcVar4[0x7a] = '\0';
        pcVar4[0x7b] = '\0';
        pcVar4[0x70] = '\0';
        pcVar4[0x71] = '\0';
        pcVar4[0x72] = '\0';
        pcVar4[0x73] = '\0';
        if ((*(short *)(pcVar4 + 0x62) != 0) && (*(longlong *)(pcVar4 + 0x58) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[2])) {
        pcVar4[2] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0xa8);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0xa0) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0xa8);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0xa0) != 0) {
          FreeGameMemory();
        }
        pcVar4[0xa0] = '\0';
        pcVar4[0xa1] = '\0';
        pcVar4[0xa2] = '\0';
        pcVar4[0xa3] = '\0';
        pcVar4[0xa4] = '\0';
        pcVar4[0xa5] = '\0';
        pcVar4[0xa6] = '\0';
        pcVar4[0xa7] = '\0';
        pcVar4[0xb0] = '\0';
        pcVar4[0xb1] = '\0';
        pcVar4[0xb2] = '\0';
        pcVar4[0xb3] = '\0';
        pcVar4[0xa8] = '\0';
        pcVar4[0xa9] = '\0';
        pcVar4[0xaa] = '\0';
        pcVar4[0xab] = '\0';
        if ((*(short *)(pcVar4 + 0x9a) != 0) && (*(longlong *)(pcVar4 + 0x90) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[3])) {
        pcVar4[3] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0xe0);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0xd8) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0xe0);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0xd8) != 0) {
          FreeGameMemory();
        }
        pcVar4[0xd8] = '\0';
        pcVar4[0xd9] = '\0';
        pcVar4[0xda] = '\0';
        pcVar4[0xdb] = '\0';
        pcVar4[0xdc] = '\0';
        pcVar4[0xdd] = '\0';
        pcVar4[0xde] = '\0';
        pcVar4[0xdf] = '\0';
        pcVar4[0xe8] = '\0';
        pcVar4[0xe9] = '\0';
        pcVar4[0xea] = '\0';
        pcVar4[0xeb] = '\0';
        pcVar4[0xe0] = '\0';
        pcVar4[0xe1] = '\0';
        pcVar4[0xe2] = '\0';
        pcVar4[0xe3] = '\0';
        if ((*(short *)(pcVar4 + 0xd2) != 0) && (*(longlong *)(pcVar4 + 200) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[4])) {
        pcVar4[4] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x118);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x110) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x118);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x110) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x110] = '\0';
        pcVar4[0x111] = '\0';
        pcVar4[0x112] = '\0';
        pcVar4[0x113] = '\0';
        pcVar4[0x114] = '\0';
        pcVar4[0x115] = '\0';
        pcVar4[0x116] = '\0';
        pcVar4[0x117] = '\0';
        pcVar4[0x120] = '\0';
        pcVar4[0x121] = '\0';
        pcVar4[0x122] = '\0';
        pcVar4[0x123] = '\0';
        pcVar4[0x118] = '\0';
        pcVar4[0x119] = '\0';
        pcVar4[0x11a] = '\0';
        pcVar4[0x11b] = '\0';
        if ((*(short *)(pcVar4 + 0x10a) != 0) && (*(longlong *)(pcVar4 + 0x100) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[5])) {
        pcVar4[5] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x150);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x148) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x150);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x148) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x148] = '\0';
        pcVar4[0x149] = '\0';
        pcVar4[0x14a] = '\0';
        pcVar4[0x14b] = '\0';
        pcVar4[0x14c] = '\0';
        pcVar4[0x14d] = '\0';
        pcVar4[0x14e] = '\0';
        pcVar4[0x14f] = '\0';
        pcVar4[0x158] = '\0';
        pcVar4[0x159] = '\0';
        pcVar4[0x15a] = '\0';
        pcVar4[0x15b] = '\0';
        pcVar4[0x150] = '\0';
        pcVar4[0x151] = '\0';
        pcVar4[0x152] = '\0';
        pcVar4[0x153] = '\0';
        if ((*(short *)(pcVar4 + 0x142) != 0) && (*(longlong *)(pcVar4 + 0x138) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[6])) {
        pcVar4[6] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x188);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x180) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x188);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x180) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x180] = '\0';
        pcVar4[0x181] = '\0';
        pcVar4[0x182] = '\0';
        pcVar4[0x183] = '\0';
        pcVar4[0x184] = '\0';
        pcVar4[0x185] = '\0';
        pcVar4[0x186] = '\0';
        pcVar4[0x187] = '\0';
        pcVar4[400] = '\0';
        pcVar4[0x191] = '\0';
        pcVar4[0x192] = '\0';
        pcVar4[0x193] = '\0';
        pcVar4[0x188] = '\0';
        pcVar4[0x189] = '\0';
        pcVar4[0x18a] = '\0';
        pcVar4[0x18b] = '\0';
        if ((*(short *)(pcVar4 + 0x17a) != 0) && (*(longlong *)(pcVar4 + 0x170) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[7])) {
        pcVar4[7] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x1c0);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x1b8) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x1c0);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x1b8) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x1b8] = '\0';
        pcVar4[0x1b9] = '\0';
        pcVar4[0x1ba] = '\0';
        pcVar4[0x1bb] = '\0';
        pcVar4[0x1bc] = '\0';
        pcVar4[0x1bd] = '\0';
        pcVar4[0x1be] = '\0';
        pcVar4[0x1bf] = '\0';
        pcVar4[0x1c8] = '\0';
        pcVar4[0x1c9] = '\0';
        pcVar4[0x1ca] = '\0';
        pcVar4[0x1cb] = '\0';
        pcVar4[0x1c0] = '\0';
        pcVar4[0x1c1] = '\0';
        pcVar4[0x1c2] = '\0';
        pcVar4[0x1c3] = '\0';
        if ((*(short *)(pcVar4 + 0x1b2) != 0) && (*(longlong *)(pcVar4 + 0x1a8) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[8])) {
        pcVar4[8] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x1f8);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x1f0) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x1f8);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x1f0) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x1f0] = '\0';
        pcVar4[0x1f1] = '\0';
        pcVar4[0x1f2] = '\0';
        pcVar4[499] = '\0';
        pcVar4[500] = '\0';
        pcVar4[0x1f5] = '\0';
        pcVar4[0x1f6] = '\0';
        pcVar4[0x1f7] = '\0';
        pcVar4[0x200] = '\0';
        pcVar4[0x201] = '\0';
        pcVar4[0x202] = '\0';
        pcVar4[0x203] = '\0';
        pcVar4[0x1f8] = '\0';
        pcVar4[0x1f9] = '\0';
        pcVar4[0x1fa] = '\0';
        pcVar4[0x1fb] = '\0';
        if ((*(short *)(pcVar4 + 0x1ea) != 0) && (*(longlong *)(pcVar4 + 0x1e0) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[9])) {
        pcVar4[9] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x230);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x228) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x230);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x228) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x228] = '\0';
        pcVar4[0x229] = '\0';
        pcVar4[0x22a] = '\0';
        pcVar4[0x22b] = '\0';
        pcVar4[0x22c] = '\0';
        pcVar4[0x22d] = '\0';
        pcVar4[0x22e] = '\0';
        pcVar4[0x22f] = '\0';
        pcVar4[0x238] = '\0';
        pcVar4[0x239] = '\0';
        pcVar4[0x23a] = '\0';
        pcVar4[0x23b] = '\0';
        pcVar4[0x230] = '\0';
        pcVar4[0x231] = '\0';
        pcVar4[0x232] = '\0';
        pcVar4[0x233] = '\0';
        if ((*(short *)(pcVar4 + 0x222) != 0) && (*(longlong *)(pcVar4 + 0x218) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[10])) {
        pcVar4[10] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x268);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x260) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x268);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x260) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x260] = '\0';
        pcVar4[0x261] = '\0';
        pcVar4[0x262] = '\0';
        pcVar4[0x263] = '\0';
        pcVar4[0x264] = '\0';
        pcVar4[0x265] = '\0';
        pcVar4[0x266] = '\0';
        pcVar4[0x267] = '\0';
        pcVar4[0x270] = '\0';
        pcVar4[0x271] = '\0';
        pcVar4[0x272] = '\0';
        pcVar4[0x273] = '\0';
        pcVar4[0x268] = '\0';
        pcVar4[0x269] = '\0';
        pcVar4[0x26a] = '\0';
        pcVar4[0x26b] = '\0';
        if ((*(short *)(pcVar4 + 0x25a) != 0) && (*(longlong *)(pcVar4 + 0x250) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[0xb])) {
        pcVar4[0xb] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x2a0);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x298) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x2a0);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x298) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x298] = '\0';
        pcVar4[0x299] = '\0';
        pcVar4[0x29a] = '\0';
        pcVar4[0x29b] = '\0';
        pcVar4[0x29c] = '\0';
        pcVar4[0x29d] = '\0';
        pcVar4[0x29e] = '\0';
        pcVar4[0x29f] = '\0';
        pcVar4[0x2a8] = '\0';
        pcVar4[0x2a9] = '\0';
        pcVar4[0x2aa] = '\0';
        pcVar4[0x2ab] = '\0';
        pcVar4[0x2a0] = '\0';
        pcVar4[0x2a1] = '\0';
        pcVar4[0x2a2] = '\0';
        pcVar4[0x2a3] = '\0';
        if ((*(short *)(pcVar4 + 0x292) != 0) && (*(longlong *)(pcVar4 + 0x288) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[0xc])) {
        pcVar4[0xc] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x2d8);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x2d0) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x2d8);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x2d0) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x2d0] = '\0';
        pcVar4[0x2d1] = '\0';
        pcVar4[0x2d2] = '\0';
        pcVar4[0x2d3] = '\0';
        pcVar4[0x2d4] = '\0';
        pcVar4[0x2d5] = '\0';
        pcVar4[0x2d6] = '\0';
        pcVar4[0x2d7] = '\0';
        pcVar4[0x2e0] = '\0';
        pcVar4[0x2e1] = '\0';
        pcVar4[0x2e2] = '\0';
        pcVar4[0x2e3] = '\0';
        pcVar4[0x2d8] = '\0';
        pcVar4[0x2d9] = '\0';
        pcVar4[0x2da] = '\0';
        pcVar4[0x2db] = '\0';
        if ((*(short *)(pcVar4 + 0x2ca) != 0) && (*(longlong *)(pcVar4 + 0x2c0) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[0xd])) {
        pcVar4[0xd] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x310);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x308) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x310);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x308) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x308] = '\0';
        pcVar4[0x309] = '\0';
        pcVar4[0x30a] = '\0';
        pcVar4[0x30b] = '\0';
        pcVar4[0x30c] = '\0';
        pcVar4[0x30d] = '\0';
        pcVar4[0x30e] = '\0';
        pcVar4[0x30f] = '\0';
        pcVar4[0x318] = '\0';
        pcVar4[0x319] = '\0';
        pcVar4[0x31a] = '\0';
        pcVar4[0x31b] = '\0';
        pcVar4[0x310] = '\0';
        pcVar4[0x311] = '\0';
        pcVar4[0x312] = '\0';
        pcVar4[0x313] = '\0';
        if ((*(short *)(pcVar4 + 0x302) != 0) && (*(longlong *)(pcVar4 + 0x2f8) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[0xe])) {
        pcVar4[0xe] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x348);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x340) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x348);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x340) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x340] = '\0';
        pcVar4[0x341] = '\0';
        pcVar4[0x342] = '\0';
        pcVar4[0x343] = '\0';
        pcVar4[0x344] = '\0';
        pcVar4[0x345] = '\0';
        pcVar4[0x346] = '\0';
        pcVar4[0x347] = '\0';
        pcVar4[0x350] = '\0';
        pcVar4[0x351] = '\0';
        pcVar4[0x352] = '\0';
        pcVar4[0x353] = '\0';
        pcVar4[0x348] = '\0';
        pcVar4[0x349] = '\0';
        pcVar4[0x34a] = '\0';
        pcVar4[0x34b] = '\0';
        if ((*(short *)(pcVar4 + 0x33a) != 0) && (*(longlong *)(pcVar4 + 0x330) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar4[0xf])) {
        pcVar4[0xf] = -0x80;
        uVar1 = *(uint *)(pcVar4 + 0x380);
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(pcVar4 + 0x378) + uVar6 * 8);
            if (lVar3 != 0) {
              do {
                lVar7 = *(longlong *)(lVar3 + 0x10);
                FreeGameMemory(lVar3,0x18);
                lVar3 = lVar7;
              } while (lVar7 != 0);
              uVar1 = *(uint *)(pcVar4 + 0x380);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        if (*(longlong *)(pcVar4 + 0x378) != 0) {
          FreeGameMemory();
        }
        pcVar4[0x378] = '\0';
        pcVar4[0x379] = '\0';
        pcVar4[0x37a] = '\0';
        pcVar4[0x37b] = '\0';
        pcVar4[0x37c] = '\0';
        pcVar4[0x37d] = '\0';
        pcVar4[0x37e] = '\0';
        pcVar4[0x37f] = '\0';
        pcVar4[0x388] = '\0';
        pcVar4[0x389] = '\0';
        pcVar4[0x38a] = '\0';
        pcVar4[0x38b] = '\0';
        pcVar4[0x380] = '\0';
        pcVar4[0x381] = '\0';
        pcVar4[0x382] = '\0';
        pcVar4[899] = '\0';
        if ((*(short *)(pcVar4 + 0x372) != 0) && (*(longlong *)(pcVar4 + 0x368) != 0)) {
          FreeGameMemory();
        }
      }
      pcVar4 = pcVar4 + 0x390;
    } while (pcVar4 != pcVar2);
    pcVar4 = *(char **)(param_2 + 10);
  }
  param_2[9] = 0;
  if (pcVar4 != (char *)0x0) {
    FreeGameMemory(pcVar4);
  }
  param_2[8] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  if ((ulonglong)*(ushort *)((longlong)param_2 + 0x1a) != 0) {
    lVar7 = *(longlong *)(param_2 + 4);
    lVar5 = (ulonglong)*(ushort *)((longlong)param_2 + 0x1a) * 0x188;
    lVar3 = lVar7 + 0x68;
    do {
      FUN_14340f5f0(lVar3 + 0x10);
      if (*(longlong *)(lVar3 + 0x18) != 0) {
        FreeGameMemory();
      }
      *(undefined8 *)(lVar3 + 0x18) = 0;
      FUN_14340f810(lVar3);
      if (*(longlong *)(lVar3 + 8) != 0) {
        FreeGameMemory();
      }
      *(undefined8 *)(lVar3 + 8) = 0;
      lVar3 = lVar3 + 0x188;
      lVar5 = lVar5 + -0x188;
    } while (lVar5 != 0);
    if (lVar7 != 0) {
      FreeGameMemory(lVar7);
    }
  }
  lVar3 = *(longlong *)(param_2 + 2);
  uVar1 = *param_2;
  if ((ulonglong)uVar1 != 0) {
    lVar7 = 0;
    do {
      if (((!SBORROW1('\0',*(char *)(lVar3 + lVar7))) &&
          (*(undefined1 *)(lVar3 + lVar7) = 0x80, *(short *)(lVar3 + 0x22 + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x18 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 1 + lVar7))) &&
          (*(undefined1 *)(lVar3 + 1 + lVar7) = 0x80, *(short *)(lVar3 + 0x4a + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x40 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 2 + lVar7))) &&
          (*(undefined1 *)(lVar3 + 2 + lVar7) = 0x80, *(short *)(lVar3 + 0x72 + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x68 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 3 + lVar7))) &&
          (*(undefined1 *)(lVar3 + 3 + lVar7) = 0x80, *(short *)(lVar3 + 0x9a + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x90 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 4 + lVar7))) &&
          (*(undefined1 *)(lVar3 + 4 + lVar7) = 0x80, *(short *)(lVar3 + 0xc2 + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0xb8 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 5 + lVar7))) &&
          (*(undefined1 *)(lVar3 + 5 + lVar7) = 0x80, *(short *)(lVar3 + 0xea + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0xe0 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 6 + lVar7))) &&
          (*(undefined1 *)(lVar3 + 6 + lVar7) = 0x80, *(short *)(lVar3 + 0x112 + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x108 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 7 + lVar7))) &&
          (*(undefined1 *)(lVar3 + 7 + lVar7) = 0x80, *(short *)(lVar3 + 0x13a + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x130 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 8 + lVar7))) &&
          (*(undefined1 *)(lVar3 + 8 + lVar7) = 0x80, *(short *)(lVar3 + 0x162 + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x158 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 9 + lVar7))) &&
          (*(undefined1 *)(lVar3 + 9 + lVar7) = 0x80, *(short *)(lVar3 + 0x18a + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x180 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 10 + lVar7))) &&
          (*(undefined1 *)(lVar3 + 10 + lVar7) = 0x80, *(short *)(lVar3 + 0x1b2 + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x1a8 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 0xb + lVar7))) &&
          (*(undefined1 *)(lVar3 + 0xb + lVar7) = 0x80, *(short *)(lVar3 + 0x1da + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x1d0 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 0xc + lVar7))) &&
          (*(undefined1 *)(lVar3 + 0xc + lVar7) = 0x80, *(short *)(lVar3 + 0x202 + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x1f8 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 0xd + lVar7))) &&
          (*(undefined1 *)(lVar3 + 0xd + lVar7) = 0x80, *(short *)(lVar3 + 0x22a + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x220 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 0xe + lVar7))) &&
          (*(undefined1 *)(lVar3 + 0xe + lVar7) = 0x80, *(short *)(lVar3 + 0x252 + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x248 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar3 + 0xf + lVar7))) &&
          (*(undefined1 *)(lVar3 + 0xf + lVar7) = 0x80, *(short *)(lVar3 + 0x27a + lVar7) != 0)) &&
         (*(longlong *)(lVar3 + 0x270 + lVar7) != 0)) {
        FreeGameMemory();
      }
      lVar7 = lVar7 + 0x290;
    } while ((ulonglong)uVar1 * 0x290 != lVar7);
    lVar3 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}


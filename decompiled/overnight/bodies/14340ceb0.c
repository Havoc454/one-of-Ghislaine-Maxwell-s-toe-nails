/* 14340ceb0 | Ghidra decompilation */

void FUN_14340ceb0(void)

{
  uint uVar1;
  longlong lVar2;
  char *pcVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if ((sRam00000001487604ea != 0) && (lRam00000001487604e0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001487604da != 0) && (lRam00000001487604d0 != 0)) {
    FreeGameMemory();
  }
  if ((ulonglong)uRam00000001487604c0 != 0) {
    pcVar3 = pcRam00000001487604c8 + (ulonglong)uRam00000001487604c0 * 0x390;
    pcVar5 = pcRam00000001487604c8;
    do {
      if (!SBORROW1('\0',*pcVar5)) {
        *pcVar5 = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x38);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x30) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x38);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x30) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x30] = '\0';
        pcVar5[0x31] = '\0';
        pcVar5[0x32] = '\0';
        pcVar5[0x33] = '\0';
        pcVar5[0x34] = '\0';
        pcVar5[0x35] = '\0';
        pcVar5[0x36] = '\0';
        pcVar5[0x37] = '\0';
        pcVar5[0x40] = '\0';
        pcVar5[0x41] = '\0';
        pcVar5[0x42] = '\0';
        pcVar5[0x43] = '\0';
        pcVar5[0x38] = '\0';
        pcVar5[0x39] = '\0';
        pcVar5[0x3a] = '\0';
        pcVar5[0x3b] = '\0';
        if ((*(short *)(pcVar5 + 0x2a) != 0) && (*(longlong *)(pcVar5 + 0x20) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[1])) {
        pcVar5[1] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x70);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x68) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x70);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x68) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x68] = '\0';
        pcVar5[0x69] = '\0';
        pcVar5[0x6a] = '\0';
        pcVar5[0x6b] = '\0';
        pcVar5[0x6c] = '\0';
        pcVar5[0x6d] = '\0';
        pcVar5[0x6e] = '\0';
        pcVar5[0x6f] = '\0';
        pcVar5[0x78] = '\0';
        pcVar5[0x79] = '\0';
        pcVar5[0x7a] = '\0';
        pcVar5[0x7b] = '\0';
        pcVar5[0x70] = '\0';
        pcVar5[0x71] = '\0';
        pcVar5[0x72] = '\0';
        pcVar5[0x73] = '\0';
        if ((*(short *)(pcVar5 + 0x62) != 0) && (*(longlong *)(pcVar5 + 0x58) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[2])) {
        pcVar5[2] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0xa8);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0xa0) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0xa8);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0xa0) != 0) {
          FreeGameMemory();
        }
        pcVar5[0xa0] = '\0';
        pcVar5[0xa1] = '\0';
        pcVar5[0xa2] = '\0';
        pcVar5[0xa3] = '\0';
        pcVar5[0xa4] = '\0';
        pcVar5[0xa5] = '\0';
        pcVar5[0xa6] = '\0';
        pcVar5[0xa7] = '\0';
        pcVar5[0xb0] = '\0';
        pcVar5[0xb1] = '\0';
        pcVar5[0xb2] = '\0';
        pcVar5[0xb3] = '\0';
        pcVar5[0xa8] = '\0';
        pcVar5[0xa9] = '\0';
        pcVar5[0xaa] = '\0';
        pcVar5[0xab] = '\0';
        if ((*(short *)(pcVar5 + 0x9a) != 0) && (*(longlong *)(pcVar5 + 0x90) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[3])) {
        pcVar5[3] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0xe0);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0xd8) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0xe0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0xd8) != 0) {
          FreeGameMemory();
        }
        pcVar5[0xd8] = '\0';
        pcVar5[0xd9] = '\0';
        pcVar5[0xda] = '\0';
        pcVar5[0xdb] = '\0';
        pcVar5[0xdc] = '\0';
        pcVar5[0xdd] = '\0';
        pcVar5[0xde] = '\0';
        pcVar5[0xdf] = '\0';
        pcVar5[0xe8] = '\0';
        pcVar5[0xe9] = '\0';
        pcVar5[0xea] = '\0';
        pcVar5[0xeb] = '\0';
        pcVar5[0xe0] = '\0';
        pcVar5[0xe1] = '\0';
        pcVar5[0xe2] = '\0';
        pcVar5[0xe3] = '\0';
        if ((*(short *)(pcVar5 + 0xd2) != 0) && (*(longlong *)(pcVar5 + 200) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[4])) {
        pcVar5[4] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x118);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x110) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x118);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x110) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x110] = '\0';
        pcVar5[0x111] = '\0';
        pcVar5[0x112] = '\0';
        pcVar5[0x113] = '\0';
        pcVar5[0x114] = '\0';
        pcVar5[0x115] = '\0';
        pcVar5[0x116] = '\0';
        pcVar5[0x117] = '\0';
        pcVar5[0x120] = '\0';
        pcVar5[0x121] = '\0';
        pcVar5[0x122] = '\0';
        pcVar5[0x123] = '\0';
        pcVar5[0x118] = '\0';
        pcVar5[0x119] = '\0';
        pcVar5[0x11a] = '\0';
        pcVar5[0x11b] = '\0';
        if ((*(short *)(pcVar5 + 0x10a) != 0) && (*(longlong *)(pcVar5 + 0x100) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[5])) {
        pcVar5[5] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x150);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x148) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x150);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x148) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x148] = '\0';
        pcVar5[0x149] = '\0';
        pcVar5[0x14a] = '\0';
        pcVar5[0x14b] = '\0';
        pcVar5[0x14c] = '\0';
        pcVar5[0x14d] = '\0';
        pcVar5[0x14e] = '\0';
        pcVar5[0x14f] = '\0';
        pcVar5[0x158] = '\0';
        pcVar5[0x159] = '\0';
        pcVar5[0x15a] = '\0';
        pcVar5[0x15b] = '\0';
        pcVar5[0x150] = '\0';
        pcVar5[0x151] = '\0';
        pcVar5[0x152] = '\0';
        pcVar5[0x153] = '\0';
        if ((*(short *)(pcVar5 + 0x142) != 0) && (*(longlong *)(pcVar5 + 0x138) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[6])) {
        pcVar5[6] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x188);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x180) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x188);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x180) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x180] = '\0';
        pcVar5[0x181] = '\0';
        pcVar5[0x182] = '\0';
        pcVar5[0x183] = '\0';
        pcVar5[0x184] = '\0';
        pcVar5[0x185] = '\0';
        pcVar5[0x186] = '\0';
        pcVar5[0x187] = '\0';
        pcVar5[400] = '\0';
        pcVar5[0x191] = '\0';
        pcVar5[0x192] = '\0';
        pcVar5[0x193] = '\0';
        pcVar5[0x188] = '\0';
        pcVar5[0x189] = '\0';
        pcVar5[0x18a] = '\0';
        pcVar5[0x18b] = '\0';
        if ((*(short *)(pcVar5 + 0x17a) != 0) && (*(longlong *)(pcVar5 + 0x170) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[7])) {
        pcVar5[7] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x1c0);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x1b8) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x1c0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x1b8) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x1b8] = '\0';
        pcVar5[0x1b9] = '\0';
        pcVar5[0x1ba] = '\0';
        pcVar5[0x1bb] = '\0';
        pcVar5[0x1bc] = '\0';
        pcVar5[0x1bd] = '\0';
        pcVar5[0x1be] = '\0';
        pcVar5[0x1bf] = '\0';
        pcVar5[0x1c8] = '\0';
        pcVar5[0x1c9] = '\0';
        pcVar5[0x1ca] = '\0';
        pcVar5[0x1cb] = '\0';
        pcVar5[0x1c0] = '\0';
        pcVar5[0x1c1] = '\0';
        pcVar5[0x1c2] = '\0';
        pcVar5[0x1c3] = '\0';
        if ((*(short *)(pcVar5 + 0x1b2) != 0) && (*(longlong *)(pcVar5 + 0x1a8) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[8])) {
        pcVar5[8] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x1f8);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x1f0) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x1f8);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x1f0) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x1f0] = '\0';
        pcVar5[0x1f1] = '\0';
        pcVar5[0x1f2] = '\0';
        pcVar5[499] = '\0';
        pcVar5[500] = '\0';
        pcVar5[0x1f5] = '\0';
        pcVar5[0x1f6] = '\0';
        pcVar5[0x1f7] = '\0';
        pcVar5[0x200] = '\0';
        pcVar5[0x201] = '\0';
        pcVar5[0x202] = '\0';
        pcVar5[0x203] = '\0';
        pcVar5[0x1f8] = '\0';
        pcVar5[0x1f9] = '\0';
        pcVar5[0x1fa] = '\0';
        pcVar5[0x1fb] = '\0';
        if ((*(short *)(pcVar5 + 0x1ea) != 0) && (*(longlong *)(pcVar5 + 0x1e0) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[9])) {
        pcVar5[9] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x230);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x228) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x230);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x228) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x228] = '\0';
        pcVar5[0x229] = '\0';
        pcVar5[0x22a] = '\0';
        pcVar5[0x22b] = '\0';
        pcVar5[0x22c] = '\0';
        pcVar5[0x22d] = '\0';
        pcVar5[0x22e] = '\0';
        pcVar5[0x22f] = '\0';
        pcVar5[0x238] = '\0';
        pcVar5[0x239] = '\0';
        pcVar5[0x23a] = '\0';
        pcVar5[0x23b] = '\0';
        pcVar5[0x230] = '\0';
        pcVar5[0x231] = '\0';
        pcVar5[0x232] = '\0';
        pcVar5[0x233] = '\0';
        if ((*(short *)(pcVar5 + 0x222) != 0) && (*(longlong *)(pcVar5 + 0x218) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[10])) {
        pcVar5[10] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x268);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x260) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x268);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x260) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x260] = '\0';
        pcVar5[0x261] = '\0';
        pcVar5[0x262] = '\0';
        pcVar5[0x263] = '\0';
        pcVar5[0x264] = '\0';
        pcVar5[0x265] = '\0';
        pcVar5[0x266] = '\0';
        pcVar5[0x267] = '\0';
        pcVar5[0x270] = '\0';
        pcVar5[0x271] = '\0';
        pcVar5[0x272] = '\0';
        pcVar5[0x273] = '\0';
        pcVar5[0x268] = '\0';
        pcVar5[0x269] = '\0';
        pcVar5[0x26a] = '\0';
        pcVar5[0x26b] = '\0';
        if ((*(short *)(pcVar5 + 0x25a) != 0) && (*(longlong *)(pcVar5 + 0x250) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[0xb])) {
        pcVar5[0xb] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x2a0);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x298) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x2a0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x298) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x298] = '\0';
        pcVar5[0x299] = '\0';
        pcVar5[0x29a] = '\0';
        pcVar5[0x29b] = '\0';
        pcVar5[0x29c] = '\0';
        pcVar5[0x29d] = '\0';
        pcVar5[0x29e] = '\0';
        pcVar5[0x29f] = '\0';
        pcVar5[0x2a8] = '\0';
        pcVar5[0x2a9] = '\0';
        pcVar5[0x2aa] = '\0';
        pcVar5[0x2ab] = '\0';
        pcVar5[0x2a0] = '\0';
        pcVar5[0x2a1] = '\0';
        pcVar5[0x2a2] = '\0';
        pcVar5[0x2a3] = '\0';
        if ((*(short *)(pcVar5 + 0x292) != 0) && (*(longlong *)(pcVar5 + 0x288) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[0xc])) {
        pcVar5[0xc] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x2d8);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x2d0) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x2d8);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x2d0) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x2d0] = '\0';
        pcVar5[0x2d1] = '\0';
        pcVar5[0x2d2] = '\0';
        pcVar5[0x2d3] = '\0';
        pcVar5[0x2d4] = '\0';
        pcVar5[0x2d5] = '\0';
        pcVar5[0x2d6] = '\0';
        pcVar5[0x2d7] = '\0';
        pcVar5[0x2e0] = '\0';
        pcVar5[0x2e1] = '\0';
        pcVar5[0x2e2] = '\0';
        pcVar5[0x2e3] = '\0';
        pcVar5[0x2d8] = '\0';
        pcVar5[0x2d9] = '\0';
        pcVar5[0x2da] = '\0';
        pcVar5[0x2db] = '\0';
        if ((*(short *)(pcVar5 + 0x2ca) != 0) && (*(longlong *)(pcVar5 + 0x2c0) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[0xd])) {
        pcVar5[0xd] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x310);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x308) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x310);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x308) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x308] = '\0';
        pcVar5[0x309] = '\0';
        pcVar5[0x30a] = '\0';
        pcVar5[0x30b] = '\0';
        pcVar5[0x30c] = '\0';
        pcVar5[0x30d] = '\0';
        pcVar5[0x30e] = '\0';
        pcVar5[0x30f] = '\0';
        pcVar5[0x318] = '\0';
        pcVar5[0x319] = '\0';
        pcVar5[0x31a] = '\0';
        pcVar5[0x31b] = '\0';
        pcVar5[0x310] = '\0';
        pcVar5[0x311] = '\0';
        pcVar5[0x312] = '\0';
        pcVar5[0x313] = '\0';
        if ((*(short *)(pcVar5 + 0x302) != 0) && (*(longlong *)(pcVar5 + 0x2f8) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[0xe])) {
        pcVar5[0xe] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x348);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x340) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x348);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x340) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x340] = '\0';
        pcVar5[0x341] = '\0';
        pcVar5[0x342] = '\0';
        pcVar5[0x343] = '\0';
        pcVar5[0x344] = '\0';
        pcVar5[0x345] = '\0';
        pcVar5[0x346] = '\0';
        pcVar5[0x347] = '\0';
        pcVar5[0x350] = '\0';
        pcVar5[0x351] = '\0';
        pcVar5[0x352] = '\0';
        pcVar5[0x353] = '\0';
        pcVar5[0x348] = '\0';
        pcVar5[0x349] = '\0';
        pcVar5[0x34a] = '\0';
        pcVar5[0x34b] = '\0';
        if ((*(short *)(pcVar5 + 0x33a) != 0) && (*(longlong *)(pcVar5 + 0x330) != 0)) {
          FreeGameMemory();
        }
      }
      if (!SBORROW1('\0',pcVar5[0xf])) {
        pcVar5[0xf] = -0x80;
        uVar1 = *(uint *)(pcVar5 + 0x380);
        if (uVar1 != 0) {
          uVar7 = 0;
          do {
            lVar2 = *(longlong *)(*(longlong *)(pcVar5 + 0x378) + uVar7 * 8);
            if (lVar2 != 0) {
              do {
                lVar4 = *(longlong *)(lVar2 + 0x10);
                FreeGameMemory(lVar2,0x18);
                lVar2 = lVar4;
              } while (lVar4 != 0);
              uVar1 = *(uint *)(pcVar5 + 0x380);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        if (*(longlong *)(pcVar5 + 0x378) != 0) {
          FreeGameMemory();
        }
        pcVar5[0x378] = '\0';
        pcVar5[0x379] = '\0';
        pcVar5[0x37a] = '\0';
        pcVar5[0x37b] = '\0';
        pcVar5[0x37c] = '\0';
        pcVar5[0x37d] = '\0';
        pcVar5[0x37e] = '\0';
        pcVar5[0x37f] = '\0';
        pcVar5[0x388] = '\0';
        pcVar5[0x389] = '\0';
        pcVar5[0x38a] = '\0';
        pcVar5[0x38b] = '\0';
        pcVar5[0x380] = '\0';
        pcVar5[0x381] = '\0';
        pcVar5[0x382] = '\0';
        pcVar5[899] = '\0';
        if ((*(short *)(pcVar5 + 0x372) != 0) && (*(longlong *)(pcVar5 + 0x368) != 0)) {
          FreeGameMemory();
        }
      }
      pcVar5 = pcVar5 + 0x390;
    } while (pcVar5 != pcVar3);
  }
  uRam00000001487604c4 = 0;
  if (pcRam00000001487604c8 != (char *)0x0) {
    FreeGameMemory(pcRam00000001487604c8);
  }
  lVar2 = lRam00000001487604b0;
  uRam00000001487604c0 = 0;
  pcRam00000001487604c8 = (char *)0x0;
  if ((ulonglong)uRam00000001487604ba != 0) {
    lVar6 = (ulonglong)uRam00000001487604ba * 0x188;
    lVar4 = lRam00000001487604b0 + 0x68;
    do {
      FUN_14340f5f0(lVar4 + 0x10);
      if (*(longlong *)(lVar4 + 0x18) != 0) {
        FreeGameMemory();
      }
      *(undefined8 *)(lVar4 + 0x18) = 0;
      FUN_14340f810(lVar4);
      if (*(longlong *)(lVar4 + 8) != 0) {
        FreeGameMemory();
      }
      *(undefined8 *)(lVar4 + 8) = 0;
      lVar4 = lVar4 + 0x188;
      lVar6 = lVar6 + -0x188;
    } while (lVar6 != 0);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  lVar2 = lRam00000001487604a8;
  uVar7 = (ulonglong)uRam00000001487604a0;
  if (uVar7 != 0) {
    lVar4 = 0;
    do {
      if (((!SBORROW1('\0',*(char *)(lVar2 + lVar4))) &&
          (*(undefined1 *)(lVar2 + lVar4) = 0x80, *(short *)(lVar2 + 0x22 + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x18 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar4))) &&
          (*(undefined1 *)(lVar2 + 1 + lVar4) = 0x80, *(short *)(lVar2 + 0x4a + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x40 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar4))) &&
          (*(undefined1 *)(lVar2 + 2 + lVar4) = 0x80, *(short *)(lVar2 + 0x72 + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x68 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar4))) &&
          (*(undefined1 *)(lVar2 + 3 + lVar4) = 0x80, *(short *)(lVar2 + 0x9a + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x90 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar4))) &&
          (*(undefined1 *)(lVar2 + 4 + lVar4) = 0x80, *(short *)(lVar2 + 0xc2 + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0xb8 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar4))) &&
          (*(undefined1 *)(lVar2 + 5 + lVar4) = 0x80, *(short *)(lVar2 + 0xea + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0xe0 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar4))) &&
          (*(undefined1 *)(lVar2 + 6 + lVar4) = 0x80, *(short *)(lVar2 + 0x112 + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x108 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar4))) &&
          (*(undefined1 *)(lVar2 + 7 + lVar4) = 0x80, *(short *)(lVar2 + 0x13a + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x130 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar4))) &&
          (*(undefined1 *)(lVar2 + 8 + lVar4) = 0x80, *(short *)(lVar2 + 0x162 + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x158 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar4))) &&
          (*(undefined1 *)(lVar2 + 9 + lVar4) = 0x80, *(short *)(lVar2 + 0x18a + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x180 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar4))) &&
          (*(undefined1 *)(lVar2 + 10 + lVar4) = 0x80, *(short *)(lVar2 + 0x1b2 + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x1a8 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar4))) &&
          (*(undefined1 *)(lVar2 + 0xb + lVar4) = 0x80, *(short *)(lVar2 + 0x1da + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x1d0 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar4))) &&
          (*(undefined1 *)(lVar2 + 0xc + lVar4) = 0x80, *(short *)(lVar2 + 0x202 + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x1f8 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar4))) &&
          (*(undefined1 *)(lVar2 + 0xd + lVar4) = 0x80, *(short *)(lVar2 + 0x22a + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x220 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar4))) &&
          (*(undefined1 *)(lVar2 + 0xe + lVar4) = 0x80, *(short *)(lVar2 + 0x252 + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x248 + lVar4) != 0)) {
        FreeGameMemory();
      }
      if (((!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar4))) &&
          (*(undefined1 *)(lVar2 + 0xf + lVar4) = 0x80, *(short *)(lVar2 + 0x27a + lVar4) != 0)) &&
         (*(longlong *)(lVar2 + 0x270 + lVar4) != 0)) {
        FreeGameMemory();
      }
      lVar4 = lVar4 + 0x290;
    } while (uVar7 * 0x290 != lVar4);
  }
  uRam00000001487604a4 = 0;
  if (lRam00000001487604a8 != 0) {
    FreeGameMemory(lRam00000001487604a8);
  }
  uRam00000001487604a0 = 0;
  lRam00000001487604a8 = 0;
  return;
}


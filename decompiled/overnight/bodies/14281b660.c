/* 14281b660 | Ghidra decompilation */

void FUN_14281b660(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  
  *(undefined4 *)(param_2 + 0x394) = 0;
  if (*(longlong *)(param_2 + 0x398) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x390) = 0;
  *(undefined8 *)(param_2 + 0x398) = 0;
  *(undefined4 *)(param_2 + 900) = 0;
  if (*(longlong *)(param_2 + 0x388) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x380) = 0;
  *(undefined8 *)(param_2 + 0x388) = 0;
  FUN_145ebc670(param_2 + 0x370);
  if (*(longlong *)(param_2 + 0x378) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x370) = 0;
  *(undefined8 *)(param_2 + 0x378) = 0;
  *(undefined4 *)(param_2 + 0x364) = 0;
  if (*(longlong *)(param_2 + 0x368) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x360) = 0;
  *(undefined8 *)(param_2 + 0x368) = 0;
  *(undefined4 *)(param_2 + 0x354) = 0;
  if (*(longlong *)(param_2 + 0x358) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x350) = 0;
  *(undefined8 *)(param_2 + 0x358) = 0;
  *(undefined4 *)(param_2 + 0x344) = 0;
  if (*(longlong *)(param_2 + 0x348) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x340) = 0;
  *(undefined8 *)(param_2 + 0x348) = 0;
  FUN_1456d7c20(param_2 + 0x330);
  if (*(longlong *)(param_2 + 0x338) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x338) = 0;
  FUN_145ebca40(param_2 + 800);
  if (*(longlong *)(param_2 + 0x328) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 800) = 0;
  *(undefined8 *)(param_2 + 0x328) = 0;
  FUN_145ebce90(param_2 + 0x310);
  if (*(longlong *)(param_2 + 0x318) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x318) = 0;
  FUN_145ebce90(param_2 + 0x300);
  if (*(longlong *)(param_2 + 0x308) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x308) = 0;
  FUN_1456d7c20(param_2 + 0x2f0);
  if (*(longlong *)(param_2 + 0x2f8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x2f8) = 0;
  FUN_1456d7c20(param_2 + 0x2e0);
  if (*(longlong *)(param_2 + 0x2e8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x2e8) = 0;
  lVar7 = *(longlong *)(param_2 + 0x2d8);
  if ((ulonglong)*(uint *)(param_2 + 0x2d0) != 0) {
    lVar4 = (ulonglong)*(uint *)(param_2 + 0x2d0) * 400 + lVar7;
    do {
      lVar10 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar10))) {
          *(undefined1 *)(lVar7 + lVar10) = 0x80;
          puVar8 = (undefined4 *)(lVar7 + 0x18 + lVar10 * 0x18);
          puVar2 = *(undefined8 **)(puVar8 + 2);
          if ((ulonglong)(uint)puVar8[1] != 0) {
            lVar3 = (ulonglong)(uint)puVar8[1] * 0x1c0;
            do {
              (**(code **)*puVar2)(puVar2);
              puVar2 = puVar2 + 0x38;
              lVar3 = lVar3 + -0x1c0;
            } while (lVar3 != 0);
            puVar2 = *(undefined8 **)(puVar8 + 2);
          }
          puVar8[1] = 0;
          if (puVar2 != (undefined8 *)0x0) {
            FreeGameMemory(puVar2);
          }
          *puVar8 = 0;
          *(undefined8 *)(puVar8 + 2) = 0;
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 != 0x10);
      lVar7 = lVar7 + 400;
    } while (lVar7 != lVar4);
    lVar7 = *(longlong *)(param_2 + 0x2d8);
  }
  *(undefined4 *)(param_2 + 0x2d4) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x2d0) = 0;
  *(undefined8 *)(param_2 + 0x2d8) = 0;
  FUN_14281ce90(param_2 + 0x2c0);
  if (*(longlong *)(param_2 + 0x2c8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x2c0) = 0;
  *(undefined8 *)(param_2 + 0x2c8) = 0;
  *(undefined4 *)(param_2 + 0xbc) = 0;
  if (*(longlong *)(param_2 + 0xc0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  lVar7 = *(longlong *)(param_2 + 0xb0);
  uVar1 = *(uint *)(param_2 + 0xa8);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x1c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x20 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x18 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x20 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar4))) {
        *(undefined1 *)(lVar7 + 1 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x34 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x38 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x30 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x38 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar4))) {
        *(undefined1 *)(lVar7 + 2 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x4c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x50 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x48 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x50 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar4))) {
        *(undefined1 *)(lVar7 + 3 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 100 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x68 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x60 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x68 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar4))) {
        *(undefined1 *)(lVar7 + 4 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x7c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x80 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x78 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x80 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar4))) {
        *(undefined1 *)(lVar7 + 5 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x94 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x98 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x90 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x98 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar4))) {
        *(undefined1 *)(lVar7 + 6 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0xac + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0xb0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xa8 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0xb0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar4))) {
        *(undefined1 *)(lVar7 + 7 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0xc4 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 200 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xc0 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 200 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar4))) {
        *(undefined1 *)(lVar7 + 8 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0xdc + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0xe0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xd8 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0xe0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar4))) {
        *(undefined1 *)(lVar7 + 9 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0xf4 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0xf8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xf0 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0xf8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar4))) {
        *(undefined1 *)(lVar7 + 10 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x10c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x110 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x108 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x110 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar4))) {
        *(undefined1 *)(lVar7 + 0xb + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x124 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x128 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x120 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x128 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar4))) {
        *(undefined1 *)(lVar7 + 0xc + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x13c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x140 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x138 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x140 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar4))) {
        *(undefined1 *)(lVar7 + 0xd + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x154 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x158 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x150 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x158 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar4))) {
        *(undefined1 *)(lVar7 + 0xe + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x16c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x170 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x168 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x170 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar4))) {
        *(undefined1 *)(lVar7 + 0xf + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x184 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x188 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x180 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x188 + lVar4) = 0;
      }
      lVar4 = lVar4 + 400;
    } while ((ulonglong)uVar1 * 400 != lVar4);
    lVar7 = *(longlong *)(param_2 + 0xb0);
  }
  *(undefined4 *)(param_2 + 0xac) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(undefined8 *)(param_2 + 0xb0) = 0;
  lVar7 = *(longlong *)(param_2 + 0xa0);
  uVar1 = *(uint *)(param_2 + 0x98);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar4))) {
        *(undefined1 *)(lVar7 + 1 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar4))) {
        *(undefined1 *)(lVar7 + 2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar4))) {
        *(undefined1 *)(lVar7 + 3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar4))) {
        *(undefined1 *)(lVar7 + 4 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar4))) {
        *(undefined1 *)(lVar7 + 5 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar4))) {
        *(undefined1 *)(lVar7 + 6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar4))) {
        *(undefined1 *)(lVar7 + 7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar4))) {
        *(undefined1 *)(lVar7 + 8 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar4))) {
        *(undefined1 *)(lVar7 + 9 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar4))) {
        *(undefined1 *)(lVar7 + 10 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar4))) {
        *(undefined1 *)(lVar7 + 0xb + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar4))) {
        *(undefined1 *)(lVar7 + 0xc + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar4))) {
        *(undefined1 *)(lVar7 + 0xd + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar4))) {
        *(undefined1 *)(lVar7 + 0xe + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar4))) {
        *(undefined1 *)(lVar7 + 0xf + lVar4) = 0x80;
      }
      lVar4 = lVar4 + 0x90;
    } while ((ulonglong)uVar1 * 0x90 != lVar4);
    lVar7 = *(longlong *)(param_2 + 0xa0);
  }
  *(undefined4 *)(param_2 + 0x9c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined8 *)(param_2 + 0xa0) = 0;
  lVar7 = *(longlong *)(param_2 + 0x90);
  uVar1 = *(uint *)(param_2 + 0x88);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x24 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x28 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x20 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x28 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar4))) {
        *(undefined1 *)(lVar7 + 1 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x44 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x48 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x40 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x48 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar4))) {
        *(undefined1 *)(lVar7 + 2 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 100 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x68 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x60 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x68 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar4))) {
        *(undefined1 *)(lVar7 + 3 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x84 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x88 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x80 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x88 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar4))) {
        *(undefined1 *)(lVar7 + 4 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0xa4 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0xa8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xa0 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0xa8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar4))) {
        *(undefined1 *)(lVar7 + 5 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0xc4 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 200 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xc0 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 200 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar4))) {
        *(undefined1 *)(lVar7 + 6 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0xe4 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0xe8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xe0 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0xe8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar4))) {
        *(undefined1 *)(lVar7 + 7 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x104 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x108 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x100 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x108 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar4))) {
        *(undefined1 *)(lVar7 + 8 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x124 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x128 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x120 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x128 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar4))) {
        *(undefined1 *)(lVar7 + 9 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x144 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x148 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x140 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x148 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar4))) {
        *(undefined1 *)(lVar7 + 10 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x164 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x168 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x160 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x168 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar4))) {
        *(undefined1 *)(lVar7 + 0xb + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x184 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x188 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x180 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x188 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar4))) {
        *(undefined1 *)(lVar7 + 0xc + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x1a4 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x1a8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x1a0 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x1a8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar4))) {
        *(undefined1 *)(lVar7 + 0xd + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x1c4 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x1c8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x1c0 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x1c8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar4))) {
        *(undefined1 *)(lVar7 + 0xe + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x1e4 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x1e8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x1e0 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x1e8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar4))) {
        *(undefined1 *)(lVar7 + 0xf + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x204 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x208 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x200 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x208 + lVar4) = 0;
      }
      lVar4 = lVar4 + 0x210;
    } while ((ulonglong)uVar1 * 0x210 != lVar4);
    lVar7 = *(longlong *)(param_2 + 0x90);
  }
  *(undefined4 *)(param_2 + 0x8c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(undefined8 *)(param_2 + 0x90) = 0;
  lVar7 = *(longlong *)(param_2 + 0x80);
  uVar1 = *(uint *)(param_2 + 0x78);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar4))) {
        *(undefined1 *)(lVar7 + 1 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar4))) {
        *(undefined1 *)(lVar7 + 2 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar4))) {
        *(undefined1 *)(lVar7 + 3 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar4))) {
        *(undefined1 *)(lVar7 + 4 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar4))) {
        *(undefined1 *)(lVar7 + 5 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar4))) {
        *(undefined1 *)(lVar7 + 6 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar4))) {
        *(undefined1 *)(lVar7 + 7 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar4))) {
        *(undefined1 *)(lVar7 + 8 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar4))) {
        *(undefined1 *)(lVar7 + 9 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar4))) {
        *(undefined1 *)(lVar7 + 10 + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar4))) {
        *(undefined1 *)(lVar7 + 0xb + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar4))) {
        *(undefined1 *)(lVar7 + 0xc + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar4))) {
        *(undefined1 *)(lVar7 + 0xd + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar4))) {
        *(undefined1 *)(lVar7 + 0xe + lVar4) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar4))) {
        *(undefined1 *)(lVar7 + 0xf + lVar4) = 0x80;
      }
      lVar4 = lVar4 + 0xd0;
    } while ((ulonglong)uVar1 * 0xd0 != lVar4);
    lVar7 = *(longlong *)(param_2 + 0x80);
  }
  *(undefined4 *)(param_2 + 0x7c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined8 *)(param_2 + 0x80) = 0;
  puVar8 = *(undefined4 **)(param_2 + 0x70);
  if ((ulonglong)*(uint *)(param_2 + 0x6c) != 0) {
    puVar5 = puVar8 + (ulonglong)*(uint *)(param_2 + 0x6c) * 0xc;
    do {
      lVar7 = *(longlong *)(puVar8 + 2);
      uVar1 = puVar8[1];
      if ((ulonglong)uVar1 != 0) {
        lVar4 = 0;
        do {
          *(undefined4 *)(lVar7 + 0xc + lVar4) = 0;
          if (*(longlong *)(lVar7 + 0x10 + lVar4) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar7 + 8 + lVar4) = 0;
          *(undefined8 *)(lVar7 + 0x10 + lVar4) = 0;
          lVar4 = lVar4 + 0x20;
        } while ((ulonglong)uVar1 * 0x20 != lVar4);
        lVar7 = *(longlong *)(puVar8 + 2);
      }
      puVar8[1] = 0;
      if (lVar7 != 0) {
        FreeGameMemory(lVar7);
      }
      *puVar8 = 0;
      *(undefined8 *)(puVar8 + 2) = 0;
      puVar8 = puVar8 + 0xc;
    } while (puVar8 != puVar5);
    puVar8 = *(undefined4 **)(param_2 + 0x70);
  }
  *(undefined4 *)(param_2 + 0x6c) = 0;
  if (puVar8 != (undefined4 *)0x0) {
    FreeGameMemory(puVar8);
  }
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  lVar7 = *(longlong *)(param_2 + 0x60);
  uVar1 = *(uint *)(param_2 + 0x58);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 1) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 2) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 3) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 4) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 5) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 6) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 7) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 8) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 9) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 10) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 0xb) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 0xc) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 0xd) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 0xe) = 0x80;
        FUN_14281d190();
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4 + 0xf) = 0x80;
        FUN_14281d190();
      }
      lVar4 = lVar4 + 0x710;
    } while ((ulonglong)uVar1 * 0x710 != lVar4);
    lVar7 = *(longlong *)(param_2 + 0x60);
  }
  *(undefined4 *)(param_2 + 0x5c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  lVar7 = *(longlong *)(param_2 + 0x50);
  uVar1 = *(uint *)(param_2 + 0x48);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar4))) {
        *(undefined1 *)(lVar7 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x1c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x20 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x18 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x20 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar4))) {
        *(undefined1 *)(lVar7 + 1 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x34 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x38 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x30 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x38 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar4))) {
        *(undefined1 *)(lVar7 + 2 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x4c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x50 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x48 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x50 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar4))) {
        *(undefined1 *)(lVar7 + 3 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 100 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x68 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x60 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x68 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar4))) {
        *(undefined1 *)(lVar7 + 4 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x7c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x80 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x78 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x80 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar4))) {
        *(undefined1 *)(lVar7 + 5 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x94 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x98 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x90 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x98 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar4))) {
        *(undefined1 *)(lVar7 + 6 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0xac + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0xb0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xa8 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0xb0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar4))) {
        *(undefined1 *)(lVar7 + 7 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0xc4 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 200 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xc0 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 200 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar4))) {
        *(undefined1 *)(lVar7 + 8 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0xdc + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0xe0 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xd8 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0xe0 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar4))) {
        *(undefined1 *)(lVar7 + 9 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0xf4 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0xf8 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xf0 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0xf8 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar4))) {
        *(undefined1 *)(lVar7 + 10 + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x10c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x110 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x108 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x110 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar4))) {
        *(undefined1 *)(lVar7 + 0xb + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x124 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x128 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x120 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x128 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar4))) {
        *(undefined1 *)(lVar7 + 0xc + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x13c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x140 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x138 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x140 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar4))) {
        *(undefined1 *)(lVar7 + 0xd + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x154 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x158 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x150 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x158 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar4))) {
        *(undefined1 *)(lVar7 + 0xe + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x16c + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x170 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x168 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x170 + lVar4) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar4))) {
        *(undefined1 *)(lVar7 + 0xf + lVar4) = 0x80;
        *(undefined4 *)(lVar7 + 0x184 + lVar4) = 0;
        if (*(longlong *)(lVar7 + 0x188 + lVar4) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x180 + lVar4) = 0;
        *(undefined8 *)(lVar7 + 0x188 + lVar4) = 0;
      }
      lVar4 = lVar4 + 400;
    } while ((ulonglong)uVar1 * 400 != lVar4);
    lVar7 = *(longlong *)(param_2 + 0x50);
  }
  *(undefined4 *)(param_2 + 0x4c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  lVar7 = *(longlong *)(param_2 + 0x40);
  if ((ulonglong)*(uint *)(param_2 + 0x38) != 0) {
    lVar4 = (ulonglong)*(uint *)(param_2 + 0x38) * 0x310 + lVar7;
    do {
      lVar10 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar10))) {
          *(undefined1 *)(lVar7 + lVar10) = 0x80;
          lVar3 = lVar7 + 0x28 + lVar10 * 0x30;
          FUN_14087d240(lVar3);
          if (*(longlong *)(lVar3 + 8) != 0) {
            FreeGameMemory();
          }
          lVar12 = lVar10 * 0x30 + lVar7 + 0x10;
          *(undefined8 *)(lVar12 + 0x20) = 0;
          lVar3 = *(longlong *)(lVar12 + 0x10);
          if ((ulonglong)*(uint *)(lVar12 + 8) != 0) {
            plVar9 = (longlong *)(lVar3 + 0x30);
            lVar13 = (ulonglong)*(uint *)(lVar12 + 8) * 0x290 + lVar3;
            do {
              lVar6 = 0;
              plVar11 = plVar9;
              do {
                if (!SBORROW1('\0',*(char *)(lVar3 + lVar6))) {
                  *(undefined1 *)(lVar3 + lVar6) = 0x80;
                  *(undefined4 *)((longlong)plVar11 + -4) = 0;
                  if (*plVar11 != 0) {
                    FreeGameMemory();
                  }
                  *(undefined4 *)(plVar11 + -1) = 0;
                  *plVar11 = 0;
                  *(undefined4 *)((longlong)plVar11 + -0x14) = 0;
                  if (plVar11[-2] != 0) {
                    FreeGameMemory();
                  }
                  *(undefined4 *)(plVar11 + -3) = 0;
                  plVar11[-2] = 0;
                }
                lVar6 = lVar6 + 1;
                plVar11 = plVar11 + 5;
              } while (lVar6 != 0x10);
              lVar3 = lVar3 + 0x290;
              plVar9 = plVar9 + 0x52;
            } while (lVar3 != lVar13);
            lVar3 = *(longlong *)(lVar12 + 0x10);
          }
          *(undefined4 *)(lVar12 + 0xc) = 0;
          if (lVar3 != 0) {
            FreeGameMemory(lVar3);
          }
          *(undefined4 *)(lVar12 + 8) = 0;
          *(undefined8 *)(lVar12 + 0x10) = 0;
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 != 0x10);
      lVar7 = lVar7 + 0x310;
    } while (lVar7 != lVar4);
    lVar7 = *(longlong *)(param_2 + 0x40);
  }
  *(undefined4 *)(param_2 + 0x3c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  FUN_140cb9ac0(param_2 + 0x28);
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x30) = 0;
  FUN_140cb9ac0(param_2 + 0x18);
  if (*(longlong *)(param_2 + 0x20) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  FUN_140cb9ac0(param_2 + 8);
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}


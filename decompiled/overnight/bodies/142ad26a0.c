/* 142ad26a0 | Ghidra decompilation */

void FUN_142ad26a0(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar7 = *(longlong *)(param_2 + 0xa0);
  uVar2 = *(uint *)(param_2 + 0x98);
  if ((ulonglong)uVar2 != 0) {
    lVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar9))) {
        *(undefined1 *)(lVar7 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x1c + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x20 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x18 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x20 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar9))) {
        *(undefined1 *)(lVar7 + 1 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x34 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x38 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x30 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x38 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar9))) {
        *(undefined1 *)(lVar7 + 2 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x4c + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x50 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x48 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x50 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar9))) {
        *(undefined1 *)(lVar7 + 3 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 100 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x68 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x60 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x68 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar9))) {
        *(undefined1 *)(lVar7 + 4 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x7c + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x80 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x78 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x80 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar9))) {
        *(undefined1 *)(lVar7 + 5 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x94 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x98 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x90 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x98 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar9))) {
        *(undefined1 *)(lVar7 + 6 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0xac + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0xb0 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xa8 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0xb0 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar9))) {
        *(undefined1 *)(lVar7 + 7 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0xc4 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 200 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xc0 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 200 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar9))) {
        *(undefined1 *)(lVar7 + 8 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0xdc + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0xe0 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xd8 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0xe0 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar9))) {
        *(undefined1 *)(lVar7 + 9 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0xf4 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0xf8 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0xf0 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0xf8 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar9))) {
        *(undefined1 *)(lVar7 + 10 + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x10c + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x110 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x108 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x110 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar9))) {
        *(undefined1 *)(lVar7 + 0xb + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x124 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x128 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x120 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x128 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar9))) {
        *(undefined1 *)(lVar7 + 0xc + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x13c + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x140 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x138 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x140 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar9))) {
        *(undefined1 *)(lVar7 + 0xd + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x154 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x158 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x150 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x158 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar9))) {
        *(undefined1 *)(lVar7 + 0xe + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x16c + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x170 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x168 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x170 + lVar9) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar9))) {
        *(undefined1 *)(lVar7 + 0xf + lVar9) = 0x80;
        *(undefined4 *)(lVar7 + 0x184 + lVar9) = 0;
        if (*(longlong *)(lVar7 + 0x188 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar7 + 0x180 + lVar9) = 0;
        *(undefined8 *)(lVar7 + 0x188 + lVar9) = 0;
      }
      lVar9 = lVar9 + 400;
    } while ((ulonglong)uVar2 * 400 != lVar9);
    lVar7 = *(longlong *)(param_2 + 0xa0);
  }
  *(undefined4 *)(param_2 + 0x9c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined8 *)(param_2 + 0xa0) = 0;
  lVar7 = *(longlong *)(param_2 + 0x90);
  if ((ulonglong)*(uint *)(param_2 + 0x88) != 0) {
    lVar9 = (ulonglong)*(uint *)(param_2 + 0x88) * 0x390 + lVar7;
    do {
      lVar8 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar8))) {
          *(undefined1 *)(lVar7 + lVar8) = 0x80;
          puVar1 = (undefined4 *)(lVar7 + 0x38 + lVar8 * 0x38);
          puVar3 = *(undefined8 **)(puVar1 + 2);
          if ((ulonglong)(uint)puVar1[1] != 0) {
            lVar5 = (ulonglong)(uint)puVar1[1] * 0x18;
            do {
              (**(code **)*puVar3)(puVar3,0);
              puVar3 = puVar3 + 3;
              lVar5 = lVar5 + -0x18;
            } while (lVar5 != 0);
            puVar3 = *(undefined8 **)(puVar1 + 2);
          }
          puVar1[1] = 0;
          if (puVar3 != (undefined8 *)0x0) {
            FreeGameMemory(puVar3);
          }
          *puVar1 = 0;
          *(undefined8 *)(puVar1 + 2) = 0;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x10);
      lVar7 = lVar7 + 0x390;
    } while (lVar7 != lVar9);
    lVar7 = *(longlong *)(param_2 + 0x90);
  }
  *(undefined4 *)(param_2 + 0x8c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(undefined8 *)(param_2 + 0x90) = 0;
  lVar7 = *(longlong *)(param_2 + 0x80);
  if ((ulonglong)*(uint *)(param_2 + 0x78) != 0) {
    lVar9 = (ulonglong)*(uint *)(param_2 + 0x78) * 0x310 + lVar7;
    do {
      lVar8 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar8))) {
          *(undefined1 *)(lVar7 + lVar8) = 0x80;
          puVar1 = (undefined4 *)(lVar7 + 0x30 + lVar8 * 0x30);
          puVar3 = *(undefined8 **)(puVar1 + 2);
          if ((ulonglong)(uint)puVar1[1] != 0) {
            lVar5 = (ulonglong)(uint)puVar1[1] * 0x18;
            do {
              (**(code **)*puVar3)(puVar3,0);
              puVar3 = puVar3 + 3;
              lVar5 = lVar5 + -0x18;
            } while (lVar5 != 0);
            puVar3 = *(undefined8 **)(puVar1 + 2);
          }
          puVar1[1] = 0;
          if (puVar3 != (undefined8 *)0x0) {
            FreeGameMemory(puVar3);
          }
          *puVar1 = 0;
          *(undefined8 *)(puVar1 + 2) = 0;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x10);
      lVar7 = lVar7 + 0x310;
    } while (lVar7 != lVar9);
    lVar7 = *(longlong *)(param_2 + 0x80);
  }
  *(undefined4 *)(param_2 + 0x7c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined8 *)(param_2 + 0x80) = 0;
  lVar7 = *(longlong *)(param_2 + 0x70);
  if ((ulonglong)*(uint *)(param_2 + 0x68) != 0) {
    lVar9 = (ulonglong)*(uint *)(param_2 + 0x68) * 0x310 + lVar7;
    do {
      lVar8 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar8))) {
          *(undefined1 *)(lVar7 + lVar8) = 0x80;
          puVar1 = (undefined4 *)(lVar7 + 0x30 + lVar8 * 0x30);
          puVar3 = *(undefined8 **)(puVar1 + 2);
          if ((ulonglong)(uint)puVar1[1] != 0) {
            lVar5 = (ulonglong)(uint)puVar1[1] * 0x18;
            do {
              (**(code **)*puVar3)(puVar3,0);
              puVar3 = puVar3 + 3;
              lVar5 = lVar5 + -0x18;
            } while (lVar5 != 0);
            puVar3 = *(undefined8 **)(puVar1 + 2);
          }
          puVar1[1] = 0;
          if (puVar3 != (undefined8 *)0x0) {
            FreeGameMemory(puVar3);
          }
          *puVar1 = 0;
          *(undefined8 *)(puVar1 + 2) = 0;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x10);
      lVar7 = lVar7 + 0x310;
    } while (lVar7 != lVar9);
    lVar7 = *(longlong *)(param_2 + 0x70);
  }
  *(undefined4 *)(param_2 + 0x6c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  lVar7 = *(longlong *)(param_2 + 0x60);
  if ((ulonglong)*(uint *)(param_2 + 0x58) != 0) {
    lVar9 = (ulonglong)*(uint *)(param_2 + 0x58) * 0x310 + lVar7;
    do {
      lVar8 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar7 + lVar8))) {
          *(undefined1 *)(lVar7 + lVar8) = 0x80;
          lVar5 = lVar8 * 0x30;
          *(undefined4 *)(lVar7 + 0x2c + lVar5) = 0;
          if (*(longlong *)(lVar7 + 0x30 + lVar5) != 0) {
            FreeGameMemory();
          }
          lVar5 = lVar5 + lVar7 + 0x10;
          *(undefined4 *)(lVar5 + 0x18) = 0;
          *(undefined8 *)(lVar5 + 0x20) = 0;
          lVar4 = *(longlong *)(lVar5 + 0x10);
          if ((ulonglong)*(uint *)(lVar5 + 0xc) != 0) {
            lVar4 = lVar4 + 0x18;
            lVar6 = (ulonglong)*(uint *)(lVar5 + 0xc) * 0x28;
            do {
              FUN_142ad2f80(lVar4);
              FUN_142ad2f80(lVar4 + -0x10);
              lVar4 = lVar4 + 0x28;
              lVar6 = lVar6 + -0x28;
            } while (lVar6 != 0);
            lVar4 = *(longlong *)(lVar5 + 0x10);
          }
          *(undefined4 *)(lVar5 + 0xc) = 0;
          if (lVar4 != 0) {
            FreeGameMemory(lVar4);
          }
          *(undefined4 *)(lVar5 + 8) = 0;
          *(undefined8 *)(lVar5 + 0x10) = 0;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x10);
      lVar7 = lVar7 + 0x310;
    } while (lVar7 != lVar9);
    lVar7 = *(longlong *)(param_2 + 0x60);
  }
  *(undefined4 *)(param_2 + 0x5c) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (*(longlong *)(param_2 + 0x48) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  lVar7 = *(longlong *)(param_2 + 0x38);
  if ((ulonglong)*(uint *)(param_2 + 0x34) != 0) {
    lVar7 = lVar7 + 0x18;
    lVar9 = (ulonglong)*(uint *)(param_2 + 0x34) * 0x28;
    do {
      FUN_142ad2f80(lVar7);
      FUN_142ad2f80(lVar7 + -0x10);
      lVar7 = lVar7 + 0x28;
      lVar9 = lVar9 + -0x28;
    } while (lVar9 != 0);
    lVar7 = *(longlong *)(param_2 + 0x38);
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (lVar7 != 0) {
    FreeGameMemory(lVar7);
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return;
}


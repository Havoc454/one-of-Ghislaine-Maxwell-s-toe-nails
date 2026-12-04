/* 142a4d930 | Ghidra decompilation */

void FUN_142a4d930(undefined8 param_1,undefined8 *param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  
  lVar5 = param_2[0x10];
  if ((ulonglong)*(uint *)(param_2 + 0xf) != 0) {
    plVar4 = (longlong *)(lVar5 + 0x18);
    lVar7 = (ulonglong)*(uint *)(param_2 + 0xf) * 400 + lVar5;
    puStack_48 = param_2;
    do {
      lVar3 = 0;
      plVar6 = plVar4;
      do {
        if ((!SBORROW1('\0',*(char *)(lVar5 + lVar3))) &&
           (*(undefined1 *)(lVar5 + lVar3) = 0x80, *(short *)((longlong)plVar6 + 10) != 0)) {
          lVar2 = *plVar6;
          FUN_144fc9930(&uStack_50,0);
          if (lVar2 != 0) {
            FreeGameMemory(lVar2);
          }
          FUN_144fd9d80(uStack_50);
        }
        lVar3 = lVar3 + 1;
        plVar6 = plVar6 + 3;
      } while (lVar3 != 0x10);
      lVar5 = lVar5 + 400;
      plVar4 = plVar4 + 0x32;
    } while (lVar5 != lVar7);
    lVar5 = puStack_48[0x10];
    param_2 = puStack_48;
  }
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0;
  FUN_144fc9930(&uStack_50,0);
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  FUN_144fd9d80(uStack_50);
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  FUN_144fc9930(&uStack_50,0);
  FUN_144fd9d80(uStack_50);
  param_2[0x10] = 0;
  uVar1 = *(ushort *)((longlong)param_2 + 0x5a);
  if ((ulonglong)uVar1 != 0) {
    lVar5 = param_2[10];
    lVar7 = 0;
    do {
      FUN_142a4dc00(lVar5 + lVar7);
      lVar7 = lVar7 + 0xd0;
    } while ((ulonglong)uVar1 * 0xd0 != lVar7);
    if (lVar5 != 0) {
      FreeGameMemory(lVar5);
    }
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x4a);
  if (uVar1 != 0) {
    lVar5 = param_2[8];
    lVar7 = 0;
    do {
      if (*(short *)(lVar5 + 0x3a + lVar7) != 0) {
        lVar3 = *(longlong *)(lVar5 + 0x30 + lVar7);
        FUN_144fc9930(&uStack_50,0);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
        FUN_144fd9d80(uStack_50);
      }
      FUN_144fb0750(*(undefined8 *)(lVar5 + 8 + lVar7));
      lVar7 = lVar7 + 0x40;
    } while ((ulonglong)uVar1 * 0x40 != lVar7);
    FUN_144fc9930(&uStack_50,0);
    if (lVar5 != 0) {
      FreeGameMemory(lVar5);
    }
    FUN_144fd9d80(uStack_50);
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x3a);
  if (uVar1 != 0) {
    lVar5 = param_2[6];
    lVar7 = 0;
    do {
      if (*(short *)(lVar5 + 0x12 + lVar7) != 0) {
        lVar3 = *(longlong *)(lVar5 + 8 + lVar7);
        FUN_144fc9930(&uStack_50,0);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
        FUN_144fd9d80(uStack_50);
      }
      lVar7 = lVar7 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar7);
    FUN_144fc9930(&uStack_50,0);
    if (lVar5 != 0) {
      FreeGameMemory(lVar5);
    }
    FUN_144fd9d80(uStack_50);
  }
  if (*(short *)((longlong)param_2 + 0x2a) != 0) {
    lVar5 = param_2[4];
    FUN_144fc9930(&uStack_50,0);
    if (lVar5 != 0) {
      FreeGameMemory(lVar5);
    }
    FUN_144fd9d80(uStack_50);
  }
  if (*(short *)((longlong)param_2 + 0x1a) != 0) {
    lVar5 = param_2[2];
    FUN_144fc9930(&uStack_50,0);
    if (lVar5 != 0) {
      FreeGameMemory(lVar5);
    }
    FUN_144fd9d80(uStack_50);
  }
  FUN_144fb0750(*param_2);
  return;
}


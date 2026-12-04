/* 1424a0590 | Ghidra decompilation */

void FUN_1424a0590(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  int *piVar7;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  uVar2 = *(uint *)(param_2 + 0x15c);
  if ((ulonglong)uVar2 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x160);
    lVar10 = 0;
    do {
      lVar9 = *(longlong *)(lVar8 + lVar10);
      if (lVar9 != 0) {
        FUN_144fefc30(lVar9);
        FreeGameMemory(lVar9,4);
      }
      lVar10 = lVar10 + 8;
    } while ((ulonglong)uVar2 * 8 != lVar10);
  }
  piVar3 = *(int **)(param_2 + 0x170);
  iVar6 = *(int *)(param_2 + 0x16c);
  if (iVar6 != 0) {
    piVar7 = piVar3;
    do {
      if (*piVar7 != 0) {
        *piVar7 = 0;
        iVar6 = *(int *)(param_2 + 0x16c) + -1;
        *(int *)(param_2 + 0x16c) = iVar6;
      }
      piVar7 = piVar7 + 4;
    } while (iVar6 != 0);
  }
  if (piVar3 != (int *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x168) = 0;
  *(undefined8 *)(param_2 + 0x170) = 0;
  *(undefined4 *)(param_2 + 0x15c) = 0;
  if (*(longlong *)(param_2 + 0x160) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x158) = 0;
  *(undefined8 *)(param_2 + 0x160) = 0;
  *(undefined4 *)(param_2 + 0x14c) = 0;
  if (*(longlong *)(param_2 + 0x150) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x148) = 0;
  *(undefined8 *)(param_2 + 0x150) = 0;
  *(undefined4 *)(param_2 + 0x13c) = 0;
  if (*(longlong *)(param_2 + 0x140) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x138) = 0;
  *(undefined8 *)(param_2 + 0x140) = 0;
  ReleaseGameString((GameString16 *)(param_2 + 0x128));
  ReleaseGameString((GameString16 *)(param_2 + 0x118));
  *(undefined4 *)(param_2 + 0x10c) = 0;
  if (*(longlong *)(param_2 + 0x110) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x108) = 0;
  *(undefined8 *)(param_2 + 0x110) = 0;
  uVar1 = *(ushort *)(param_2 + 0x102);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0xf8);
    lVar10 = 0;
    do {
      *(undefined4 *)(lVar8 + 0x14 + lVar10) = 0;
      if (*(longlong *)(lVar8 + 0x18 + lVar10) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar8 + 0x10 + lVar10) = 0;
      *(undefined8 *)(lVar8 + 0x18 + lVar10) = 0;
      lVar10 = lVar10 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar10);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  lVar8 = *(longlong *)(param_2 + 0xe8);
  if ((ulonglong)*(uint *)(param_2 + 0xe4) != 0) {
    lVar10 = (ulonglong)*(uint *)(param_2 + 0xe4) * 0x2c0 + lVar8;
    do {
      uVar2 = *(uint *)(lVar8 + 0x8c);
      if ((ulonglong)uVar2 != 0) {
        lVar9 = 0;
        do {
          lVar4 = *(longlong *)(lVar8 + 0x98 + lVar9);
          if (lVar4 != 0) {
            FUN_1452e2b10(lVar4,*(undefined2 *)(lVar8 + 0x90 + lVar9));
          }
          *(undefined8 *)(lVar8 + 0x98 + lVar9) = 0;
          lVar9 = lVar9 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar9);
      }
      *(undefined8 *)(lVar8 + 0x88) = 0x20;
      lVar8 = lVar8 + 0x2c0;
    } while (lVar8 != lVar10);
    lVar8 = *(longlong *)(param_2 + 0xe8);
  }
  *(undefined4 *)(param_2 + 0xe4) = 0;
  if (lVar8 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xe0) = 0;
  *(undefined8 *)(param_2 + 0xe8) = 0;
  FUN_14100d820(param_2 + 0xd0);
  puVar5 = *(undefined8 **)(param_2 + 0x50);
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,1,param_3,param_4,unaff_RBX,unaff_RDI);
    *(undefined8 *)(param_2 + 0x50) = 0;
  }
  puVar5 = *(undefined8 **)(param_2 + 0x58);
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,1);
    *(undefined8 *)(param_2 + 0x58) = 0;
  }
  lVar8 = *(longlong *)(param_2 + 0xc0);
  if ((ulonglong)*(uint *)(param_2 + 0xbc) != 0) {
    lVar10 = (ulonglong)*(uint *)(param_2 + 0xbc) << 5;
    do {
      FUN_140bac2b0(lVar8);
      lVar8 = lVar8 + 0x20;
      lVar10 = lVar10 + -0x20;
    } while (lVar10 != 0);
    lVar8 = *(longlong *)(param_2 + 0xc0);
  }
  *(undefined4 *)(param_2 + 0xbc) = 0;
  if (lVar8 != 0) {
    FreeGameMemory(lVar8);
  }
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  puVar5 = *(undefined8 **)(param_2 + 0xa0);
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,1,param_3,param_4,unaff_RSI);
    *(undefined8 *)(param_2 + 0xa0) = 0;
  }
  return;
}


/* 1424a0500 | Ghidra decompilation */

void FUN_1424a0500(undefined8 param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  iVar1 = *(int *)(param_2 + 0x74);
  if (0 < (longlong)iVar1) {
    lVar5 = 0;
    do {
      lVar4 = *(longlong *)(*(longlong *)(param_2 + 0x78) + lVar5 * 8);
      if (lVar4 != 0) {
        FUN_14100d710(lVar4);
        FreeGameMemory(lVar4,0x68);
      }
      lVar5 = lVar5 + 1;
    } while (iVar1 != lVar5);
  }
  *(undefined4 *)(param_2 + 0x74) = 0;
  if (*(longlong *)(param_2 + 0x78) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  if (*(longlong *)(param_2 + 8) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 8),0xc);
  }
  lVar5 = *(longlong *)(param_2 + 0xa0);
  if ((ulonglong)*(uint *)(param_2 + 0x9c) != 0) {
    lVar4 = (ulonglong)*(uint *)(param_2 + 0x9c) * 0x2c0 + lVar5;
    do {
      uVar2 = *(uint *)(lVar5 + 0x8c);
      if ((ulonglong)uVar2 != 0) {
        lVar6 = 0;
        do {
          lVar3 = *(longlong *)(lVar5 + 0x98 + lVar6);
          if (lVar3 != 0) {
            FUN_1452e2b10(lVar3,*(undefined2 *)(lVar5 + 0x90 + lVar6));
          }
          *(undefined8 *)(lVar5 + 0x98 + lVar6) = 0;
          lVar6 = lVar6 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar6);
      }
      *(undefined8 *)(lVar5 + 0x88) = 0x20;
      lVar5 = lVar5 + 0x2c0;
    } while (lVar5 != lVar4);
    lVar5 = *(longlong *)(param_2 + 0xa0);
  }
  *(undefined4 *)(param_2 + 0x9c) = 0;
  if (lVar5 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined8 *)(param_2 + 0xa0) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  if (*(longlong *)(param_2 + 0x78) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
  lVar5 = *(longlong *)(param_2 + 0x68);
  if ((ulonglong)*(uint *)(param_2 + 100) != 0) {
    lVar4 = (ulonglong)*(uint *)(param_2 + 100) << 5;
    do {
      FUN_14100d730(lVar5);
      lVar5 = lVar5 + 0x20;
      lVar4 = lVar4 + -0x20;
    } while (lVar4 != 0);
    lVar5 = *(longlong *)(param_2 + 0x68);
  }
  *(undefined4 *)(param_2 + 100) = 0;
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  lVar5 = *(longlong *)(param_2 + 0x58);
  uVar2 = *(uint *)(param_2 + 0x54);
  if ((ulonglong)uVar2 != 0) {
    lVar4 = 0;
    do {
      *(undefined4 *)(lVar5 + 0xc + lVar4) = 0;
      if (*(longlong *)(lVar5 + 0x10 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar5 + 8 + lVar4) = 0;
      *(undefined8 *)(lVar5 + 0x10 + lVar4) = 0;
      lVar4 = lVar4 + 0x18;
    } while ((ulonglong)uVar2 * 0x18 != lVar4);
    lVar5 = *(longlong *)(param_2 + 0x58);
  }
  *(undefined4 *)(param_2 + 0x54) = 0;
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  lVar5 = *(longlong *)(param_2 + 0x48);
  if ((ulonglong)*(uint *)(param_2 + 0x44) != 0) {
    lVar4 = (ulonglong)*(uint *)(param_2 + 0x44) * 0x2c0 + lVar5;
    do {
      uVar2 = *(uint *)(lVar5 + 0x8c);
      if ((ulonglong)uVar2 != 0) {
        lVar6 = 0;
        do {
          lVar3 = *(longlong *)(lVar5 + 0x98 + lVar6);
          if (lVar3 != 0) {
            FUN_1452e2b10(lVar3,*(undefined2 *)(lVar5 + 0x90 + lVar6));
          }
          *(undefined8 *)(lVar5 + 0x98 + lVar6) = 0;
          lVar6 = lVar6 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar6);
      }
      *(undefined8 *)(lVar5 + 0x88) = 0x20;
      lVar5 = lVar5 + 0x2c0;
    } while (lVar5 != lVar4);
    lVar5 = *(longlong *)(param_2 + 0x48);
  }
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (lVar5 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  lVar5 = *(longlong *)(param_2 + 0x38);
  uVar2 = *(uint *)(param_2 + 0x34);
  if ((ulonglong)uVar2 != 0) {
    lVar4 = 0;
    do {
      *(undefined4 *)(lVar5 + 0x4c + lVar4) = 0;
      if (*(longlong *)(lVar5 + 0x50 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar5 + 0x48 + lVar4) = 0;
      *(undefined8 *)(lVar5 + 0x50 + lVar4) = 0;
      *(undefined4 *)(lVar5 + 0x2c + lVar4) = 0;
      if (*(longlong *)(lVar5 + 0x30 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar5 + 0x28 + lVar4) = 0;
      *(undefined8 *)(lVar5 + 0x30 + lVar4) = 0;
      *(undefined4 *)(lVar5 + 0x1c + lVar4) = 0;
      if (*(longlong *)(lVar5 + 0x20 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar5 + 0x18 + lVar4) = 0;
      *(undefined8 *)(lVar5 + 0x20 + lVar4) = 0;
      *(undefined4 *)(lVar5 + 0xc + lVar4) = 0;
      if (*(longlong *)(lVar5 + 0x10 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar5 + 8 + lVar4) = 0;
      *(undefined8 *)(lVar5 + 0x10 + lVar4) = 0;
      lVar4 = lVar4 + 0x58;
    } while ((ulonglong)uVar2 * 0x58 != lVar4);
    lVar5 = *(longlong *)(param_2 + 0x38);
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return;
}


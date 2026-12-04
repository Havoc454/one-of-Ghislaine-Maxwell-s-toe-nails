/* 1433368a0 | Ghidra decompilation */

void FUN_1433368a0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  uVar1 = *(uint *)(param_2 + 0x24);
  if (uVar1 != 0) {
    uVar2 = 0;
    do {
      lVar4 = *(longlong *)(*(longlong *)(param_2 + 0x28) + uVar2 * 8);
      if (lVar4 != 0) {
        FUN_1433368b0(lVar4);
        FreeGameMemory(lVar4,0x30);
        uVar1 = *(uint *)(param_2 + 0x24);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  lVar4 = *(longlong *)(param_2 + 0x18);
  if ((ulonglong)*(uint *)(param_2 + 0x14) != 0) {
    lVar5 = (ulonglong)*(uint *)(param_2 + 0x14) * 0x20 + lVar4;
    do {
      lVar3 = *(longlong *)(lVar4 + 0x18);
      if ((ulonglong)*(uint *)(lVar4 + 0x14) != 0) {
        lVar6 = (ulonglong)*(uint *)(lVar4 + 0x14) << 5;
        do {
          FUN_1433369c0(lVar3);
          lVar3 = lVar3 + 0x20;
          lVar6 = lVar6 + -0x20;
        } while (lVar6 != 0);
        lVar3 = *(longlong *)(lVar4 + 0x18);
      }
      *(undefined4 *)(lVar4 + 0x14) = 0;
      if (lVar3 != 0) {
        FreeGameMemory(lVar3);
      }
      *(undefined4 *)(lVar4 + 0x10) = 0;
      *(undefined8 *)(lVar4 + 0x18) = 0;
      lVar4 = lVar4 + 0x20;
    } while (lVar4 != lVar5);
    lVar4 = *(longlong *)(param_2 + 0x18);
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}


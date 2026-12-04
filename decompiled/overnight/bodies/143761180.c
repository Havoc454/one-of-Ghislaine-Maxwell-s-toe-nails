/* 143761180 | Ghidra decompilation */

void FUN_143761180(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar3 = *(longlong *)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar5 = (ulonglong)(uint)param_2[1] * 0x58 + lVar3;
    do {
      lVar2 = *(longlong *)(lVar3 + 0x48);
      uVar1 = *(uint *)(lVar3 + 0x44);
      if ((ulonglong)uVar1 != 0) {
        lVar4 = 0;
        do {
          *(undefined4 *)(lVar2 + 0xc + lVar4) = 0;
          if (*(longlong *)(lVar2 + 0x10 + lVar4) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar2 + 8 + lVar4) = 0;
          *(undefined8 *)(lVar2 + 0x10 + lVar4) = 0;
          lVar4 = lVar4 + 0x28;
        } while ((ulonglong)uVar1 * 0x28 != lVar4);
        lVar2 = *(longlong *)(lVar3 + 0x48);
      }
      *(undefined4 *)(lVar3 + 0x44) = 0;
      if (lVar2 != 0) {
        FreeGameMemory(lVar2);
      }
      *(undefined4 *)(lVar3 + 0x40) = 0;
      *(undefined8 *)(lVar3 + 0x48) = 0;
      *(undefined4 *)(lVar3 + 0x34) = 0;
      if (*(longlong *)(lVar3 + 0x38) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar3 + 0x30) = 0;
      *(undefined8 *)(lVar3 + 0x38) = 0;
      *(undefined4 *)(lVar3 + 0x24) = 0;
      if (*(longlong *)(lVar3 + 0x28) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar3 + 0x20) = 0;
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(undefined4 *)(lVar3 + 0x14) = 0;
      if (*(longlong *)(lVar3 + 0x18) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar3 + 0x10) = 0;
      *(undefined8 *)(lVar3 + 0x18) = 0;
      lVar3 = lVar3 + 0x58;
    } while (lVar3 != lVar5);
    lVar3 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}


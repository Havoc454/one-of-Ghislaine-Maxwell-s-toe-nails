/* 143760a00 | Ghidra decompilation */

void FUN_143760a00(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_2 + 2);
  uVar1 = param_2[1];
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar2 + 0x4c + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x50 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0x48 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x50 + lVar3) = 0;
      *(undefined4 *)(lVar2 + 0x34 + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x38 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0x30 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x38 + lVar3) = 0;
      *(undefined4 *)(lVar2 + 0x24 + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x28 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0x20 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x28 + lVar3) = 0;
      *(undefined4 *)(lVar2 + 0x14 + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x18 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0x10 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x18 + lVar3) = 0;
      lVar3 = lVar3 + 0x58;
    } while ((ulonglong)uVar1 * 0x58 != lVar3);
    lVar2 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}


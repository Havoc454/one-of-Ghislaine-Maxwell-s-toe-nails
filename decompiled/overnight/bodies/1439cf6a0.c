/* 1439cf6a0 | Ghidra decompilation */

void FUN_1439cf6a0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)(param_2 + 0x10);
  uVar1 = *(uint *)(param_2 + 0xc);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      lVar2 = *(longlong *)(lVar3 + lVar4);
      if (lVar2 != 0) {
        *(undefined4 *)(lVar2 + 0x3c) = 0;
        if (*(longlong *)(lVar2 + 0x40) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x38) = 0;
        *(undefined8 *)(lVar2 + 0x40) = 0;
        *(undefined4 *)(lVar2 + 0x2c) = 0;
        if (*(longlong *)(lVar2 + 0x30) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x28) = 0;
        *(undefined8 *)(lVar2 + 0x30) = 0;
        *(undefined4 *)(lVar2 + 0x14) = 0;
        if (*(longlong *)(lVar2 + 0x18) != 0) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar2,0x48);
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
    lVar3 = *(longlong *)(param_2 + 0x10);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}


/* 14402b110 | Ghidra decompilation */

void FUN_14402b110(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_2 + 0x10);
  uVar1 = *(uint *)(param_2 + 0xc);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      if (*(short *)(lVar2 + 0x12 + lVar3) != 0) {
        FUN_145507240(*(undefined8 *)(lVar2 + 8 + lVar3));
      }
      lVar3 = lVar3 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x10);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (lVar2 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}


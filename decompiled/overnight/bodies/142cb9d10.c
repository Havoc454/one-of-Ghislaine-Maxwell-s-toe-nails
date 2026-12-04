/* 142cb9d10 | Ghidra decompilation */

void FUN_142cb9d10(undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(param_2 + 0x60);
  if (0 < (longlong)iVar1) {
    lVar3 = 0;
    do {
      lVar2 = *(longlong *)(param_2 + 0x20 + lVar3 * 8);
      if (lVar2 != 0) {
        FUN_142cb9910(lVar2);
        FreeGameMemory(lVar2,0x18);
      }
      lVar3 = lVar3 + 1;
    } while (iVar1 != lVar3);
  }
  *(undefined4 *)(param_2 + 0x60) = 0;
  return;
}


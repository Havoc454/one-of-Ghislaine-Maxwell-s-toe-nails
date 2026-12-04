/* 1441ae990 | Ghidra decompilation */

void FUN_1441ae990(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar2 = *param_1;
  lVar3 = param_1[1];
  uVar1 = *(uint *)(lVar2 + 0x18);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      if (*(int *)(lVar2 + 0x1c + lVar4) == (int)lVar3) {
        *(undefined4 *)(lVar2 + 0x24 + lVar4) = 0;
      }
      lVar4 = lVar4 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar4);
  }
  return;
}


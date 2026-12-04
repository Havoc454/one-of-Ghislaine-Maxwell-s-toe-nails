/* 145f17370 | Ghidra decompilation */

void FUN_145f17370(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x28);
  uVar1 = *(uint *)(lVar2 + 4);
  *(uint *)(lVar2 + 4) = uVar1 + 1;
  *(undefined2 *)(*(longlong *)(lVar2 + 8) + (ulonglong)uVar1 * 2) = 0;
  return;
}


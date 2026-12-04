/* 1401f1610 | Ghidra decompilation */

void FUN_1401f1610(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_144e68150(*(undefined4 *)(param_1 + 0x9c));
  if (lVar2 != 0) {
    uVar1 = *(undefined4 *)(lVar2 + 0x4b8);
    *param_2 = uVar1;
    *param_3 = uVar1;
  }
  return;
}


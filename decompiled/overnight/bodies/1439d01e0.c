/* 1439d01e0 | Ghidra decompilation */

void FUN_1439d01e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &UNK_146520eb8;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
    param_2[5] = 0x3f80000000000000;
  }
  return;
}


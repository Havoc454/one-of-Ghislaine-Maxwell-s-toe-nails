/* 14364d8c0 | Ghidra decompilation */

void FUN_14364d8c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  return;
}


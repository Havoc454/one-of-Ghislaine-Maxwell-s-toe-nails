/* 145ecaba0 | Ghidra decompilation */

void FUN_145ecaba0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    param_2[1] = 0x3f80000000000000;
    param_2[2] = 0x3f80000000000000;
    *(undefined2 *)(param_2 + 5) = 0;
    *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  }
  return;
}


/* 145ea6a70 | Ghidra decompilation */

void FUN_145ea6a70(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 10) = 0;
    param_2[0xc] = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
    *(undefined1 *)(param_2 + 8) = 1;
    *(undefined8 *)(param_2 + 0xe) = 0;
  }
  return;
}


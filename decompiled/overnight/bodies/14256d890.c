/* 14256d890 | Ghidra decompilation */

void FUN_14256d890(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 != (undefined1 *)0x0) {
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *param_2 = 1;
    *(undefined1 (*) [16])(param_2 + 0x18) = ZEXT816(0);
    *(undefined1 (*) [16])(param_2 + 0x24) = ZEXT816(0);
  }
  return;
}


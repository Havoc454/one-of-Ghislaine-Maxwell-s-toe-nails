/* 144055e10 | Ghidra decompilation */

void FUN_144055e10(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    param_2[10] = 0;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined8 *)(param_2 + 0xe) = 0;
    param_2[0x10] = 0;
    *(undefined1 *)(param_2 + 0xc) = 1;
    *(undefined1 *)(param_2 + 0x12) = 0;
    param_2[0x13] = 0;
  }
  return;
}


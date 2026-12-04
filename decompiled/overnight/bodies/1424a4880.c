/* 1424a4880 | Ghidra decompilation */

void FUN_1424a4880(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 0xaa) = 0;
    param_2[0xac] = 0;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
    *(undefined1 (*) [16])(param_2 + 0x16) = ZEXT816(0);
    *(undefined1 *)(param_2 + 0xa8) = 1;
  }
  return;
}


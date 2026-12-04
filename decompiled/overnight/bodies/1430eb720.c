/* 1430eb720 | Ghidra decompilation */

void FUN_1430eb720(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0x300000000;
    param_2[1] = 0xffffffff;
    *(undefined1 *)(param_2 + 2) = 0;
  }
  return;
}


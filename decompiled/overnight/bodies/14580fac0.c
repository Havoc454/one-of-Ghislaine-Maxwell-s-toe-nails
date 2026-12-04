/* 14580fac0 | Ghidra decompilation */

void FUN_14580fac0(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0x4048f5c300000000;
  *(undefined8 *)(param_2 + 0xc) = 0x3e4ccccd00000000;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0x4048f5c300000000;
  *(undefined1 (*) [16])(param_2 + 0x20) = ZEXT816(0);
  return;
}


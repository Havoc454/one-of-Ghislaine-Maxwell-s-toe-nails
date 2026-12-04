/* 144619ab0 | Ghidra decompilation */

void FUN_144619ab0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  param_2[0xc] = 0x424d3333;
  *(undefined1 (*) [16])(param_2 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param_2 + 0x14) = 0x10001000003e8;
  *(undefined1 *)(param_2 + 0x16) = 0;
  return;
}


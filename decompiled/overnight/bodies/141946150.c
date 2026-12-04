/* 141946150 | Ghidra decompilation */

undefined4 * FUN_141946150(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0xffffffff;
  *(undefined8 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  param_2[8] = 0;
  FUN_1419461f0(param_2 + 10);
  FUN_1419461c0(param_2 + 0x18);
  FUN_1419461b0(param_2 + 0x1f);
  *param_2 = 0x1d632ba1;
  *(undefined1 *)(param_2 + 0x23) = 0;
  return param_2;
}


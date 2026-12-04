/* 145ab1620 | Ghidra decompilation */

undefined8 * FUN_145ab1620(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419bb5e0();
  *param_2 = &UNK_14638b170;
  *(undefined2 *)(param_2 + 5) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x2a) = 0;
  param_2[6] = 0x40a000003f000000;
  param_2[7] = 0x3f0000003f000000;
  param_2[8] = 0x4080000041f00000;
  *(undefined4 *)(param_2 + 9) = 0x40866666;
  return param_2;
}


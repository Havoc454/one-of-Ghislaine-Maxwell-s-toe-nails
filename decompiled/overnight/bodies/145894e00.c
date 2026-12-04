/* 145894e00 | Ghidra decompilation */

undefined8 * FUN_145894e00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145894e40();
  *param_2 = &UNK_14671ccd8;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}


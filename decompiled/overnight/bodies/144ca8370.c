/* 144ca8370 | Ghidra decompilation */

undefined8 * FUN_144ca8370(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145894e40();
  *param_2 = &UNK_14671cc78;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}


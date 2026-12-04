/* 144cae5f0 | Ghidra decompilation */

undefined8 * FUN_144cae5f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b67c10();
  *param_2 = &UNK_14671fa80;
  *(undefined4 *)(param_2 + 7) = 1;
  return param_2;
}


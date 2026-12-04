/* 144352490 | Ghidra decompilation */

undefined8 * FUN_144352490(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1408995f0();
  *param_2 = &UNK_1465e5a80;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}


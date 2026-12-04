/* 142fcc2a0 | Ghidra decompilation */

undefined8 * FUN_142fcc2a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419ab180();
  *param_2 = &UNK_1463b4de0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}


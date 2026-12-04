/* 142dd21f0 | Ghidra decompilation */

undefined8 * FUN_142dd21f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1418fa290();
  *param_2 = &UNK_146380160;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = 0;
  return param_2;
}


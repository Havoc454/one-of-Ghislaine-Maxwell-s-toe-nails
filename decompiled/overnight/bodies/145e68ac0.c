/* 145e68ac0 | Ghidra decompilation */

undefined8 * FUN_145e68ac0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b7bdb0();
  *param_2 = &UNK_146645ec0;
  param_2[3] = 0x3e19999a3dcccccd;
  *(undefined4 *)(param_2 + 4) = 0x40200000;
  return param_2;
}


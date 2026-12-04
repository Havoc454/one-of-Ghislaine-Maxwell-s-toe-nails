/* 145e69060 | Ghidra decompilation */

undefined8 * FUN_145e69060(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466413e0_1416e0cb0();
  *param_2 = &UNK_146641800;
  *(undefined4 *)(param_2 + 6) = 0xffffffff;
  param_2[8] = 0;
  param_2[9] = 0;
  return param_2;
}


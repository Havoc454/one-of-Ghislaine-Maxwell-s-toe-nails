/* 142fd2910 | Ghidra decompilation */

undefined8 * FUN_142fd2910(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463b0810_140ed04b0();
  *param_2 = &UNK_1463b0980;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}


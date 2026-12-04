/* 145a5e5a0 | Ghidra decompilation */

undefined8 * FUN_145a5e5a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146647100_145858300();
  *param_2 = &UNK_146647140;
  param_2[0x2a] = 0;
  *(undefined4 *)(param_2 + 0x2b) = 0x3fc25c1c;
  return param_2;
}


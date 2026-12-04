/* 142335830 | Ghidra decompilation */

undefined8 * FUN_142335830(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b7160_1423358e0();
  param_2[0x14] = 0;
  param_2[0x15] = 1;
  param_2[0x17] = 0;
  param_2[0x18] = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + 0x19) = 0x100;
  *param_2 = &UNK_1461b8b20;
  param_2[1] = &UNK_1461b8aa0;
  param_2[2] = &UNK_1461b8ab0;
  param_2[3] = &UNK_1461b8ac0;
  param_2[4] = &UNK_1461b8ad0;
  param_2[5] = &UNK_1461b8ae0;
  param_2[0x16] = &UNK_1461b8c20;
  return param_2;
}


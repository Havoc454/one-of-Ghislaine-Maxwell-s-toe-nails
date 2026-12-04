/* 142338b60 | Ghidra decompilation */

undefined8 * FUN_142338b60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b9000_142334520();
  *param_2 = &UNK_1461b7f40;
  param_2[1] = &UNK_1461b7fd8;
  param_2[2] = &UNK_1461b7fe8;
  param_2[3] = &UNK_1461b7ff8;
  param_2[4] = &UNK_1461b8008;
  param_2[5] = &UNK_1461b8018;
  *(undefined4 *)(param_2 + 0xe) = 0xffffffff;
  return param_2;
}


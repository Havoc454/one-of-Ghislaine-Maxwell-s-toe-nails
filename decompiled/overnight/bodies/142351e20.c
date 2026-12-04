/* 142351e20 | Ghidra decompilation */

undefined8 * FUN_142351e20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_1461bc990;
  InitObject_VTable_1461a9390_141a04010();
  param_2[3] = &UNK_1461b30b0;
  *(undefined4 *)(param_2 + 8) = 0xffffffff;
  return param_2 + 3;
}


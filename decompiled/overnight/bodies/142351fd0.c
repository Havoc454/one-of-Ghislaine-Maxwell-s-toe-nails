/* 142351fd0 | Ghidra decompilation */

undefined8 * FUN_142351fd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461a9390_141a04010();
  *param_2 = &UNK_1461b30b0;
  *(undefined4 *)(param_2 + 5) = 0xffffffff;
  return param_2;
}


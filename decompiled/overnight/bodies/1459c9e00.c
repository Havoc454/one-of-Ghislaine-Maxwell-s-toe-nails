/* 1459c9e00 | Ghidra decompilation */

undefined8 * FUN_1459c9e00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14668d0a0_1459c9e40();
  *param_2 = &UNK_14668d0d0;
  *(undefined1 *)(param_2 + 10) = 0;
  return param_2;
}


/* 1448d34f0 | Ghidra decompilation */

undefined8 * FUN_1448d34f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14668d0a0_1459c9e40();
  *param_2 = &UNK_14668d130;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined1 *)((longlong)param_2 + 0x54) = 0;
  return param_2;
}


/* 142355b40 | Ghidra decompilation */

undefined8 * FUN_142355b40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_1461bc490;
  InitObject_VTable_1461b2890_14583d8f0();
  param_2[3] = &UNK_1461b2790;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  FUN_145a8fc30(param_2 + 0x18);
  *(undefined1 *)((longlong)param_2 + 0xcc) = 0;
  return param_2 + 3;
}


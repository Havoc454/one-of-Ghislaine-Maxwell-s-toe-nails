/* 14233bf50 | Ghidra decompilation */

undefined8 * FUN_14233bf50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b6ee0_14186ac80();
  *param_2 = &UNK_1461b6df0;
  param_2[1] = &UNK_1461b6e90;
  param_2[2] = &UNK_1461b6ea0;
  param_2[3] = &UNK_1461b6eb0;
  param_2[4] = &UNK_1461b6ec0;
  param_2[5] = &UNK_1461b6ed0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  FUN_1413b9460(param_2 + 0x11);
  *(undefined1 *)(param_2 + 0x33) = 0;
  return param_2;
}


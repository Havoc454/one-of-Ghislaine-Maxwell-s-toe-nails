/* 1422e5540 | Ghidra decompilation */

undefined8 * FUN_1422e5540(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[5] = 0;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  InitObject_VTable_1461ae6b0_141975ab0();
  *param_2 = &UNK_1461ae860;
  param_2[6] = 6;
  *(undefined2 *)(param_2 + 7) = 1;
  return param_2;
}


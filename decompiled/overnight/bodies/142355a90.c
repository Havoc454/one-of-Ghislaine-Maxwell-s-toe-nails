/* 142355a90 | Ghidra decompilation */

undefined8 * FUN_142355a90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_1461bc4d0;
  InitObject_VTable_1461a9480_141a03fc0();
  param_2[3] = &UNK_1461b2890;
  *(undefined1 *)(param_2 + 0x11) = 0;
  param_2[0x12] = 0;
  return param_2 + 3;
}


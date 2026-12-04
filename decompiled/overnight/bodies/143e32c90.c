/* 143e32c90 | Ghidra decompilation */

undefined8 * FUN_143e32c90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14655b9e0;
  FUN_141a5bb60(param_2 + 2);
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0xc] = &UNK_14655b970;
  FUN_141a5bca0(param_2 + 0xe);
  FUN_141a5bb20(param_2 + 0x1a);
  FUN_141a5b9d0(param_2 + 0x1f);
  FUN_141a5ba00(param_2 + 0x23);
  *(undefined4 *)(param_2 + 0x29) = 0;
  param_2[0x28] = &UNK_14655b990;
  FUN_141a5b9b0(param_2 + 0x2a);
  FUN_141a5ba60(param_2 + 0x2d);
  FUN_141a5baa0(param_2 + 0x35);
  FUN_141a5ba30(param_2 + 0x3d);
  FUN_141a5b990(param_2 + 0x42);
  FUN_141a5bae0(param_2 + 0x45);
  FUN_141a5bbc0(param_2 + 0x49);
  InitObject_VTable_146556bf8_141a5bd00(param_2 + 0x55);
  InitObject_VTable_146557708_141a5bc20(param_2 + 0x7e);
  param_2[0x7e] = &UNK_14655b9c0;
  return param_2;
}


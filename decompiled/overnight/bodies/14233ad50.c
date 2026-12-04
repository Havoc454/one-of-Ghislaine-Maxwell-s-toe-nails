/* 14233ad50 | Ghidra decompilation */

undefined8 * FUN_14233ad50(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b7160_1423358e0();
  auVar1 = vmovhps_avx(ZEXT416(0),0x3ff0000000000000);
  *(undefined1 (*) [16])(param_2 + 0x14) = auVar1;
  *param_2 = &UNK_1461b75b0;
  param_2[1] = &UNK_1461b76b0;
  param_2[2] = &UNK_1461b76c0;
  param_2[3] = &UNK_1461b76d0;
  param_2[4] = &UNK_1461b76e0;
  param_2[5] = &UNK_1461b76f0;
  return param_2;
}


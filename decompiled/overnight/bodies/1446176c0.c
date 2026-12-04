/* 1446176c0 | Ghidra decompilation */

undefined8 * FUN_1446176c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466412f0_1458b8850();
  *param_2 = &UNK_146641770;
  *(undefined4 *)(param_2 + 0xe) = 0xffffffff;
  param_2[0x10] = 0x3f800000;
  param_2[0x11] = 0x3f80000000000000;
  param_2[0x12] = 0x3f80000000000000;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0x16) = ZEXT816(0);
  return param_2;
}


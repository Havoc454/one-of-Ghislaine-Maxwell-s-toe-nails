/* 145b89b20 | Ghidra decompilation */

undefined8 * FUN_145b89b20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466405d0_1458b60c0();
  *param_2 = &UNK_1466405e0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0xbf800000;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT416(0);
  FUN_1458b6090(param_2 + 0xc);
  FUN_1458b6090(param_2 + 0xe);
  FUN_1458b6090(param_2 + 0x10);
  param_2[0x12] = 0x42c8000040a00000;
  param_2[0x13] = 0x3f00000042340000;
  *(undefined4 *)(param_2 + 0x14) = 0x3fc00000;
  *(undefined2 *)((longlong)param_2 + 0xa4) = 0x101;
  FUN_1458b60a0(param_2 + 0x15);
  *(undefined4 *)((longlong)param_2 + 0xcc) = 0x40400000;
  param_2[0x1a] = 0x1f4000003e8;
  param_2[0x1b] = 0x1f4000003e8;
  param_2[0x1c] = 0x1f4000003e8;
  return param_2;
}


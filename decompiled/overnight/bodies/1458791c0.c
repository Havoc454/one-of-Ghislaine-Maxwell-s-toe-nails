/* 1458791c0 | Ghidra decompilation */

undefined8 * FUN_1458791c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146645ee0;
  InitObject_VTable_146645de0_145879380(param_2 + 3);
  InitObject_VTable_146645e00_145879320(param_2 + 7);
  InitObject_VTable_146645e60_1458793b0(param_2 + 0xb);
  FUN_141b7bdb0(param_2 + 0x10);
  param_2[0x10] = &UNK_146648310;
  InitObject_VTable_146645e40_145879420(param_2 + 0x13);
  InitObject_VTable_146645e80_145879350(param_2 + 0x19);
  InitObject_VTable_146645ec0_1458793e0(param_2 + 0x1d);
  InitObject_VTable_146645ea0_1458792d0(param_2 + 0x22);
  InitObject_VTable_146645ea0_1458792d0(param_2 + 0x2a);
  InitObject_VTable_146645ea0_1458792d0(param_2 + 0x32);
  InitObject_VTable_146645ea0_1458792d0(param_2 + 0x3a);
  InitObject_VTable_146645ea0_1458792d0(param_2 + 0x42);
  InitObject_VTable_146645ea0_1458792d0(param_2 + 0x4a);
  InitObject_VTable_146645ea0_1458792d0(param_2 + 0x52);
  param_2[0x5a] = 0;
  *(undefined4 *)(param_2 + 0x5b) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 5;
  *(undefined8 *)((longlong)param_2 + 0x2e4) = 0x412000003f000000;
  *(undefined4 *)((longlong)param_2 + 0x2ec) = 0;
  return param_2;
}


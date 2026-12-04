/* 1427e63b0 | Ghidra decompilation */

undefined8 * FUN_1427e63b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462edca0;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  FUN_1458e5090(param_2 + 0xd);
  FUN_1458e5090(param_2 + 0xf);
  FUN_1458e5090(param_2 + 0x11);
  FUN_1458e5090(param_2 + 0x13);
  FUN_1458e5090(param_2 + 0x15);
  FUN_1458e5090(param_2 + 0x17);
  FUN_1458e5090(param_2 + 0x19);
  FUN_1458e5090(param_2 + 0x1b);
  *(undefined4 *)(param_2 + 0x1d) = 0;
  param_2[5] = 0;
  FUN_1458e50b0(param_2,param_2 + 5);
  param_2[4] = param_2;
  return param_2;
}


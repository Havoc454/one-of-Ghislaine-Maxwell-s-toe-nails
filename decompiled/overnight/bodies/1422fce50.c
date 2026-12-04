/* 1422fce50 | Ghidra decompilation */

undefined8 * FUN_1422fce50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *param_2 = &UNK_1461b0250;
  InitObject_VTable_1461a9480_141a03fc0();
  param_2[3] = &UNK_1461a9af0;
  FUN_1407cc710(param_2 + 0x11);
  FUN_1407cc710(param_2 + 0x12);
  FUN_1407cc710(param_2 + 0x13);
  FUN_1407cc710(param_2 + 0x14);
  FUN_1407cc710(param_2 + 0x15);
  FUN_1407cc710(param_2 + 0x16);
  FUN_1407cc710(param_2 + 0x17);
  FUN_1407cc710(param_2 + 0x18);
  FUN_1407cc710(param_2 + 0x19);
  FUN_1407cc710(param_2 + 0x1a);
  *(undefined1 *)(param_2 + 0x1b) = 0;
  return param_2 + 3;
}


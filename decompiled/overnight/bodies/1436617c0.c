/* 1436617c0 | Ghidra decompilation */

undefined8 * FUN_1436617c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146487c10;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_146486990;
  FUN_143661850(param_2 + 10);
  *(undefined4 *)(param_2 + 0x12) = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  return param_2;
}


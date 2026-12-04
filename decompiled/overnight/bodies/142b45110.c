/* 142b45110 | Ghidra decompilation */

undefined8 * FUN_142b45110(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463336d0_142b44c50();
  *param_2 = &UNK_146333710;
  *(undefined4 *)(param_2 + 0x1c) = 2;
  param_2[0x1d] = 0;
  *(undefined4 *)(param_2 + 0x1e) = 0;
  FUN_142b45180(param_2 + 0x1f);
  FUN_142b45180(param_2 + 0x22);
  return param_2;
}


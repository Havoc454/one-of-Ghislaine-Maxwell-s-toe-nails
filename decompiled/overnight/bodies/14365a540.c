/* 14365a540 | Ghidra decompilation */

undefined8 * FUN_14365a540(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146487eb0;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_146486350;
  FUN_14365a5c0(param_2 + 10);
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  return param_2;
}


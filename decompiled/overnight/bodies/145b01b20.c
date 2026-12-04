/* 145b01b20 | Ghidra decompilation */

undefined8 * FUN_145b01b20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  FUN_1418b7700(param_2 + 4);
  *(undefined4 *)(param_2 + 0x16) = 0;
  *param_2 = &UNK_14636fbb0;
  param_2[0x19] = 0x41200000;
  param_2[0x1a] = 0;
  param_2[0x18] = 0xac72d40e170a35b6;
  return param_2;
}


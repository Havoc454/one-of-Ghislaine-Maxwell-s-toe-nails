/* 1429c98e0 | Ghidra decompilation */

undefined8 * FUN_1429c98e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14630b1e0;
  FUN_1429b1540();
  FUN_140784570(param_2 + 0x14);
  param_2[0x17] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  param_2[0x19] = 0;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  param_2[0x1b] = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  FUN_14055fef0(param_2 + 0x1d);
  param_2[0x1f] = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  return param_2 + 2;
}


/* 145b01dd0 | Ghidra decompilation */

undefined8 * FUN_145b01dd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463e2c50;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  FUN_14100ae10(param_2 + 8);
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  param_2[0x11] = 0;
  param_2[0xf] = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  return param_2;
}


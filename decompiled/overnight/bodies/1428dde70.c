/* 1428dde70 | Ghidra decompilation */

undefined4 * FUN_1428dde70(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_1428ddf00(param_2 + 4);
  FUN_1428ddf00(param_2 + 0x78);
  FUN_1428ddf00(param_2 + 0xec);
  FUN_1428ddf00(param_2 + 0x160);
  FUN_1428ddf00(param_2 + 0x1d4);
  FUN_1428ddf00(param_2 + 0x248);
  param_2[700] = 0;
  param_2[0x2c4] = 0;
  *(undefined8 *)(param_2 + 0x2c0) = 0;
  *(undefined8 *)(param_2 + 0x2c2) = 0;
  FUN_1428ddfe0(param_2);
  return param_2;
}


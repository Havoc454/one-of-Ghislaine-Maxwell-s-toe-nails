/* 141500f40 | Ghidra decompilation */

undefined4 * FUN_141500f40(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  FUN_1451a31f0(param_2 + 6);
  FUN_1451a31f0(param_2 + 10);
  *(undefined2 *)(param_2 + 0xe) = 0;
  param_2[0x10] = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  FUN_1451a31f0(param_2 + 0x14);
  FUN_1451a31f0(param_2 + 0x18);
  *(undefined2 *)(param_2 + 0x1c) = 0;
  param_2[0x1e] = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  FUN_1451a31f0(param_2 + 0x22);
  FUN_1451a31f0(param_2 + 0x26);
  *(undefined2 *)(param_2 + 0x2a) = 0;
  param_2[0x2c] = 0;
  *(undefined8 *)(param_2 + 0x2e) = 0;
  FUN_1451a31f0(param_2 + 0x30);
  FUN_1451a31f0(param_2 + 0x34);
  *(undefined2 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  param_2[0x3e] = 0;
  *(undefined1 *)(param_2 + 0x3a) = 1;
  return param_2;
}


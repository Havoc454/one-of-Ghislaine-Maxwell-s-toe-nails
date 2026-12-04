/* 1425c9b10 | Ghidra decompilation */

undefined4 * FUN_1425c9b10(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  FUN_1425c9c00(param_2 + 4);
  *(undefined8 *)(param_2 + 0x18) = 0;
  FUN_1425c9c00(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x2c) = 0;
  FUN_1425c9c00(param_2 + 0x2c);
  *(undefined8 *)(param_2 + 0x40) = 0;
  FUN_1425c9c00(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x54) = 0;
  FUN_1425c9c00(param_2 + 0x54);
  param_2[0x68] = 0;
  *(undefined8 *)(param_2 + 0x6c) = 0;
  *(undefined8 *)(param_2 + 0x6e) = 0;
  param_2[0x70] = 0xff000000;
  *(undefined8 *)(param_2 + 0x73) = 0;
  FUN_1425c9c70(param_2);
  return param_2;
}


/* 142f13660 | Ghidra decompilation */

undefined4 * FUN_142f13660(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  FUN_1407cc710(param_2 + 6);
  *(undefined8 *)(param_2 + 0xe) = 0xa00000000;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  param_2[0xc] = 0;
  return param_2;
}


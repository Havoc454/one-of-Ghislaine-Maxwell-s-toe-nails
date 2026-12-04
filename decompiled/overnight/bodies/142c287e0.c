/* 142c287e0 | Ghidra decompilation */

undefined8 * FUN_142c287e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146347060;
  *(undefined4 *)(param_2 + 2) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0xbf800000;
  *(undefined4 *)(param_2 + 3) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0xbf800000;
  FUN_1407cc710(param_2 + 4);
  FUN_1407cc710(param_2 + 5);
  FUN_1407cc710(param_2 + 6);
  FUN_1407cc710(param_2 + 7);
  FUN_1407cc710(param_2 + 8);
  FUN_1407cc710(param_2 + 9);
  FUN_1407cc710(param_2 + 10);
  *(undefined4 *)(param_2 + 0xb) = 0;
  return param_2;
}


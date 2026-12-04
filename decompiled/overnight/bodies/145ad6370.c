/* 145ad6370 | Ghidra decompilation */

undefined8 * FUN_145ad6370(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146559820;
  param_2[1] = 0xbf80000000000000;
  *(undefined1 *)(param_2 + 2) = 1;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT416(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x34) = ZEXT416(0);
  FUN_145767de0(param_2 + 9);
  return param_2;
}


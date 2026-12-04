/* 145ac1650 | Ghidra decompilation */

undefined8 * FUN_145ac1650(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463df960;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  FUN_14573bc70(param_2 + 6);
  FUN_14573bc70(param_2 + 7);
  FUN_14573bc70(param_2 + 8);
  return param_2;
}


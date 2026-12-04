/* 1428868f0 | Ghidra decompilation */

undefined8 * FUN_1428868f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1462fae50;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  FUN_14087d240(param_2 + 1);
  return param_2;
}


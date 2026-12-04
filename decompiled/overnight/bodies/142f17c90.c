/* 142f17c90 | Ghidra decompilation */

undefined8 * FUN_142f17c90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14639ad10;
  *(undefined4 *)(param_2 + 1) = 0x3f733333;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  InitObject_VTable_14639bf30_1419cfdb0(param_2 + 4);
  return param_2;
}


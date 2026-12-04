/* 1459d7240 | Ghidra decompilation */

undefined8 * FUN_1459d7240(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146648060;
  InitObject_VTable_1466415c0_141a60080(param_2 + 2);
  *(undefined4 *)(param_2 + 0x16) = 0;
  FUN_1459d7290(param_2 + 0x18);
  return param_2;
}


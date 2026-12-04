/* 142c29080 | Ghidra decompilation */

undefined8 * FUN_142c29080(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14634cb58;
  FUN_141a42c20(param_2 + 2);
  FUN_141a42c20(param_2 + 8);
  FUN_141a42c20(param_2 + 0xe);
  return param_2;
}


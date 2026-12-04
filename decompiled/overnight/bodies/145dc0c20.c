/* 145dc0c20 | Ghidra decompilation */

undefined8 * FUN_145dc0c20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14655bb20;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  FUN_1411c4340(param_2 + 4);
  return param_2 + 1;
}


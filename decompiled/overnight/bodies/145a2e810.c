/* 145a2e810 | Ghidra decompilation */

undefined8 * FUN_145a2e810(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146483cd0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 1;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  return param_2 + 2;
}


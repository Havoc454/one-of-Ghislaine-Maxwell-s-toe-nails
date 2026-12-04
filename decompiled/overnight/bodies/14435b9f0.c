/* 14435b9f0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014586ede0) */

undefined8 * FUN_14435b9f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465e2430;
  FUN_1418bc0a0(param_2 + 1);
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined1 *)(param_2 + 5) = 1;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  return param_2;
}


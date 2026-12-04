/* 145917500 | Ghidra decompilation */

undefined8 * FUN_145917500(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146645c00;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x24) = ZEXT816(0);
  FUN_145917570(param_2 + 7);
  FUN_145917570(param_2 + 0xb);
  FUN_145917570(param_2 + 0xf);
  FUN_145917590(param_2 + 0x13);
  return param_2;
}


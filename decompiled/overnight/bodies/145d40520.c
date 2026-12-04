/* 145d40520 | Ghidra decompilation */

undefined8 * FUN_145d40520(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463d8f38;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  param_2[3] = 0xffffffff000007d0;
  param_2[4] = 1;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  FUN_1412fe110();
  return param_2;
}


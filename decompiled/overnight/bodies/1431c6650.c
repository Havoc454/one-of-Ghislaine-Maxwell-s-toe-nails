/* 1431c6650 | Ghidra decompilation */

undefined1 * FUN_1431c6650(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_145127760(param_2 + 0x10);
  FUN_145127740(param_2 + 0x40);
  param_2[0x70] = 0;
  *(undefined8 *)(param_2 + 0x74) = 0;
  *(undefined8 *)(param_2 + 0x80) = 0;
  return param_2;
}


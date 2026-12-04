/* 144ca7fc0 | Ghidra decompilation */

undefined8 * FUN_144ca7fc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145894e40();
  *param_2 = &UNK_14671ccf8;
  *(undefined2 *)(param_2 + 2) = 0;
  *(undefined1 *)((longlong)param_2 + 0x12) = 0;
  return param_2;
}


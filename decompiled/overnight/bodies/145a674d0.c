/* 145a674d0 | Ghidra decompilation */

undefined8 * FUN_145a674d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458f4290();
  *param_2 = &UNK_146641d68;
  param_2[9] = 0x47c34f80;
  param_2[10] = 0x3f80000000000000;
  *(undefined2 *)(param_2 + 0xb) = 1;
  *(undefined1 *)((longlong)param_2 + 0x5a) = 1;
  return param_2;
}


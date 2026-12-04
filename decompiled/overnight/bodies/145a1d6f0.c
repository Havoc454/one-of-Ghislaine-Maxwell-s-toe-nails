/* 145a1d6f0 | Ghidra decompilation */

undefined8 * FUN_145a1d6f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141483480();
  *param_2 = &UNK_14634e220;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined2 *)((longlong)param_2 + 0x22) = 0;
  return param_2;
}


/* 1449412e0 | Ghidra decompilation */

undefined2 * FUN_1449412e0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined4 *)(param_2 + 1) = 0x1010101;
  *(undefined2 *)((longlong)param_2 + 7) = 0;
  *(undefined1 *)((longlong)param_2 + 9) = 1;
  *(undefined8 *)(param_2 + 5) = 0x1000000000000;
  FUN_144940a90(param_2 + 10);
  FUN_141788c50(param_2 + 0x1a);
  FUN_144940ad0(param_2 + 0x1c);
  return param_2;
}


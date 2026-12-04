/* 145a5e0d0 | Ghidra decompilation */

undefined8 * FUN_145a5e0d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465cc7c0;
  *(undefined2 *)(param_2 + 2) = 0;
  *(undefined1 *)((longlong)param_2 + 0x12) = 0;
  FUN_1458f27e0((longlong)param_2 + 0x14);
  return param_2;
}


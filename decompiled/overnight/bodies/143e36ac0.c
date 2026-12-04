/* 143e36ac0 | Ghidra decompilation */

undefined8 * FUN_143e36ac0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146557708;
  *(undefined2 *)(param_2 + 2) = 1;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x200000002;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x100000002;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x200000007;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  FUN_141a5bc80(param_2 + 7);
  return param_2;
}


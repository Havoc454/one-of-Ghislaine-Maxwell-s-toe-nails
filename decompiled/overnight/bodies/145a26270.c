/* 145a26270 | Ghidra decompilation */

undefined8 * FUN_145a26270(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458207d0();
  *param_2 = &UNK_1465d11d0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 1;
  return param_2;
}


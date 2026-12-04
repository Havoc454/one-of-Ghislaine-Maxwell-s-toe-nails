/* 145a85dd0 | Ghidra decompilation */

undefined8 * FUN_145a85dd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146692360;
  *(undefined2 *)(param_2 + 7) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3a) = 1;
  param_2[0xb] = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  return param_2;
}


/* 1440a32d0 | Ghidra decompilation */

undefined8 * FUN_1440a32d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465a28e0;
  FUN_144db8cb0(param_2 + 1);
  *(undefined1 *)((longlong)param_2 + 0x11) = 0;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined2 *)((longlong)param_2 + 0x12) = 0xffff;
  return param_2;
}


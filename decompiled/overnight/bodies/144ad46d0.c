/* 144ad46d0 | Ghidra decompilation */

undefined8 * FUN_144ad46d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_2 = &UNK_1466d17a0;
  *(undefined1 *)((longlong)param_2 + 0x17) = 0;
  FUN_144ad4710(param_2);
  return param_2;
}


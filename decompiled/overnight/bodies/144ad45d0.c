/* 144ad45d0 | Ghidra decompilation */

undefined8 * FUN_144ad45d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_2 = &UNK_1466d1840;
  *(undefined2 *)((longlong)param_2 + 0x43) = 0;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  FUN_144ad4620(param_2);
  return param_2;
}


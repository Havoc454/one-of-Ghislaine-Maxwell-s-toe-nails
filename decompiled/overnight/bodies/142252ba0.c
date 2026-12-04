/* 142252ba0 | Ghidra decompilation */

undefined8 * FUN_142252ba0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141442050();
  *param_2 = &UNK_146196380;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined2 *)((longlong)param_2 + 0x24) = 0;
  *(undefined1 *)((longlong)param_2 + 0x26) = 1;
  FUN_1417fb110(param_2 + 5);
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined1 *)((longlong)param_2 + 0x32) = 0;
  param_2[7] = 0;
  return param_2;
}


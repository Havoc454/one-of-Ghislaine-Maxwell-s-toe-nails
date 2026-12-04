/* 142efaa70 | Ghidra decompilation */

undefined8 * FUN_142efaa70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1414eadc0();
  *(undefined4 *)(param_2 + 4) = 0;
  *param_2 = &UNK_1463a28b0;
  *(undefined4 *)(param_2 + 5) = 0xffffffff;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x34) = 0;
  return param_2;
}


/* 142f78c80 | Ghidra decompilation */

undefined8 * FUN_142f78c80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419ab180();
  *param_2 = &UNK_1463b4ec0;
  *(undefined4 *)(param_2 + 2) = 9;
  *(undefined1 *)((longlong)param_2 + 0x14) = 1;
  return param_2;
}


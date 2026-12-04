/* 142f1ec40 | Ghidra decompilation */

undefined8 * FUN_142f1ec40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1415a4f00();
  *param_2 = &UNK_146397c90;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)((longlong)param_2 + 0x24) = 1;
  *(undefined4 *)((longlong)param_2 + 0x25) = 0;
  *(undefined1 *)((longlong)param_2 + 0x29) = 0;
  return param_2;
}


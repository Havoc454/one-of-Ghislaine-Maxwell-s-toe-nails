/* 142fcd7a0 | Ghidra decompilation */

undefined8 * FUN_142fcd7a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458200d0();
  *param_2 = &UNK_1463b4790;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 *)((longlong)param_2 + 0x14) = 1;
  return param_2;
}


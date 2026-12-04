/* 142fcd640 | Ghidra decompilation */

undefined8 * FUN_142fcd640(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458200d0();
  *param_2 = &UNK_1463b47c0;
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  return param_2;
}


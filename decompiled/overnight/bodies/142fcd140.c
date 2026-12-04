/* 142fcd140 | Ghidra decompilation */

undefined8 * FUN_142fcd140(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458200d0();
  *param_2 = &UNK_1463b47f0;
  FUN_140acd510(param_2 + 2);
  *(undefined2 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1e) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}


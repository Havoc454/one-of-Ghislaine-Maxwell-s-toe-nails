/* 144616210 | Ghidra decompilation */

undefined8 * FUN_144616210(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458f4290();
  *param_2 = &UNK_146641d38;
  *(undefined2 *)(param_2 + 9) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x4120000040a00000;
  *(undefined1 *)((longlong)param_2 + 0x54) = 1;
  *(undefined4 *)(param_2 + 0xb) = 1000;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x3f000000;
  *(undefined8 *)((longlong)param_2 + 100) = 0x4080000000000000;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x40e00000;
  return param_2;
}


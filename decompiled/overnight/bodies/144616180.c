/* 144616180 | Ghidra decompilation */

undefined8 * FUN_144616180(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458f4290();
  *param_2 = &UNK_146641d48;
  *(undefined2 *)(param_2 + 9) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x4120000040a00000;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0x40e00000;
  return param_2;
}


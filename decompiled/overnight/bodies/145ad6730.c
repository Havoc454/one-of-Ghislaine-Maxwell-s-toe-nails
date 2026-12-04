/* 145ad6730 | Ghidra decompilation */

undefined8 * FUN_145ad6730(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14582bf50();
  *param_2 = &UNK_146641e18;
  param_2[10] = 0x241200000;
  *(undefined4 *)(param_2 + 0xb) = 5;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x40a0000041200000;
  *(undefined8 *)((longlong)param_2 + 100) = 0x3f80000040a00000;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0x3f8000003f000000;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0x3f80000041a00000;
  return param_2;
}


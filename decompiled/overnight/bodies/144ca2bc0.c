/* 144ca2bc0 | Ghidra decompilation */

undefined8 * FUN_144ca2bc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_14671a048;
  *(undefined2 *)(param_2 + 3) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1a) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x40f0000040a00000;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x4234000042340000;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x40c000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x3f80000040c00000;
  return param_2 + 3;
}


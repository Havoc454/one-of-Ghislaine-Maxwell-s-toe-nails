/* 143643450 | Ghidra decompilation */

undefined8 * FUN_143643450(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0xbf57b8e66fdc81d4;
  *(undefined8 *)((longlong)param_2 + 0x14) = 3;
  return param_2;
}


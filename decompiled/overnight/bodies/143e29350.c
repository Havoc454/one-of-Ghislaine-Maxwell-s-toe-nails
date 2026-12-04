/* 143e29350 | Ghidra decompilation */

undefined8 * FUN_143e29350(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3e051eb83eb33333;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x40f000003dcccccd;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0xc00ccccd;
  return param_2;
}


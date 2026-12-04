/* 1433dea30 | Ghidra decompilation */

undefined8 * FUN_1433dea30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xff7d26ccff8c8c00;
  param_2[1] = 0xff191919ffff0000;
  *(undefined4 *)(param_2 + 2) = 0xffc700ff;
  *(undefined2 *)((longlong)param_2 + 0x14) = 0;
  *(undefined1 *)((longlong)param_2 + 0x16) = 0;
  param_2[3] = 0x3f0000003f4ccccd;
  *(undefined4 *)(param_2 + 4) = 0x1010100;
  return param_2;
}


/* 1428dcc70 | Ghidra decompilation */

undefined8 * FUN_1428dcc70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 2),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 4),(char *)0x0,0);
  param_2[6] = 0x3f8000003f000000;
  param_2[7] = 0x3f7ae14842480000;
  param_2[8] = 0xc3d4ccccd;
  *param_2 = 0x7530000000c8;
  *(undefined4 *)(param_2 + 1) = 0x1000;
  param_2[9] = 0;
  return param_2;
}


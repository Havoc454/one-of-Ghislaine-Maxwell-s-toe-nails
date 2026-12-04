/* 145b3a920 | Ghidra decompilation */

undefined8 * FUN_145b3a920(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e1390;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 2),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 4),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 6),(char *)0x0,0);
  param_2[8] = 0;
  *(undefined1 *)(param_2 + 9) = 1;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined1 *)(param_2 + 10) = 0;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  *(undefined2 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined1 (*) [16])(param_2 + 0xc) = SUB6416(ZEXT464(0x3fc00000),0);
  return param_2;
}


/* 142343680 | Ghidra decompilation */

undefined8 * FUN_142343680(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b5300;
  param_2[1] = &UNK_1461b5398;
  param_2[2] = &UNK_1461b53a8;
  param_2[3] = &UNK_1461b53b8;
  param_2[4] = &UNK_1461b53c8;
  param_2[5] = &UNK_1461b53d8;
  param_2[8] = 0;
  FUN_140438820(param_2 + 9);
  *(undefined4 *)(param_2 + 0xb) = 1000;
  CapturePerformanceCounter(param_2 + 0xc);
  *(undefined2 *)(param_2 + 0xd) = 0;
  return param_2;
}


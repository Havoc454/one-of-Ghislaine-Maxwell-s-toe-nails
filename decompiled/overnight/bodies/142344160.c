/* 142344160 | Ghidra decompilation */

undefined8 * FUN_142344160(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b4740_1419c37d0();
  *param_2 = &UNK_1461b4fa0;
  param_2[1] = &UNK_1461b5050;
  param_2[2] = &UNK_1461b5060;
  param_2[3] = &UNK_1461b5070;
  param_2[4] = &UNK_1461b5080;
  param_2[5] = &UNK_1461b5090;
  InitObject_VTable_146568950_1419c3760(param_2 + 0xc);
  param_2[0x17] = 0;
  CapturePerformanceCounter(param_2 + 0x18);
  param_2[0x19] = 0;
  return param_2;
}


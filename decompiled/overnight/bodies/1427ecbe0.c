/* 1427ecbe0 | Ghidra decompilation */

undefined8 * FUN_1427ecbe0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462ec570;
  *(undefined4 *)(param_2 + 4) = 0x45bb8000;
  CapturePerformanceCounter(param_2 + 5);
  return param_2;
}


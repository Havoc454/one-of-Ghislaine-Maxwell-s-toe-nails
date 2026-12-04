/* 14439f770 | Ghidra decompilation */

undefined8 * FUN_14439f770(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *param_2 = &UNK_1465f0a10;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  auVar1 = ZEXT816(0);
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined1 (*) [16])(param_2 + 9) = auVar1;
  *(undefined1 (*) [16])((longlong)param_2 + 0x5f) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0xd) = auVar1;
  CapturePerformanceCounter(param_2 + 0xf);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)((longlong)param_2 + 0x83) = 0;
  return param_2;
}


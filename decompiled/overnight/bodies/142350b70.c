/* 142350b70 | Ghidra decompilation */

undefined8 * FUN_142350b70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  undefined8 *puVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_1461bcb10;
  puVar1 = param_2 + 3;
  InitObject_VTable_1461b2890_14583d8f0();
  *puVar1 = &UNK_1461b31e0;
  InitObject_VTable_1461c3fb0_145b88900(param_2 + 0x13);
  param_2[0x385] = 0;
  param_2[0x386] = 0;
  param_2[0x387] = 0;
  param_2[0x388] = 0;
  param_2[0x389] = 0;
  CapturePerformanceCounter(param_2 + 0x38a);
  *(undefined4 *)(param_2 + 0x38b) = 0;
  *(undefined2 *)((longlong)param_2 + 0x1c5c) = 0;
  param_2[0x386] = 0;
  FUN_145b888f0(puVar1,param_2 + 0x386);
  param_2[0x385] = puVar1;
  return puVar1;
}


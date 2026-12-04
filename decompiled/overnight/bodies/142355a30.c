/* 142355a30 | Ghidra decompilation */

undefined8 * FUN_142355a30(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b2890_14583d8f0();
  *param_2 = &UNK_1461b2d20;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  InitObject_VTable_1461981b8_145aa0e70(param_2 + 0x13);
  auVar1 = ZEXT416(0);
  *(undefined1 (*) [32])(param_2 + 0x36) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x22) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x26) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x2a) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x2e) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x32) = auVar2;
  *(undefined1 (*) [32])((longlong)param_2 + 0x1cc) = ZEXT1632(auVar1);
  InitObject_VTable_146315ad0_141b19580(param_2 + 0x3e);
  InitObject_VTable_146315ad0_141b19580(param_2 + 100);
  param_2[0x8a] = 0;
  param_2[0x8b] = 0;
  param_2[0x8c] = 0;
  param_2[0x8d] = 0;
  *(undefined8 *)((longlong)param_2 + 0x46c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x474) = 0;
  *(undefined8 *)((longlong)param_2 + 0x47c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x484) = 0;
  *(undefined8 *)((longlong)param_2 + 0x48c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_2 + 0x494) = 0;
  *(undefined8 *)((longlong)param_2 + 0x49c) = 0x42c8000000000000;
  *(undefined4 *)((longlong)param_2 + 0x4a4) = 0x100;
  param_2[0x95] = 0;
  return param_2;
}


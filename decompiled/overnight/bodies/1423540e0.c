/* 1423540e0 | Ghidra decompilation */

undefined8 * FUN_1423540e0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_1461bc510;
  InitObject_VTable_1461b2890_14583d8f0();
  param_2[3] = &UNK_1461b2d20;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  InitObject_VTable_1461981b8_145aa0e70(param_2 + 0x16);
  auVar1 = ZEXT416(0);
  *(undefined1 (*) [32])(param_2 + 0x39) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x25) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x29) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x2d) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x31) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x35) = auVar2;
  *(undefined1 (*) [32])((longlong)param_2 + 0x1e4) = ZEXT1632(auVar1);
  InitObject_VTable_146315ad0_141b19580(param_2 + 0x41);
  InitObject_VTable_146315ad0_141b19580(param_2 + 0x67);
  param_2[0x8d] = 0;
  param_2[0x8e] = 0;
  param_2[0x8f] = 0;
  param_2[0x90] = 0;
  *(undefined8 *)((longlong)param_2 + 0x484) = 0;
  *(undefined8 *)((longlong)param_2 + 0x48c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x494) = 0;
  *(undefined8 *)((longlong)param_2 + 0x49c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4a4) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_2 + 0x4ac) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4b4) = 0x42c8000000000000;
  *(undefined4 *)((longlong)param_2 + 0x4bc) = 0x100;
  param_2[0x98] = 0;
  return param_2 + 3;
}


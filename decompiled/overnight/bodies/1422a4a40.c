/* 1422a4a40 | Ghidra decompilation */

undefined8 * FUN_1422a4a40(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14630f060_140fde930();
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_1461a45f0;
  param_2[1] = &UNK_1461a47d8;
  param_2[2] = &UNK_1461a47e8;
  param_2[3] = &UNK_1461a47f8;
  param_2[4] = &UNK_1461a4808;
  param_2[5] = &UNK_1461a4818;
  *(undefined1 (*) [32])(param_2 + 0x2b) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x2f) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x33) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x37) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x3b) = auVar2;
  param_2[0x3f] = 0;
  *(undefined4 *)(param_2 + 0x40) = 0x7f7fffff;
  *(undefined1 (*) [32])((longlong)param_2 + 0x204) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x42) = ZEXT1632(auVar1);
  *(undefined1 *)(param_2 + 0x46) = 1;
  return param_2;
}


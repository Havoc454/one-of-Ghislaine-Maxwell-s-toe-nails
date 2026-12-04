/* 1422c5890 | Ghidra decompilation */

undefined8 * FUN_1422c5890(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14630f060_140fde930();
  *param_2 = &UNK_14619f340;
  param_2[1] = &UNK_14619f538;
  param_2[2] = &UNK_14619f548;
  param_2[3] = &UNK_14619f558;
  param_2[4] = &UNK_14619f568;
  param_2[5] = &UNK_14619f578;
  FUN_14052fcf0(param_2 + 0x2b);
  param_2[0x2b] = &UNK_14658ff50;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  param_2[0x2f] = 0;
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x32] = 0;
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  param_2[0x35] = 0x8f8e8f1141dd2eaf;
  param_2[0x36] = 0x8f8e8f118f8e8f11;
  param_2[0x37] = 0x30a77f66a095abab;
  param_2[0x38] = 0x41dd2eaf333fc632;
  auVar1 = ZEXT816(0);
  *(undefined4 *)(param_2 + 0x39) = 0;
  param_2[0x3c] = 0x3f80000000000000;
  *(undefined1 (*) [16])(param_2 + 0x3a) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0x3d) = auVar1;
  param_2[0x3f] = 0xbf80000000000000;
  *(undefined1 (*) [16])(param_2 + 0x40) = auVar1;
  *(undefined4 *)(param_2 + 0x42) = 0xbf800000;
  *(undefined8 *)((longlong)param_2 + 0x214) = 0;
  *(undefined1 *)((longlong)param_2 + 0x21c) = 0;
  *(undefined2 *)((longlong)param_2 + 0x21d) = 1;
  *(undefined1 *)((longlong)param_2 + 0x21f) = 1;
  LOCK();
  *(uint *)(param_2 + 0x29) = *(uint *)(param_2 + 0x29) | 8;
  UNLOCK();
  return param_2;
}


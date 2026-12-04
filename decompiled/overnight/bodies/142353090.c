/* 142353090 | Ghidra decompilation */

undefined8 * FUN_142353090(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b2890_14583d8f0();
  *param_2 = &UNK_1461bc710;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  FUN_140438820(param_2 + 0x15);
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  InitObject_VTable_146209118_144da6330(param_2 + 0x17);
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x17] = &UNK_146315ad0;
  param_2[0x19] = &UNK_146315b68;
  param_2[0x1c] = &UNK_146315b80;
  param_2[0x1d] = &UNK_146315bb8;
  param_2[0x1e] = &UNK_146315bd0;
  param_2[0x1f] = &UNK_146315c00;
  *(undefined1 *)(param_2 + 0x3c) = 0;
  *(undefined1 (*) [32])(param_2 + 0x34) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x20) = ZEXT832(0);
  auVar1 = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x24) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x28) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x2c) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x30) = auVar1;
  *(undefined1 (*) [32])((longlong)param_2 + 0x1bc) = ZEXT832(0);
  param_2[0x42] = 0;
  *(undefined4 *)(param_2 + 0x43) = 0;
  param_2[0x44] = 0;
  *(undefined4 *)(param_2 + 0x41) = 0;
  *(undefined1 (*) [32])(param_2 + 0x3d) = ZEXT832(0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x46),(char *)0x0,0);
  param_2[0x4a] = 0;
  param_2[0x50] = 0;
  *(undefined1 (*) [32])(param_2 + 0x4c) = ZEXT832(0);
  Call_141288090_140091b00(param_2 + 0x51);
  FUN_140438820(param_2 + 0x54);
  return param_2;
}


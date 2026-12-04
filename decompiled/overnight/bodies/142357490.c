/* 142357490 | Ghidra decompilation */

longlong FUN_142357490(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [32];
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 8) = 0xffffffff;
  *(undefined1 (*) [32])(param_2 + 0x10) = ZEXT832(0);
  *(undefined8 *)(param_2 + 0x30) = 0;
  InitObject_VTable_146209118_144da6330(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined **)(param_2 + 0x10) = &UNK_146315ad0;
  *(undefined **)(param_2 + 0x20) = &UNK_146315b68;
  *(undefined **)(param_2 + 0x38) = &UNK_146315b80;
  *(undefined **)(param_2 + 0x40) = &UNK_146315bb8;
  *(undefined **)(param_2 + 0x48) = &UNK_146315bd0;
  *(undefined **)(param_2 + 0x50) = &UNK_146315c00;
  *(undefined1 *)(param_2 + 0x138) = 0;
  *(undefined1 (*) [32])(param_2 + 0xf8) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x58) = ZEXT832(0);
  auVar1 = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x78) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x98) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0xb8) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0xd8) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x114) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x148) = ZEXT832(0);
  *(undefined4 *)(param_2 + 0x167) = 0;
  return param_2;
}


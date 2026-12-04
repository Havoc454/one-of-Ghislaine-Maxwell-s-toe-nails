/* 1419c9f00 | Ghidra decompilation */

longlong FUN_1419c9f00(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  longlong in_RAX;
  undefined1 auVar2 [32];
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_141c832b0();
  *(undefined8 *)(param_2 + 0x28) = 0x40a0000040800000;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0x40a0000042b40000;
  *(undefined1 (*) [16])(param_2 + 0x60) = ZEXT816(0);
  FUN_1418f4740(param_2 + 0x70);
  auVar1 = ZEXT416(0);
  *(undefined1 (*) [32])(param_2 + 0xf0) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x100) = ZEXT1632(auVar1);
  *(undefined4 *)(param_2 + 0x120) = 1;
  *(undefined1 *)(param_2 + 0x124) = 0;
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x128) = auVar2;
  *(undefined4 *)(param_2 + 0x148) = 0;
  *(undefined1 (*) [32])(param_2 + 0x150) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x160) = auVar2;
  *(undefined8 *)(param_2 + 0x104) = 0xd64f19bce1ec9bb;
  *(undefined8 *)(param_2 + 0x10c) = 0x135be5369a1ab03e;
  *(undefined4 *)(param_2 + 0x114) = 0x8167d810;
  return param_2;
}


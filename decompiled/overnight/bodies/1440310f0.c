/* 1440310f0 | Ghidra decompilation */

undefined8 * FUN_1440310f0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  auVar1 = ZEXT416(0);
  *(undefined4 *)(param_2 + 0x1f) = 0;
  *(undefined1 (*) [32])(param_2 + 0x18) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 8) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0xc) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x10) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x14) = auVar2;
  *(undefined1 (*) [32])((longlong)param_2 + 0xd4) = ZEXT1632(auVar1);
  *(undefined4 *)(param_2 + 0x20) = 0;
  *param_2 = &UNK_146598330;
  return param_2;
}


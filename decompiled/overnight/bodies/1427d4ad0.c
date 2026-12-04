/* 1427d4ad0 | Ghidra decompilation */

undefined8 * FUN_1427d4ad0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_1462f1ef0;
  param_2[4] = 0xffffffff00000000;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 *)((longlong)param_2 + 0x829) = 0;
  *(undefined8 *)((longlong)param_2 + 0x102c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1031) = 0;
  *(undefined4 *)((longlong)param_2 + 0x103c) = 0xffffffff;
  *(undefined1 (*) [32])(param_2 + 0x208) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x20c) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x210) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x214) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x218) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x21c) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x220) = ZEXT1632(auVar1);
  *(undefined1 *)(param_2 + 0x224) = 0x17;
  return param_2;
}


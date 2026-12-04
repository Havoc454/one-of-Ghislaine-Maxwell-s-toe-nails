/* 1422c2650 | Ghidra decompilation */

undefined8 * FUN_1422c2650(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  Import_memset_145f40580(param_2,0,0x1c8);
  InitObject_VTable_146310f80_145869640(param_2);
  *param_2 = &UNK_1461a1ac0;
  param_2[1] = &UNK_1461a1e38;
  param_2[2] = &UNK_1461a1e48;
  param_2[3] = &UNK_1461a1e58;
  param_2[4] = &UNK_1461a1e68;
  param_2[5] = &UNK_1461a1e78;
  FUN_1419d0ee0(param_2 + 0x39);
  *(undefined4 *)(param_2 + 0x3c) = 0;
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  InitObject_VTable_14619e180_1458696b0(param_2 + 0x3f,0);
  auVar1 = ZEXT416(0);
  *(undefined1 (*) [32])(param_2 + 0x5d) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x4d) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x51) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x55) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x59) = auVar2;
  *(undefined1 (*) [32])((longlong)param_2 + 0x2f1) = auVar2;
  return param_2;
}


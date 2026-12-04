/* 14402fc40 | Ghidra decompilation */

undefined1 (*) [32] FUN_14402fc40(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined1 (*in_RAX) [32];
  undefined1 auVar3 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar2 = ZEXT812(0);
  param_2[7] = ZEXT1232(auVar2) << 0x20;
  param_2[6] = ZEXT1232(auVar2) << 0x20;
  auVar3 = ZEXT1232(auVar2) << 0x20;
  param_2[5] = auVar3;
  param_2[4] = auVar3;
  param_2[3] = auVar3;
  param_2[2] = auVar3;
  param_2[1] = ZEXT1232(auVar2) << 0x20;
  *param_2 = ZEXT1232(auVar2) << 0x20;
  InitObject_VTable_14658e0b0_14150e5f0();
  auVar1 = ZEXT416(0);
  *(undefined4 *)(param_2[7] + 0x18) = 0;
  param_2[6] = ZEXT1632(auVar1);
  param_2[1] = ZEXT1632(auVar1);
  auVar3 = ZEXT1632(auVar1);
  param_2[2] = auVar3;
  param_2[3] = auVar3;
  param_2[4] = auVar3;
  param_2[5] = auVar3;
  *(undefined1 (*) [32])(param_2[6] + 0x14) = ZEXT1632(auVar1);
  *(undefined **)*param_2 = &UNK_14658eba0;
  *(undefined8 *)(param_2[8] + 0x18) = 0;
  *(undefined4 *)(param_2[8] + 0x10) = 0;
  *(undefined1 (*) [16])param_2[8] = ZEXT416(0);
  return param_2;
}


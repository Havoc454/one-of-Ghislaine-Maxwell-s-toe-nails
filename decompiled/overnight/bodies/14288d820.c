/* 14288d820 | Ghidra decompilation */

undefined8 * FUN_14288d820(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 auVar6 [64];
  longlong lStack_40;
  uint uStack_34;
  char cStack_30;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1462fac70;
  param_2[1] = &UNK_1462facb8;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  uVar3 = FUN_141529660();
  auVar2._12_4_ = 0;
  auVar2._0_12_ = ZEXT812(0);
  auVar6 = ZEXT1264(ZEXT812(0)) << 0x20;
  param_2[6] = uVar3;
  *(undefined1 (*) [16])(param_2 + 7) = auVar2 << 0x20;
  FUN_14288d950(param_2 + 7,&lStack_40);
  if (cStack_30 == '\x01') {
    uVar4 = (ulonglong)(uStack_34 & 0xf);
    lVar5 = (ulonglong)(uStack_34 >> 4) * 0x290 + lStack_40;
    *(undefined4 *)(lVar5 + 0x10 + uVar4 * 0x28) = 0x1c0648e6;
    *(undefined8 *)(lVar5 + 0x18 + uVar4 * 0x28) = 0;
    *(code **)(lVar5 + 0x20 + uVar4 * 0x28) = FUN_14288dcb0;
    *(undefined1 (*) [16])(lVar5 + 0x28 + uVar4 * 0x28) = auVar6._0_16_;
  }
  FUN_14288d950(param_2 + 7,&lStack_40);
  if (cStack_30 == '\x01') {
    uVar4 = (ulonglong)(uStack_34 & 0xf);
    lStack_40 = (ulonglong)(uStack_34 >> 4) * 0x290 + lStack_40;
    *(undefined4 *)(lStack_40 + 0x10 + uVar4 * 0x28) = 0x7cde7fb;
    *(undefined8 *)(lStack_40 + 0x18 + uVar4 * 0x28) = 0;
    *(code **)(lStack_40 + 0x20 + uVar4 * 0x28) = FUN_14288dd60;
    puVar1 = (undefined8 *)(lStack_40 + 0x28 + uVar4 * 0x28);
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return param_2;
}


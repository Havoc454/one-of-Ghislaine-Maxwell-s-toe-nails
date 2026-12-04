/* 1438ba730 | Ghidra decompilation */

void FUN_1438ba730(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  char cVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined1 auVar9 [64];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined *puStack_30;
  
  lVar2 = *param_1;
  pcVar1 = (char *)(lVar2 + 0xdc);
  *pcVar1 = *pcVar1 + -1;
  puVar3 = *(undefined8 **)(lVar2 + 0x208);
  if (((*(char *)(puVar3 + 0xa8) == '\x01') && (*(short *)(puVar3 + 1) != 0)) &&
     (*(longlong *)(*(longlong *)*puVar3 + 0x50) != 0)) {
    return;
  }
  puStack_30 = &UNK_142d03e00;
  FUN_14176ba40();
  cVar5 = FUN_14167c0c0();
  if (((cVar5 == '\0') && (*(short *)(puVar3 + 1) != 0)) &&
     ((**(longlong **)*puVar3 != 0 &&
      (auVar9 = ZEXT464((uint)*(float *)(puVar3[0xa4] + 0x10)),
      0.0 < *(float *)(puVar3[0xa4] + 0x10))))) {
    FUN_14176ba40(puVar3);
    FUN_140872980(puVar3 + 0xa7,*(undefined8 *)(*(longlong *)*puVar3 + 0x50));
    if (puVar3[0xa7] == 0) {
      uStack_88 = *(undefined8 *)(**(longlong **)*puVar3 + 0x70);
      uStack_80 = *(undefined8 *)(**(longlong **)*puVar3 + 0x78);
      FUN_144dc3790(&uStack_88,auStack_78);
      auVar4 = vminss_avx(auVar9._0_16_,ZEXT416(0x41f00000));
      uVar8 = auVar9._0_4_;
      auVar7._4_4_ = uVar8;
      auVar7._0_4_ = uVar8;
      auVar7._8_4_ = uVar8;
      auVar7._12_4_ = uVar8;
      auStack_68 = vinsertps_avx(auVar7,auVar4,0x20);
      auStack_58 = SUB6416(ZEXT464(0x3f800000),0);
      uStack_48 = 0x3f80000000000000;
      uStack_40 = 0;
      uStack_38 = 0;
      puStack_30 = (undefined *)0x3f800000;
      uVar6 = FUN_1416a2f10(auStack_78);
      FUN_140872980(puVar3 + 0xa7,uVar6);
    }
    else {
      *(undefined1 *)(puVar3 + 0xa8) = 1;
    }
  }
  return;
}


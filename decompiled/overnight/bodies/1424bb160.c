/* 1424bb160 | Ghidra decompilation */

void FUN_1424bb160(longlong *param_1)

{
  byte bVar1;
  short sVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 unaff_RBX;
  longlong *plVar9;
  float fVar10;
  code *unaff_XMM6_Qa;
  code *unaff_XMM6_Qb;
  undefined1 auVar11 [64];
  undefined1 auVar12 [64];
  undefined1 auStack_54 [4];
  uint uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  code *pcStack_40;
  code *pcStack_38;
  code *pcStack_30;
  
  lVar7 = *param_1;
  *(undefined1 *)(lVar7 + 0x554) = 1;
  auVar12 = ZEXT1664(SUB6416(ZEXT464(0xbf800000),0));
  pcStack_40 = (code *)&UNK_143d20f00;
  FUN_1419b85a0(lVar7,0x53,SUB648(ZEXT464(0xbf800000),0));
  pcStack_40 = (code *)&UNK_143d20f11;
  FUN_1419b85a0(lVar7,0x54,auVar12._0_8_);
  pcStack_40 = (code *)&UNK_143d20f22;
  FUN_1419b85a0(lVar7,0x55,auVar12._0_8_);
  pcStack_40 = (code *)&UNK_143d20f33;
  FUN_1419b85a0(lVar7,0x56,auVar12._0_8_);
  pcStack_40 = (code *)&UNK_143d20f44;
  FUN_1419b85a0(lVar7,0x57,auVar12._0_8_);
  pcStack_40 = (code *)&UNK_143d20f55;
  FUN_1419b85a0(lVar7,0x58,auVar12._0_8_);
  pcStack_40 = (code *)&UNK_143d20f66;
  FUN_1419b85a0(lVar7,0x59,auVar12._0_8_);
  pcStack_40 = (code *)&UNK_143d20f77;
  FUN_1419b85a0(lVar7,0x5a,auVar12._0_8_);
  pcStack_40 = (code *)&UNK_143d20f88;
  FUN_1419b85a0(lVar7,0x5b,auVar12._0_8_);
  pcStack_40 = (code *)&UNK_143d20f99;
  FUN_1419b85a0(lVar7,0x5c,auVar12._0_8_);
  pcStack_40 = (code *)&UNK_143d20faa;
  FUN_1419b85a0(lVar7,0x5d,auVar12._0_8_);
  auVar11 = ZEXT1664(auVar12._0_16_);
  plVar9 = (longlong *)(*(ulonglong *)(lVar7 + 8) & 0xfffffffffffffff0);
  pcStack_38 = unaff_XMM6_Qa;
  pcStack_30 = unaff_XMM6_Qb;
  cVar4 = FUN_14528a800(lVar7,0x5e,auVar12._0_8_);
  if (cVar4 == '\0') {
    cVar4 = FUN_144ec04e0(lVar7,0x5e);
    if (((cVar4 == '\0') &&
        (sVar2 = *(short *)(**(longlong **)(plVar9[4] + 0xf8) + 0xbc), -1 < sVar2)) &&
       (cVar4 = (**(code **)(*plVar9 + 0x288))(plVar9), cVar4 != '\0')) {
      if (*(char *)(lVar7 + 0x4c0) == '\x01') {
        *(undefined1 *)(lVar7 + 0x4c0) = 0;
        FUN_140f99670(lVar7);
      }
      FUN_140457bc0(*(undefined8 *)(lVar7 + 8),0x5e,0);
      uVar8 = (**(code **)(*plVar9 + 0xa0))(plVar9);
      FUN_1419b86a0(uVar8,(int)sVar2);
    }
  }
  else {
    cVar4 = FUN_14507cca0(*(undefined4 *)((longlong)plVar9 + 0x9c),0x5e);
    if (cVar4 == '\0') {
      uVar6 = FUN_14031e9d0(0x5e);
      FUN_140457d90(*(undefined4 *)((longlong)plVar9 + 0x9c),uVar6,0,auVar11._0_8_);
    }
  }
  auVar11 = ZEXT1664(SUB6416(ZEXT464(0x42c80000),0));
  lVar7 = JumpTo_144dd3120_14506c3d0(*(undefined4 *)((longlong)plVar9 + 0x9c));
  if (((((lVar7 != 0) && ((*(byte *)(lVar7 + 0x120) & 1) != 0)) ||
       (fVar10 = (float)FUN_144ec36b0(plVar9), fVar10 < auVar11._0_4_)) &&
      ((cVar4 = FUN_14006bf90(), cVar4 == '\0' && (cVar4 = FUN_144f862d0(), cVar4 == '\0')))) &&
     (cVar4 = FUN_140ed2ad0(plVar9,8), cVar4 == '\0')) {
    bVar1 = *(byte *)(plVar9 + 6);
    lVar7 = FUN_1453df200(CONCAT71((int7)((ulonglong)unaff_RBX >> 8),bVar1) & 0xffffffff);
    if (lVar7 != 0) {
      plVar3 = *(longlong **)((ulonglong)bVar1 * 8 + 0x14abbe7c0);
      uVar5 = (uint)((ulonglong)((longlong)plVar9 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) &
              0x1ffff;
      puStack_48 = auStack_54;
      uStack_50 = (bVar1 & 0x1f) << 0x11 | uVar5 |
                  (*(uint *)(plVar3[5] + (ulonglong)uVar5 * 4) & 0x7fe0000) << 5;
      pcStack_40 = FUN_1420fbf90;
      pcStack_38 = FUN_140ac0700;
      uStack_4c = 0;
      pcStack_30 = NoOp_140004380;
      FUN_1407e3090(lVar7,plVar9,0x87c4912b);
    }
    FUN_1409b35f0(plVar9,8);
  }
  return;
}


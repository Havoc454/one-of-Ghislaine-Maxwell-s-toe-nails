/* 1441bfde0 | Ghidra decompilation */

byte FUN_1441bfde0(longlong param_1)

{
  undefined1 auVar1 [16];
  bool bVar2;
  longlong lVar3;
  longlong *plVar4;
  bool bVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [64];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  
  if ((param_1 == 0) || ((*(byte *)(param_1 + 0xf9) & 0x20) == 0)) {
    return 1;
  }
  plVar4 = *(longlong **)(param_1 + 0x48);
  if (plVar4 == (longlong *)0x0 || (*(byte *)(param_1 + 0x154) & 1) == 0) {
    return 1;
  }
  if ((plVar4 != (longlong *)0x0) && ((char)plVar4[6] == '\x04')) {
    if ((short)plVar4[0x18] == 0xc) {
      return 1;
    }
    if (*(short *)((longlong)plVar4 + 0xc2) == 0xc) {
      return 1;
    }
    bVar2 = EntityHasAnyModelTag(plVar4,(ulonglong *)&ModelTagMask_NavNotSignificant);
    if (!bVar2) {
      (**(code **)(*plVar4 + 0x230))(plVar4,auStack_48);
      auVar7 = vsubps_avx(auStack_38,auStack_48);
      auVar8 = ZEXT1664(auVar7);
      lVar3 = FUN_144dd1490(plVar4[4],plVar4[7]);
      auVar7 = auVar8._0_16_;
      if (lVar3 == 0) {
        bVar2 = false;
      }
      else {
        plVar4 = (longlong *)FUN_144dd1490(plVar4[4],plVar4[7]);
        fVar6 = (float)(**(code **)(*plVar4 + 0x30))(plVar4);
        auVar7 = auVar8._0_16_;
        bVar2 = 15.0 < fVar6;
      }
      bVar5 = true;
      if ((auVar7._0_4_ <= 0.3) && (auVar1 = vmovshdup_avx(auVar7), auVar1._0_4_ <= 0.3)) {
        auVar7 = vshufpd_avx(auVar7,auVar7,1);
        bVar5 = 0.3 < auVar7._0_4_;
      }
      return bVar2 | bVar5;
    }
  }
  return 0;
}


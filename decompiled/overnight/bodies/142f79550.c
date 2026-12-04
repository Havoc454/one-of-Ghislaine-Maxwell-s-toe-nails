/* 142f79550 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_142f795f0(longlong param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  longlong lVar8;
  char cVar9;
  longlong lVar10;
  byte bVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fStack_4c;
  undefined1 auStack_48 [16];
  byte bStack_38;
  
  if (*param_2 != 0x58d7ed49) {
    return;
  }
  if (*(longlong *)(param_1 + 0x10) == 0) {
    return;
  }
  cVar9 = FUN_1404c8fd0(*(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x50),0x1279187b,&fStack_4c,
                        1);
  if (cVar9 == '\0') {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x20);
  if (uVar3 == 0x1ffff) {
    return;
  }
  uVar4 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
  if (0x1ffff < (uVar3 ^ uVar4)) {
    return;
  }
  if ((uVar4 & *(uint *)(_DAT_1499a9fe0 + 6)) != *(uint *)(_DAT_1499a9fe0 + 6)) {
    return;
  }
  lVar5 = *_DAT_1499a9fe0;
  if (lVar5 == 0) {
    return;
  }
  lVar8 = _DAT_1499a9fe0[1];
  lVar6 = *(longlong *)(param_2 + 2);
  bStack_38 = 0;
  auStack_48 = ZEXT816(0);
  lVar10 = FUN_144d9e2f0(lVar6,0xbfef068a);
  if (lVar10 == 0) {
    bVar11 = 0;
  }
  else {
    bVar11 = *(byte *)(lVar10 + 8);
    bStack_38 = bVar11;
  }
  lVar10 = FUN_144d9e2f0(lVar6,0x96f299ed);
  if (lVar10 == 0) goto code_r0x000142f797a6;
  bStack_38 = bVar11 | *(char *)(lVar10 + 8) * '\x02';
  fVar1 = *(float *)(lVar6 + 0x48);
  fVar2 = *(float *)(lVar6 + 0x4c);
  auVar12 = ZEXT416((uint)fStack_4c);
  if (fVar1 <= fVar2) {
    fVar14 = 0.0;
    if (fVar1 <= fStack_4c) {
      auVar7 = vcmpss_avx(ZEXT416((uint)fVar2),auVar12,1);
      auVar13._0_4_ = (fStack_4c - fVar1) / (fVar2 - fVar1);
      auVar13._4_12_ = SUB6012((undefined1  [60])0x0,0);
      auVar12 = vcmpss_avx(ZEXT416((uint)(fVar2 - fVar1)),ZEXT816(0),0);
      auVar12 = vblendvps_avx(auVar13,SUB6416(ZEXT464(0x3f800000),0),auVar12);
      auVar12 = vblendvps_avx(auVar12,SUB6416(ZEXT464(0x3f800000),0),auVar7);
      fVar14 = auVar12._0_4_;
    }
  }
  else {
    fVar14 = fVar2;
    if ((fVar2 < fVar1) && (fVar14 = fVar2 + 1.0, fStack_4c < fVar2)) {
      fStack_4c = fStack_4c + 1.0;
    }
    if ((fVar1 <= fStack_4c) && (fStack_4c <= fVar14)) {
      fVar14 = fVar14 - fVar1;
      if ((fVar14 != 0.0) || (NAN(fVar14))) {
        fVar14 = (fStack_4c - fVar1) / fVar14;
        goto code_r0x000142f7979b;
      }
    }
    auVar12 = vcmpss_avx(auVar12,ZEXT416((uint)((fVar1 + fVar2) * 0.5)),1);
    fVar14 = (float)(auVar12._0_4_ & 0x3f800000);
  }
code_r0x000142f7979b:
  auStack_48._4_4_ = fVar14;
  auStack_48._0_4_ = fVar14;
  auStack_48._8_4_ = fVar14;
  auStack_48._12_4_ = fVar14;
code_r0x000142f797a6:
  FUN_142f797c0(lVar5 + (ulonglong)((uVar3 & 0x1ffff) * (int)lVar8),auStack_48);
  return;
}


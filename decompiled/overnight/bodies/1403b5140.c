/* 1403b5140 | Ghidra decompilation */

void FUN_1403b5140(longlong param_1,ulonglong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  bool bVar3;
  undefined1 auVar4 [12];
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  byte bVar9;
  longlong lVar10;
  undefined1 auStack_188 [32];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [32];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [32];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f0 [40];
  undefined1 auStack_c8 [32];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [48];
  undefined1 auStack_68 [56];
  
  if (((*(ulonglong *)(param_1 + 8) & 0xfffffffffffffff0) != param_2) ||
     (lVar2 = *(longlong *)(param_1 + 0x17b8), lVar2 == 0)) {
    return;
  }
  lVar6 = FUN_144ecff10(*(undefined8 *)(lVar2 + 8));
  if (lVar6 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(lVar6 + 0x9c);
  cVar5 = FUN_144e238f0(uVar1);
  if (cVar5 == '\0') {
    return;
  }
  lVar7 = FUN_144f12500(uVar1);
  if (lVar7 == 0) {
    return;
  }
  lVar8 = FUN_144d9fa40(uVar1);
  if (lVar8 != 0) {
    lVar10 = (ulonglong)((uint)bRam000000014abc3ad8 * 2) * 3;
    bVar9 = *(byte *)(lVar8 + 0x18 + lVar10);
    if (((((bVar9 != 0x1e) || (bVar9 = *(byte *)(lVar8 + 0x19 + lVar10), bVar9 != 0x1e)) ||
         (bVar9 = *(byte *)(lVar8 + 0x1a + lVar10), bVar9 != 0x1e)) ||
        ((bVar9 = *(byte *)(lVar8 + 0x1b + lVar10), bVar9 != 0x1e ||
         (bVar9 = *(byte *)(lVar8 + 0x1c + lVar10), bVar9 != 0x1e)))) ||
       (bVar9 = *(byte *)(lVar8 + 0x1d + lVar10), bVar9 != 0x1e)) {
      lVar8 = *(longlong *)(lVar8 + 0xa0 + (ulonglong)bVar9 * 8);
      goto code_r0x0001403b6198;
    }
  }
  lVar8 = 0;
code_r0x0001403b6198:
  if ((*(longlong *)(lVar2 + 0xb8) == 0) ||
     (lVar10 = *(longlong *)(*(longlong *)(lVar2 + 0xb8) + 0xc0), lVar10 == 0)) {
    if (lVar8 == 0) {
      return;
    }
    lVar10 = *(longlong *)(lVar8 + 0x18);
    bVar3 = true;
    if (lVar10 == 0) {
      return;
    }
  }
  else {
    bVar3 = false;
  }
  FUN_144e72fd0(auStack_f0);
  cVar5 = FUN_1403b6fe0(lVar6,lVar10,auStack_f0);
  if (cVar5 != '\0') {
    auStack_c8._0_12_ = SUB1612(ZEXT416(0),0) << 0x40;
    auVar4 = (undefined1  [12])auStack_c8._0_12_;
    auStack_c8 = ZEXT1632(CONCAT412(0x3f800000,auStack_c8._0_12_));
    auStack_128 = ZEXT1632(CONCAT412(0x3f800000,auVar4));
    auStack_158 = ZEXT1632(CONCAT412(0x3f800000,auVar4));
    auStack_188 = ZEXT1632(CONCAT412(0x3f800000,auVar4));
    uStack_a8 = 0x3f800000;
    uStack_a4 = 0x3f800000;
    uStack_a0 = 0x3f800000;
    uStack_9c = 0x3f800000;
    uStack_108 = 0x3f800000;
    uStack_104 = 0x3f800000;
    uStack_100 = 0x3f800000;
    uStack_fc = 0x3f800000;
    uStack_138 = 0x3f800000;
    uStack_134 = 0x3f800000;
    uStack_130 = 0x3f800000;
    uStack_12c = 0x3f800000;
    uStack_168 = 0x3f800000;
    uStack_164 = 0x3f800000;
    uStack_160 = 0x3f800000;
    uStack_15c = 0x3f800000;
    cVar5 = FUN_1403b63a0(auStack_f0,0x216b0232);
    if ((cVar5 != '\0') && (cVar5 = FUN_1403b63a0(auStack_f0,0x34c53e77,auStack_128), cVar5 != '\0')
       ) {
      if (bVar3) {
        FUN_1403bf0a0(lVar2,auStack_c8,auStack_128,auStack_188,auStack_158);
      }
      else {
        FUN_144990310(lVar2,auStack_f0,auStack_c8,auStack_128,auStack_188,auStack_158);
      }
      FUN_1403bdfc0(auStack_68,auStack_188,lVar6);
      FUN_1403bdfc0(auStack_98,auStack_158,lVar6);
      FUN_1403c08e0(*(undefined8 *)(lVar7 + 8),*(undefined1 *)(lVar7 + 0x641),auStack_68,auStack_98)
      ;
    }
  }
  FUN_144e2aa90(auStack_f0);
  return;
}


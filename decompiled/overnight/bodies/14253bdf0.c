/* 14253bdf0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001412f69f6) */
/* WARNING: Removing unreachable block (ram,0x0001412f69d9) */
/* WARNING: Removing unreachable block (ram,0x0001412f6ad0) */
/* WARNING: Removing unreachable block (ram,0x0001412f6adc) */
/* WARNING: Removing unreachable block (ram,0x0001412f6aea) */

void FUN_14253bdf0(longlong *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  longlong lVar4;
  longlong lVar5;
  undefined8 unaff_RDI;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined1 auVar6 [64];
  
  lVar5 = *param_1;
  lVar4 = param_1[1];
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0x30) == '\x03')) {
    uVar2 = *(undefined4 *)(lVar4 + 0x9c);
    lVar4 = FUN_144e59150(uVar2);
    if (((*(byte *)(lVar4 + 0x10) & 4) == 0) && (lVar4 = FUN_144eda820(uVar2), lVar4 != 0)) {
      FUN_140439150(lVar4,0,7,0xbf800000,1);
    }
  }
  lVar4 = FUN_144f99da0(*(undefined4 *)(lVar5 + 0x9c));
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0x30) == '\x04')) {
    FUN_141f84a20(lVar4,0);
  }
  FUN_140437110(lVar5);
  lVar5 = FUN_14523f870(*(undefined4 *)(lVar5 + 0x9c));
  if (lVar5 == 0) {
    return;
  }
  auVar3 = ZEXT816(0);
  bVar1 = *(byte *)(lVar5 + 0x11ca);
  if ((bVar1 & 0x40) != 0) {
    auVar3 = ZEXT416(0);
  }
  auVar6 = ZEXT1664(auVar3 << 0x20);
  if ((*(longlong *)(lVar5 + 3000) != 0) &&
     (lVar4 = *(longlong *)(*(longlong *)(lVar5 + 3000) + 0x50), lVar4 != 0)) {
    FUN_1402f0750(lVar4,0xbd65c90a,0,0,unaff_XMM6_Qa,unaff_XMM6_Qb);
    FUN_14042fa70(*(undefined8 *)(*(longlong *)(lVar5 + 3000) + 0x50),0xb5bf6a2b,auVar6._0_8_);
    FUN_14025cea0(*(undefined8 *)(*(longlong *)(lVar5 + 3000) + 0x50),0x1625d1fd,0);
    FUN_14025cea0(*(undefined8 *)(*(longlong *)(lVar5 + 3000) + 0x50),0x3f3ac183,0);
    FUN_14025cea0(*(undefined8 *)(*(longlong *)(lVar5 + 3000) + 0x50),0x5f4afac1,
                  CONCAT71((int7)((ulonglong)unaff_RDI >> 8),(char)bVar1 < '\0') & 0xffffffff);
    FUN_14025cea0(*(undefined8 *)(*(longlong *)(lVar5 + 3000) + 0x50),0x96a258b2,0);
    FUN_14025cea0(*(undefined8 *)(*(longlong *)(lVar5 + 3000) + 0x50),0x187fb924,1);
    *(byte *)(lVar5 + 0x11c8) = *(byte *)(lVar5 + 0x11c8) & 0xdf;
  }
  if ((*(longlong *)(lVar5 + 0xbc0) != 0) &&
     (*(longlong *)(*(longlong *)(lVar5 + 0xbc0) + 0x50) != 0)) {
    FUN_1450e0910();
  }
  *(byte *)(lVar5 + 0x11cb) = *(byte *)(lVar5 + 0x11cb) & 0xfe;
  return;
}


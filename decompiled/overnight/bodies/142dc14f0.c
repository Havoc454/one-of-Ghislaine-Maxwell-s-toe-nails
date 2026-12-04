/* 142dc14f0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142f49178) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142dc14f0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  ulonglong in_RAX;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined4 uVar11;
  longlong unaff_GS_OFFSET;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  longlong lStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  longlong *plStack_258;
  code *pcStack_250;
  undefined8 uStack_248;
  code *pcStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 uStack_220;
  undefined1 auStack_21c [12];
  undefined4 uStack_210;
  undefined1 auStack_20c [12];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  
  uVar1 = *param_1;
  if (uVar1 == 0x1ffff) {
    return in_RAX;
  }
  uVar9 = (ulonglong)(uVar1 & 0x1ffff);
  uVar2 = *(uint *)(_DAT_14abb6918[5] + uVar9 * 4);
  if ((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) != 0) {
    return uVar9;
  }
  if ((uVar2 & 0x7fe0000) != (uVar1 & 0xfffe0000)) {
    return uVar9;
  }
  if (*_DAT_14abb6918 == 0) {
    return uVar9;
  }
  lVar10 = *_DAT_14abb6918 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]);
  cVar3 = FUN_142f48e70(lVar10,0,0,0);
  if (cVar3 == '\0') {
    return 0;
  }
  uStack_268 = *(undefined8 *)(lVar10 + 0x70);
  uStack_260 = *(undefined8 *)(lVar10 + 0x78);
  iVar5 = FUN_142f49200();
  if (iVar5 != 0) {
    return 0;
  }
  lVar6 = FUN_144db7b80(*(undefined4 *)(lVar10 + 0x9c));
  if ((lVar6 == 0) || ((*(byte *)(lVar6 + 0x16) & 0x10) == 0)) {
    plStack_258 = &lStack_290;
    pcStack_250 = FUN_142f49240;
    uStack_248 = FUN_1401167b0;
    pcStack_240 = NoOp_140004380;
    lStack_290 = lVar10;
    FUN_1402e5b80(4);
  }
  uStack_278 = *(undefined8 *)(lVar10 + 0x70);
  uStack_270 = *(undefined8 *)(lVar10 + 0x78);
  FUN_144dc3790(&uStack_278,&uStack_238);
  plStack_258 = (longlong *)0x0;
  pcStack_250 = (code *)0x0;
  uStack_248 = (code *)0x0;
  pcStack_240 = (code *)0x0;
  uStack_228 = 0;
  uStack_220 = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  auStack_21c = ZEXT812(0);
  uStack_200 = 0x6d;
  uStack_210 = 0x80;
  uStack_1fc = 2;
  uStack_1f8 = uRam000000014ab77214;
  auStack_20c = auStack_21c;
  lVar6 = FUN_140ba5010();
  if ((lVar6 == 0) ||
     (lVar7 = FUN_144f93d60(*(undefined4 *)(lVar6 + 0x24),*(undefined8 *)(lVar6 + 0x28),0x67),
     lVar6 = lRam0000000149e40a68, lVar7 == 0)) {
    uVar11 = 0;
    lVar6 = lRam0000000149e40a68;
  }
  else {
    lVar8 = FUN_141c39670(*(undefined8 *)(lRam0000000149e40a68 + 0x168),
                          *(undefined2 *)(lRam0000000149e40a68 + 0x170),
                          *(undefined4 *)(lVar7 + 0x1c));
    uVar11 = *(undefined4 *)(lVar7 + 0x18);
    if (lVar8 != 0) goto code_r0x000142f4913b;
  }
  lVar8 = FUN_141c39670(*(undefined8 *)(lVar6 + 0x168),*(undefined2 *)(lVar6 + 0x170),
                        *(undefined4 *)(lVar6 + 0xd0));
code_r0x000142f4913b:
  uStack_288 = *(undefined8 *)(lVar10 + 0x70);
  uStack_280 = *(undefined8 *)(lVar10 + 0x78);
  FUN_144dc3790(&uStack_288,&uStack_2a8);
  pcStack_250 = (code *)lVar10;
  uVar4 = FUN_1450caf90(lVar10);
  plStack_258 = (longlong *)CONCAT62(plStack_258._2_6_,uVar4);
  uStack_248 = (code *)CONCAT44((int)((ulonglong)uStack_248 >> 0x20),0x1ffff);
  uStack_238 = uStack_2a8;
  uStack_230 = uStack_2a0;
  uStack_228 = CONCAT44(3,uVar11);
  pcStack_240 = (code *)lVar8;
  uVar9 = FUN_141c39690(&plStack_258,1);
  if (pcStack_250 == (code *)0x0) {
    return uVar9;
  }
  FUN_1452e2b10(pcStack_250,(ulonglong)plStack_258 & 0xffff);
  return uVar9;
}


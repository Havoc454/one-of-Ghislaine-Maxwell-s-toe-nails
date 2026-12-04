/* 143d972b0 | Ghidra decompilation */

void thunk_FUN_1426777b0(void)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  bool bVar11;
  
  FUN_144fab4b0(0x10);
  iVar5 = FUN_1451f71b0();
  bVar11 = iVar5 == 1;
  if (bVar11) {
    FUN_142677880();
  }
  uVar9 = 0;
  if (bRam00000001477ae170 != 0) {
    bVar7 = 1;
    lVar10 = 0;
    lVar8 = lRam00000001477ae180;
    do {
      cVar4 = -1;
      LOCK();
      cVar3 = *(char *)(lVar8 + lVar10);
      if (cVar3 == -1) {
        *(char *)(lVar8 + lVar10) = bVar11;
      }
      else {
        cVar4 = cVar3;
      }
      UNLOCK();
      if (!(bool)(~(cVar3 == -1) & (bool)cVar4 != bVar11)) {
        FUN_144eea9a0(lRam00000001477ae178 + uVar9);
        lVar8 = lRam00000001477ae180;
        bVar7 = bRam00000001477ae170;
      }
      uVar6 = 0;
      if ((bVar7 & 1) != 0) {
        uVar6 = 0x1c;
      }
      lVar10 = lVar10 + 1;
      uVar9 = uVar9 + 0x40;
    } while ((uint)lVar10 < uVar6);
    uVar9 = (ulonglong)uVar6;
  }
  do {
    if ((longlong)uVar9 < 1) goto code_r0x00014267786c;
    pcVar2 = (char *)(lRam00000001477ae180 + -1 + uVar9);
    uVar9 = uVar9 - 1;
  } while ((bool)*pcVar2 == bVar11);
  FUN_144eea9a0(uVar9 * 0x40 + lRam00000001477ae178);
code_r0x00014267786c:
  puVar1 = (uint *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12d8);
  *puVar1 = *puVar1 & 0xffffffef;
  return;
}


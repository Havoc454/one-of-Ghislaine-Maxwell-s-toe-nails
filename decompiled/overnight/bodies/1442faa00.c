/* 1442faa00 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140ba2fbb) */
/* WARNING: Removing unreachable block (ram,0x000140ba2fc0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1442faa00(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  undefined4 uVar5;
  longlong lVar6;
  ushort uVar7;
  uint uVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong lVar12;
  ushort *puVar13;
  bool bVar14;
  
  lVar12 = *param_1;
  if (lVar12 == 0) {
    return param_1;
  }
  cVar4 = *(char *)(param_1[1] + 0x18);
  uVar5 = *(undefined4 *)(lVar12 + 0x9c);
  uVar8 = *(uint *)(lVar12 + 0x34);
  lVar9 = FUN_144eaa5a0(uVar5);
  if (cVar4 != '\0') {
    uVar11 = FUN_144dd11b0(uVar5);
    plVar10 = (longlong *)(uVar11 ^ 1);
    if ((lVar9 != 0 && (char)plVar10 == '\0') && ((*(byte *)(lVar9 + 0x11c9) & 0x20) != 0))
    goto code_r0x000140ba2f44;
  }
  plVar10 = (longlong *)
            FUN_140b19cc0(lVar12,4,CONCAT71((int7)((ulonglong)param_3 >> 8),cVar4) & 0xffffffff,
                          CONCAT71((int7)((ulonglong)param_4 >> 8),1) & 0xffffffff);
code_r0x000140ba2f44:
  if (((((uVar8 & 1) == 0) && (lVar9 != 0)) &&
      (uVar8 = *(uint *)(lVar12 + 0x34) & 1, plVar10 = (longlong *)(ulonglong)uVar8, uVar8 != 0)) &&
     (plVar10 = (longlong *)(ulonglong)bRam0000000149977321, bRam0000000149977321 != 0)) {
    lVar12 = FUN_1405e5f00(*(undefined4 *)(lVar12 + 0x9c));
    plVar10 = (longlong *)0x0;
    if (lVar12 != 0) {
      *(undefined1 *)(lVar12 + 0x210) = 1;
      lVar6 = *(longlong *)(*(longlong *)(lRam000000014a02dfb8 + 0x440) + 0x30);
      lVar9 = *_DAT_1499aaf30;
      uVar8 = *(uint *)(_DAT_1499aaf30 + 1);
      uVar7 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar8 >> 8),3));
      *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar7 * 6) =
           (short)((ulonglong)(lVar12 - lVar9) / (ulonglong)uVar8);
      puVar13 = (ushort *)(lVar6 + 0x186);
      do {
        while (*puVar13 != 0xffff) {
          puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar13 * 6);
          LOCK();
          bVar14 = *puVar1 == 0xfffe;
          if (bVar14) {
            *puVar1 = uVar7;
          }
          UNLOCK();
          if (bVar14) {
code_r0x000140054dbc:
            LOCK();
            *puVar13 = uVar7;
            UNLOCK();
            LOCK();
            bVar2 = *(byte *)(lVar6 + 0x188);
            *(byte *)(lVar6 + 0x188) = 1;
            UNLOCK();
            return (longlong *)(ulonglong)bVar2;
          }
        }
        LOCK();
        uVar3 = *puVar13;
        if (uVar3 == 0xffff) {
          *puVar13 = uVar7;
        }
        UNLOCK();
      } while (uVar3 != 0xffff);
      puVar13 = (ushort *)(lVar6 + 0x184);
      goto code_r0x000140054dbc;
    }
  }
  return plVar10;
}


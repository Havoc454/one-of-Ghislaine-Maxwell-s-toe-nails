/* 144bbc850 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_144bbc850(longlong *param_1)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ushort uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  ushort *puVar10;
  uint uVar11;
  bool bVar12;
  
  lVar9 = *param_1;
  lVar7 = FUN_145049640(*(undefined4 *)(lVar9 + 0x9c));
  if (lVar7 == 0) {
    return 0;
  }
  uVar8 = FUN_140ee2530(lVar9);
  uVar11 = *(uint *)(lVar7 + 0x14);
  if ((char)uVar8 == '\0') {
    if ((uVar11 & 8) != 0) {
      uVar11 = uVar11 & 0xfffffff7;
      goto code_r0x000140ee26fd;
    }
  }
  else if ((uVar11 & 8) == 0) {
    uVar11 = uVar11 | 8;
code_r0x000140ee26fd:
    *(uint *)(lVar7 + 0x14) = uVar11;
  }
  if ((uVar11 & 0x80008) != 0) {
    uVar4 = *(undefined4 *)(lVar9 + 0x9c);
    uVar8 = JumpTo_144e72540_144e72530(uVar4);
    if (((char)uVar8 == '\0') && (uVar8 = FUN_144e3fa30(uVar4), (char)uVar8 == '\0')) {
      if ((uVar11 >> 0x16 & 1) != 0) {
        return uVar8;
      }
      uVar11 = uVar11 | 0x400000;
      goto code_r0x000140ee2708;
    }
  }
  if ((uVar11 >> 0x16 & 1) == 0) {
    return uVar8;
  }
  uVar11 = uVar11 & 0xffbfffff;
code_r0x000140ee2708:
  *(uint *)(lVar7 + 0x14) = uVar11;
  lVar9 = FUN_144f12500(*(undefined4 *)(lVar9 + 0x9c));
  if (lVar9 == 0) {
    return 0;
  }
  lVar5 = *(longlong *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x2b8);
  lVar7 = *_DAT_1499ab078;
  uVar11 = *(uint *)(_DAT_1499ab078 + 1);
  uVar6 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar11 >> 8),3));
  *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar6 * 6) =
       (short)((ulonglong)(lVar9 - lVar7) / (ulonglong)uVar11);
  puVar10 = (ushort *)(lVar5 + 0x186);
  do {
    while (*puVar10 != 0xffff) {
      puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar10 * 6);
      LOCK();
      bVar12 = *puVar1 == 0xfffe;
      if (bVar12) {
        *puVar1 = uVar6;
      }
      UNLOCK();
      if (bVar12) {
code_r0x000140054dbc:
        LOCK();
        *puVar10 = uVar6;
        UNLOCK();
        LOCK();
        bVar2 = *(byte *)(lVar5 + 0x188);
        *(byte *)(lVar5 + 0x188) = 1;
        UNLOCK();
        return (ulonglong)bVar2;
      }
    }
    LOCK();
    uVar3 = *puVar10;
    if (uVar3 == 0xffff) {
      *puVar10 = uVar6;
    }
    UNLOCK();
  } while (uVar3 != 0xffff);
  puVar10 = (ushort *)(lVar5 + 0x184);
  goto code_r0x000140054dbc;
}


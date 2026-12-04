/* 14333bab0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14333bab0(longlong *param_1)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  longlong lVar4;
  ushort uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ushort *puVar8;
  undefined4 uVar9;
  uint uVar10;
  bool bVar11;
  
  lVar4 = *param_1;
  lVar6 = FUN_145049640(*(undefined4 *)(lVar4 + 0x9c));
  if (lVar6 != 0) {
    FUN_145ef43c0(lVar6);
  }
  uVar9 = *(undefined4 *)(lVar4 + 0x9c);
  lVar6 = FUN_144db7a10(uVar9);
  if (lVar6 != 0) {
    FUN_145b65aa0(_DAT_1499a9f80,lVar6);
    uVar9 = *(undefined4 *)(lVar4 + 0x9c);
  }
  lVar6 = FUN_144f1bf10(uVar9);
  if (lVar6 != 0) {
    FUN_145b65a00(*(undefined8 *)(*(longlong *)(_DAT_1499a9f80 + 0x440) + 0x118),lVar6);
    uVar9 = *(undefined4 *)(lVar4 + 0x9c);
  }
  uVar7 = FUN_145049640(uVar9);
  if (uVar7 == 0) {
    return 0;
  }
  lVar4 = *(longlong *)(*(longlong *)(_DAT_1499a9f80 + 0x440) + 0x120);
  if (*(char *)(lVar4 + 0x197) == '\x01') {
    uVar7 = (uVar7 - *_DAT_1499ab138) / (ulonglong)*(uint *)(_DAT_1499ab138 + 1);
    uVar10 = (uint)uVar7 >> 5 & 0x7ff;
    if ((*(uint *)(*(longlong *)(lVar4 + 0xa0) + (ulonglong)uVar10 * 4) >> ((uint)uVar7 & 0x1f) & 1)
        == 0) {
      uVar5 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar10 >> 8),3));
      *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar5 * 6) = (short)uVar7;
      puVar8 = (ushort *)(lVar4 + 0x186);
      do {
        while (*puVar8 != 0xffff) {
          puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar8 * 6);
          LOCK();
          bVar11 = *puVar1 == 0xfffe;
          if (bVar11) {
            *puVar1 = uVar5;
          }
          UNLOCK();
          if (bVar11) goto code_r0x000140054dbc;
        }
        LOCK();
        uVar3 = *puVar8;
        if (uVar3 == 0xffff) {
          *puVar8 = uVar5;
        }
        UNLOCK();
      } while (uVar3 != 0xffff);
      puVar8 = (ushort *)(lVar4 + 0x184);
code_r0x000140054dbc:
      LOCK();
      *puVar8 = uVar5;
      UNLOCK();
      LOCK();
      bVar2 = *(byte *)(lVar4 + 0x188);
      *(byte *)(lVar4 + 0x188) = 1;
      UNLOCK();
      return (ulonglong)bVar2;
    }
  }
  return uVar7;
}


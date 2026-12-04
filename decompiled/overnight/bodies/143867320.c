/* 143867320 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_143867320(longlong *param_1)

{
  ushort *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ushort uVar8;
  ushort *puVar9;
  bool bVar10;
  
  lVar6 = _DAT_1499a9f80;
  lVar7 = *param_1;
  FUN_144e7c6d0(*(undefined8 *)(*(longlong *)(_DAT_1499a9f80 + 0x440) + 0x18));
  lVar5 = *_DAT_1499aaee0;
  uVar4 = *(uint *)(_DAT_1499aaee0 + 1);
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0x440) + 0x18);
  uVar8 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar4 >> 8),6));
  *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar8 * 6) =
       (short)((ulonglong)(lVar7 - lVar5) / (ulonglong)uVar4);
  puVar9 = (ushort *)(lVar6 + 0x186);
  do {
    while (*puVar9 != 0xffff) {
      puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar9 * 6);
      LOCK();
      bVar10 = *puVar1 == 0xfffe;
      if (bVar10) {
        *puVar1 = uVar8;
      }
      UNLOCK();
      if (bVar10) goto code_r0x000140054dbc;
    }
    LOCK();
    uVar3 = *puVar9;
    if (uVar3 == 0xffff) {
      *puVar9 = uVar8;
    }
    UNLOCK();
  } while (uVar3 != 0xffff);
  puVar9 = (ushort *)(lVar6 + 0x184);
code_r0x000140054dbc:
  LOCK();
  *puVar9 = uVar8;
  UNLOCK();
  LOCK();
  uVar2 = *(undefined1 *)(lVar6 + 0x188);
  *(undefined1 *)(lVar6 + 0x188) = 1;
  UNLOCK();
  return uVar2;
}


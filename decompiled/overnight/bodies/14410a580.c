/* 14410a580 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14410a580(longlong param_1)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  ushort uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ushort *puVar11;
  bool bVar12;
  
  uVar5 = *(undefined4 *)(param_1 + 0x9c);
  uVar10 = FUN_144e58c90();
  if ((char)uVar10 == '\0') {
    return uVar10;
  }
  lVar9 = FUN_144e59150(uVar5);
  lVar6 = *_DAT_149974c88;
  uVar4 = *(uint *)(_DAT_149974c88 + 1);
  lVar7 = *(longlong *)(*(longlong *)(_DAT_1499aad40 + 0x440) + 0xf8);
  uVar8 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar4 >> 8),6));
  *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar8 * 6) =
       (short)((ulonglong)(lVar9 - lVar6) / (ulonglong)uVar4);
  puVar11 = (ushort *)(lVar7 + 0x186);
  do {
    while (*puVar11 != 0xffff) {
      puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar11 * 6);
      LOCK();
      bVar12 = *puVar1 == 0xfffe;
      if (bVar12) {
        *puVar1 = uVar8;
      }
      UNLOCK();
      if (bVar12) goto code_r0x000140054dbc;
    }
    LOCK();
    uVar3 = *puVar11;
    if (uVar3 == 0xffff) {
      *puVar11 = uVar8;
    }
    UNLOCK();
  } while (uVar3 != 0xffff);
  puVar11 = (ushort *)(lVar7 + 0x184);
code_r0x000140054dbc:
  LOCK();
  *puVar11 = uVar8;
  UNLOCK();
  LOCK();
  bVar2 = *(byte *)(lVar7 + 0x188);
  *(byte *)(lVar7 + 0x188) = 1;
  UNLOCK();
  return (ulonglong)bVar2;
}


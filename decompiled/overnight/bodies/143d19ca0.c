/* 143d19ca0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_143d19ca0(longlong *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ushort uVar8;
  ushort *puVar9;
  bool bVar10;
  
  lVar7 = *param_1;
  bVar3 = *(byte *)(lVar7 + 0x552);
  *(undefined1 *)(lVar7 + 0x552) = 1;
  if ((*(char *)(lVar7 + 0x551) != '\0') || ((bVar3 & 1) != 0)) {
    return bVar3;
  }
  lVar5 = *(longlong *)(*(longlong *)(lRam000000014ab760a0 + 0x440) + 0x888);
  lVar6 = *_DAT_1499aada8;
  uVar4 = *(uint *)(_DAT_1499aada8 + 1);
  uVar8 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar4 >> 8),3));
  *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar8 * 6) =
       (short)((ulonglong)(lVar7 - lVar6) / (ulonglong)uVar4);
  puVar9 = (ushort *)(lVar5 + 0x186);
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
    uVar2 = *puVar9;
    if (uVar2 == 0xffff) {
      *puVar9 = uVar8;
    }
    UNLOCK();
  } while (uVar2 != 0xffff);
  puVar9 = (ushort *)(lVar5 + 0x184);
code_r0x000140054dbc:
  LOCK();
  *puVar9 = uVar8;
  UNLOCK();
  LOCK();
  bVar3 = *(byte *)(lVar5 + 0x188);
  *(byte *)(lVar5 + 0x188) = 1;
  UNLOCK();
  return bVar3;
}


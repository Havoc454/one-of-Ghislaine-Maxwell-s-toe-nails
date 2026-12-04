/* 143867330 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_143867330(longlong *param_1)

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
  
  lVar7 = *param_1;
  lVar5 = *(longlong *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x950);
  lVar6 = *_DAT_1499ab2e8;
  uVar4 = *(uint *)(_DAT_1499ab2e8 + 1);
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
    uVar3 = *puVar9;
    if (uVar3 == 0xffff) {
      *puVar9 = uVar8;
    }
    UNLOCK();
  } while (uVar3 != 0xffff);
  puVar9 = (ushort *)(lVar5 + 0x184);
code_r0x000140054dbc:
  LOCK();
  *puVar9 = uVar8;
  UNLOCK();
  LOCK();
  uVar2 = *(undefined1 *)(lVar5 + 0x188);
  *(undefined1 *)(lVar5 + 0x188) = 1;
  UNLOCK();
  return uVar2;
}


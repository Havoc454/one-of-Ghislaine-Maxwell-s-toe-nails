/* 143d772b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d772b0(uint *param_1)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  int iVar15;
  uint uVar16;
  undefined *apuStack_80 [4];
  undefined *puStack_60;
  longlong *plStack_58;
  longlong *plStack_50;
  uint uStack_44;
  
  uVar16 = *param_1;
  uVar3 = param_1[1];
  apuStack_80[0] = &UNK_145563c06;
  plVar9 = (longlong *)FUN_144eebc10(0);
  apuStack_80[0] = &UNK_145563c18;
  plStack_50 = (longlong *)FUN_144eebc10(1);
  apuStack_80[0] = &UNK_145563c29;
  iVar8 = FUN_1452ed310();
  uStack_44 = *(int *)((longlong)plVar9 + 0xc) + 0x1f;
  iVar15 = (int)uStack_44 >> 5;
  puStack_60 = &UNK_145563c5d;
  plStack_58 = plVar9;
  lVar10 = FUN_145647140();
  lVar10 = -lVar10;
  *(undefined **)((longlong)apuStack_80 + lVar10) = &UNK_145563c71;
  Import_memset_145f40580((longlong)&plStack_58 + lVar10,0);
  lVar5 = *(longlong *)
           ((longlong)_DAT_14a210d10 * 0x548 + 0x1497e0068 +
           (ulonglong)*(uint *)((ulonglong)uRam000000014ab433cc * 4 + 0x14ab43258) * 0x18);
  uVar4 = *(uint *)(lVar5 + 0x24);
  if (uVar16 < uVar4) {
    if (uStack_44 < 0x20) {
      return;
    }
    lVar5 = *(longlong *)(lVar5 + 0x28);
    do {
      lVar14 = (ulonglong)uVar16 * 0x20;
      bVar2 = *(byte *)(*(longlong *)(lVar5 + lVar14) + 0x30);
      if ((((bVar2 & 0xfe) != 2) &&
          (((bVar2 != 4 ||
            (uVar13 = (uint)*(byte *)(*(longlong *)(lVar5 + 8 + lVar14) + 0x138), 0x19 < uVar13)) ||
           ((0x22c0000U >> (uVar13 & 0x1f) & 1) == 0)))) &&
         ((lVar6 = *(longlong *)(*(longlong *)(lVar5 + lVar14) + 0x20), lVar6 != 0 &&
          (0 < *(int *)(lVar6 + 0xb4))))) {
        lVar6 = *(longlong *)(lVar6 + 0xa8);
        uVar12 = 0;
        iVar7 = 0;
        for (uVar13 = *(ushort *)(lVar5 + 0x1e + lVar14) & 0x1f; (uVar13 & 1) == 0;
            uVar13 = uVar13 >> 1 | 0x80000000) {
          iVar7 = iVar7 + 1;
        }
        do {
          uVar13 = (uint)uVar12;
          uVar12 = uVar12 + 1;
          puVar1 = (uint *)((longlong)&plStack_58 + (ulonglong)(uVar13 & 0x7ffffff) * 4 + lVar10);
          *puVar1 = *puVar1 | *(uint *)(lVar6 + (ulonglong)(((uint)(iVar7 * iVar8) >> 5) + uVar13) *
                                                4);
        } while (iVar15 + (uint)(iVar15 == 0) != uVar12);
      }
      uVar16 = uVar16 + uVar3;
    } while (uVar16 < uVar4);
  }
  if (0x1f < uStack_44) {
    uVar12 = 0;
    do {
      uVar16 = *(uint *)((longlong)&plStack_58 + uVar12 * 4 + lVar10);
      uVar11 = uVar12 + 1;
      uVar12 = (ulonglong)(((uint)uVar12 & 0x7ffffff) << 2);
      LOCK();
      puVar1 = (uint *)(*plStack_58 + uVar12);
      *puVar1 = *puVar1 | uVar16;
      UNLOCK();
      LOCK();
      puVar1 = (uint *)(*plStack_50 + uVar12);
      *puVar1 = *puVar1 | uVar16;
      UNLOCK();
      uVar12 = uVar11;
    } while (iVar15 + (uint)(iVar15 == 0) != uVar11);
  }
  return;
}


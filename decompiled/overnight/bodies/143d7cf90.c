/* 143d7cf90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d7cf90(int *param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong *puVar20;
  int iVar21;
  int iVar22;
  undefined8 uStack_48;
  
  iVar12 = *param_1;
  iVar11 = param_1[1];
  uStack_48 = &UNK_14266b806;
  lVar8 = FUN_145647140();
  lVar8 = -lVar8;
  *(undefined **)((longlong)&uStack_48 + lVar8) = &UNK_14266b818;
  FUN_144fab4b0(0x8000);
  uVar19 = uRam0000000148fdc4e0 | uRam00000001498e6410;
  uVar14 = (ulonglong)bRam00000001476d5588;
  *(undefined **)((longlong)&uStack_48 + lVar8) = &UNK_14266b836;
  uVar9 = FUN_144f2b4c0(5);
  puVar15 = (undefined1 *)((longlong)register0x00000020 + lVar8 + -0x40);
  if ((cRam0000000148d59c28 == '\0') &&
     (puVar15 = (undefined1 *)((longlong)register0x00000020 + lVar8 + -0x40),
     (bRam0000000148d59c29 & 1) == 0)) {
    uVar5 = *(undefined4 *)(_DAT_148fdc570 + 8);
    uVar1 = *(undefined8 *)(_DAT_148fdc570 + 0x248);
    *(undefined **)((longlong)&uStack_48 + lVar8) = &UNK_14266b861;
    cVar3 = FUN_144fd1a30(uVar5,uVar1);
    puVar15 = (undefined1 *)((longlong)register0x00000020 + lVar8 + -0x40);
    puVar16 = (undefined1 *)((longlong)register0x00000020 + lVar8 + -0x40);
    if (cVar3 == '\0') goto code_r0x00014266b875;
  }
  *(undefined **)(puVar15 + -8) = &UNK_14266b86f;
  uVar10 = FUN_144f2b4c0(0);
  uVar9 = uVar10 | uVar9;
  puVar16 = puVar15;
code_r0x00014266b875:
  *(undefined **)(puVar16 + -8) = &UNK_14266b87a;
  uVar4 = ReadGlobalU8_148527e02_145154180();
  puVar16[0x2b] = uVar4;
  *(undefined **)(puVar16 + -8) = &UNK_14266b883;
  uVar5 = ReadGlobalU32_146ade5b8_14544e7b0();
  *(undefined4 *)(puVar16 + 0x2c) = uVar5;
  *(undefined8 *)(puVar16 + 0x40) = 0x800;
  *(undefined **)(puVar16 + -8) = &UNK_14266b89d;
  FUN_145406f90(puVar16 + 0x30);
  uVar10 = *(longlong *)(puVar16 + 0x30) - 0x14940bff0U >> 5;
  uVar10 = (ulonglong)(uint)((int)uVar10 >> 0x1f) << 0x20 | uVar10 & 0xffffffff;
  iVar6 = (int)((longlong)uVar10 / (longlong)iVar11);
  iVar21 = 0;
  iVar13 = (int)((longlong)uVar10 % (longlong)iVar11);
  iVar11 = iVar13;
  if (iVar12 <= iVar13) {
    iVar11 = iVar12;
  }
  uVar10 = 0;
  iVar22 = iVar11 + iVar6 * iVar12;
  if (iVar22 < (int)(iVar6 + (uint)(iVar12 < iVar13) + iVar22)) {
    iVar21 = 0;
    uVar10 = 0;
    iVar22 = ((uint)(iVar12 < iVar13) + iVar11 + iVar6 * (iVar12 + 1)) - iVar22;
    puVar20 = (ulonglong *)(((longlong)(iVar6 * iVar12) + (longlong)iVar11) * 0x20 + 0x14940c008);
    do {
      uVar17 = puVar20[-1] >> 8;
      if (((uVar17 & uVar9) != 0) && ((0xcU >> ((uint)(*puVar20 >> 0x21) & 0xf) & 1) == 0)) {
        uVar2 = puVar20[-3];
        if (((uVar2 != 0 && (*(uint *)((longlong)puVar20 + -0xc) & 1) != 0) &&
            ((0x32000U >> (*(uint *)((longlong)puVar20 + -0xc) >> 0x12 & 0x1f) & 1) == 0)) &&
           ((uVar18 = *puVar20 >> 0x1e & 7,
            uVar18 != 5 || (uVar17 & (uVar19 | 1L << (uVar14 & 0x3f))) != 0 ||
            ((bRam00000001498d7814 & 1) == 0)))) {
          if (((char)puVar20[-1] < '\0') ||
             ((uVar18 != 6 & puVar16[0x2b] &
              *(uint *)(puVar16 + 0x2c) < *(uint *)(&UNK_146207d80 + uVar18 * 4)) != 0)) {
            uVar7 = (int)uVar10 + 1;
            *(uint *)(puVar16 + 0x44) = uVar7;
            *(ulonglong *)(puVar16 + uVar10 * 8 + 0x48) = uVar2;
            if (uVar7 == *(uint *)(puVar16 + 0x40)) {
              *(undefined **)(puVar16 + -8) = &UNK_14266b9f1;
              FUN_14326eb80(puVar16 + 0x48,uVar7);
              uVar7 = 0;
              *(undefined4 *)(puVar16 + 0x44) = 0;
            }
            iVar21 = iVar21 + 1;
            uVar10 = (ulonglong)uVar7;
          }
        }
      }
      puVar20 = puVar20 + 4;
      iVar22 = iVar22 + -1;
    } while (iVar22 != 0);
  }
  LOCK();
  iRam00000001476d5444 = iRam00000001476d5444 + iVar21;
  UNLOCK();
  *(undefined **)(puVar16 + -8) = &UNK_14266ba17;
  FUN_14326eb80(puVar16 + 0x48,uVar10);
  *(undefined **)(puVar16 + -8) = &UNK_14266ba21;
  FUN_144da28d0(0x8000);
  return;
}


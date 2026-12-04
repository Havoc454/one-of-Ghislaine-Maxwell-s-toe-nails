/* 143210a50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1441f74a0(void)

{
  uint uVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  ulonglong uVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  longlong *unaff_RBX;
  undefined4 *puVar10;
  undefined4 *puVar11;
  longlong *plVar12;
  longlong *unaff_RDI;
  undefined4 *puVar13;
  longlong lVar14;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  if ((ulonglong)uRam000000014ab83d24 != 0) {
    puVar10 = puRam000000014ab83d28 + (ulonglong)uRam000000014ab83d24 * 0xc4;
    puVar11 = puRam000000014ab83d28;
    do {
      puVar13 = *(undefined4 **)(puVar11 + 2);
      uVar1 = puVar11[1];
      if ((ulonglong)uVar1 != 0) {
        lVar14 = 0;
        do {
          lVar2 = *(longlong *)((longlong)puVar13 + lVar14 + 8);
          if (lVar2 != 0) {
            FUN_1452e2b10(lVar2,*(undefined2 *)((longlong)puVar13 + lVar14));
          }
          *(undefined8 *)((longlong)puVar13 + lVar14 + 8) = 0;
          lVar14 = lVar14 + 0x18;
        } while ((ulonglong)uVar1 * 0x18 != lVar14);
        puVar13 = *(undefined4 **)(puVar11 + 2);
      }
      puVar11[1] = 0;
      if ((puVar11 + 4 != puVar13) && (puVar13 != (undefined4 *)0x0)) {
        FreeGameMemory(puVar13);
      }
      *puVar11 = 0x20;
      *(undefined8 *)(puVar11 + 2) = 0;
      puVar11 = puVar11 + 0xc4;
    } while (puVar11 != puVar10);
  }
  uRam000000014ab83d24 = 0;
  if (puRam000000014ab83d28 != (undefined4 *)0x0) {
    FreeGameMemory(puRam000000014ab83d28);
  }
  uRam000000014ab83d20 = 0;
  puRam000000014ab83d28 = (undefined4 *)0x0;
  if ((ulonglong)uRam000000014ab83d14 != 0) {
    puVar10 = puRam000000014ab83d18 + (ulonglong)uRam000000014ab83d14 * 0xc4;
    puVar11 = puRam000000014ab83d18;
    do {
      puVar13 = *(undefined4 **)(puVar11 + 2);
      uVar1 = puVar11[1];
      if ((ulonglong)uVar1 != 0) {
        lVar14 = 0;
        do {
          lVar2 = *(longlong *)((longlong)puVar13 + lVar14 + 8);
          if (lVar2 != 0) {
            FUN_1452e2b10(lVar2,*(undefined2 *)((longlong)puVar13 + lVar14));
          }
          *(undefined8 *)((longlong)puVar13 + lVar14 + 8) = 0;
          lVar14 = lVar14 + 0x18;
        } while ((ulonglong)uVar1 * 0x18 != lVar14);
        puVar13 = *(undefined4 **)(puVar11 + 2);
      }
      puVar11[1] = 0;
      if ((puVar11 + 4 != puVar13) && (puVar13 != (undefined4 *)0x0)) {
        FreeGameMemory(puVar13);
      }
      *puVar11 = 0x20;
      *(undefined8 *)(puVar11 + 2) = 0;
      puVar11 = puVar11 + 0xc4;
    } while (puVar11 != puVar10);
  }
  uRam000000014ab83d14 = 0;
  if (puRam000000014ab83d18 != (undefined4 *)0x0) {
    FreeGameMemory(puRam000000014ab83d18);
  }
  piVar6 = piRam000000014ab83d08;
  uRam000000014ab83d10 = 0;
  puRam000000014ab83d18 = (undefined4 *)0x0;
  if (iRam000000014ab83d04 != 0) {
    piVar9 = piRam000000014ab83d08;
    iVar8 = iRam000000014ab83d04;
    do {
      if (*piVar9 != 0) {
        iVar8 = iVar8 + -1;
        *piVar9 = 0;
        iRam000000014ab83d04 = iVar8;
      }
      piVar9 = piVar9 + 4;
    } while (iVar8 != 0);
  }
  if (piVar6 != (int *)0x0) {
    FreeGameMemory();
  }
  uRam000000014ab83d00 = 0;
  piRam000000014ab83d08 = (int *)0x0;
  uRam000000014ab83cec = 0;
  if (lRam000000014ab83cf0 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab83ce8 = 0;
  lRam000000014ab83cf0 = 0;
  uRam000000014ab83cdc = 0;
  if (lRam000000014ab83ce0 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab83cd8 = 0;
  lRam000000014ab83ce0 = 0;
  FUN_1441f6cb0(0x14ab83cb0);
  if (auRam000000014ab83c98._0_8_ != 0) {
    FreeGameMemory();
  }
  auRam000000014ab83c98 = ZEXT816(0);
  puRam000000014ab83b80 = &UNK_1465b8610;
  FUN_1441f7190();
  puRam000000014ab83c40 = &UNK_146647180;
  FUN_1457a3e30(0x14ab83bf0);
  FUN_1457a3e30(0x14ab83ba0);
  uVar5 = uRam000000014ab83b90;
  if ((sRam000000014ab83b9a == 0) || (uRam000000014ab83b90 == 0)) {
    return;
  }
  if (uRam000000014ab83b90 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar14 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar12 = *(longlong **)(lVar14 + 0x13a8);
    if (plVar12 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar14 + 0x13a8) = plVar4;
      plVar12 = plVar4;
    }
    cVar7 = (**(code **)(*plVar12 + 200))(plVar12,uVar5);
    if (cVar7 != '\0') {
      if (uVar5 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar12 + 0x10))();
      return;
    }
    if (((uVar5 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar5))
       && ((uVar5 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar5)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar7 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar5);
        if (cVar7 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar5);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBX == unaff_RDI) break;
      }
      FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}


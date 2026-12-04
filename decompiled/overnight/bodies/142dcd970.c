/* 142dcd970 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142dcd970(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  uint uVar5;
  char cVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  longlong *unaff_RSI;
  uint uVar13;
  longlong *plVar14;
  longlong *unaff_R12;
  longlong lVar15;
  longlong lVar16;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_c0 [128];
  
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (uVar1 != 0) {
    lVar9 = 0;
    do {
      puVar2 = *(undefined8 **)(*(longlong *)(param_2 + 8) + 8 + lVar9);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar9 = lVar9 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar9);
  }
  lVar9 = *(longlong *)(param_2 + 0x30);
  uVar13 = *(uint *)(param_2 + 0x28) * 0x10;
  if (uVar13 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                  (ulonglong)(uVar11 >> 4) * 0x110 + lVar9)))
      goto code_r0x000142dcd9fc;
      uVar11 = uVar11 + 1;
    } while (uVar13 != uVar11);
    uVar11 = uVar13;
  }
code_r0x000142dcd9fc:
  lVar15 = (ulonglong)(*(uint *)(param_2 + 0x28) & 0xfffffff) * 0x110;
  uVar8 = (ulonglong)((uVar11 & 0xf) << 4);
  lVar7 = (ulonglong)(uVar11 >> 4) * 0x110;
  if (lVar7 + uVar8 != lVar15) {
    lVar7 = lVar7 + 0x10 + uVar8;
    do {
      puVar2 = *(undefined8 **)(lVar9 + 8 + lVar7);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      uVar5 = uVar13;
      if (uVar11 != uVar13) {
        do {
          while( true ) {
            uVar11 = uVar11 + 1;
            if (uVar13 <= uVar11) break;
            uVar5 = uVar11;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                        (ulonglong)(uVar11 >> 4) * 0x110 + lVar9)))
            goto code_r0x000142dcda77;
          }
        } while (uVar11 != uVar13);
        uVar5 = uVar13;
      }
code_r0x000142dcda77:
      uVar11 = uVar5;
      lVar7 = (ulonglong)(uVar11 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar11 & 0xf) << 4);
    } while (lVar7 != lVar15 + 0x10);
  }
  lVar9 = *(longlong *)(param_2 + 0x40);
  if ((ulonglong)*(uint *)(param_2 + 0x38) != 0) {
    lVar7 = (ulonglong)*(uint *)(param_2 + 0x38) * 0x890 + lVar9;
    do {
      lVar15 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar9 + lVar15))) {
          *(undefined1 *)(lVar9 + lVar15) = 0x80;
          lVar12 = lVar15 * 0x88;
          *(undefined4 *)(lVar9 + 0x54 + lVar12) = 0;
          if (*(longlong *)(lVar9 + 0x58 + lVar12) != 0) {
            FreeGameMemory();
          }
          lVar12 = lVar12 + lVar9 + 0x10;
          *(undefined4 *)(lVar12 + 0x40) = 0;
          *(undefined8 *)(lVar12 + 0x48) = 0;
          *(undefined4 *)(lVar12 + 0x34) = 0;
          if (*(longlong *)(lVar12 + 0x38) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar12 + 0x30) = 0;
          *(undefined8 *)(lVar12 + 0x38) = 0;
          lVar10 = *(longlong *)(lVar12 + 0x10);
          uVar13 = *(uint *)(lVar12 + 0xc);
          if ((ulonglong)uVar13 != 0) {
            lVar16 = 0;
            do {
              FUN_140164010(*(undefined8 *)(lVar10 + lVar16));
              lVar16 = lVar16 + 0x10;
            } while ((ulonglong)uVar13 * 0x10 != lVar16);
            lVar10 = *(longlong *)(lVar12 + 0x10);
          }
          *(undefined4 *)(lVar12 + 0xc) = 0;
          if (lVar10 != 0) {
            FreeGameMemory(lVar10);
          }
          *(undefined4 *)(lVar12 + 8) = 0;
          *(undefined8 *)(lVar12 + 0x10) = 0;
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 != 0x10);
      lVar9 = lVar9 + 0x890;
    } while (lVar9 != lVar7);
    lVar9 = *(longlong *)(param_2 + 0x40);
  }
  *(undefined4 *)(param_2 + 0x3c) = 0;
  if (lVar9 != 0) {
    FreeGameMemory(lVar9);
  }
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  lVar9 = *(longlong *)(param_2 + 0x30);
  uVar13 = *(uint *)(param_2 + 0x28);
  if ((ulonglong)uVar13 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar9 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 1 + lVar7))) {
        *(undefined1 *)(lVar9 + 1 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 2 + lVar7))) {
        *(undefined1 *)(lVar9 + 2 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 3 + lVar7))) {
        *(undefined1 *)(lVar9 + 3 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 4 + lVar7))) {
        *(undefined1 *)(lVar9 + 4 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 5 + lVar7))) {
        *(undefined1 *)(lVar9 + 5 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 6 + lVar7))) {
        *(undefined1 *)(lVar9 + 6 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 7 + lVar7))) {
        *(undefined1 *)(lVar9 + 7 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 8 + lVar7))) {
        *(undefined1 *)(lVar9 + 8 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 9 + lVar7))) {
        *(undefined1 *)(lVar9 + 9 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 10 + lVar7))) {
        *(undefined1 *)(lVar9 + 10 + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xb + lVar7))) {
        *(undefined1 *)(lVar9 + 0xb + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xc + lVar7))) {
        *(undefined1 *)(lVar9 + 0xc + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xd + lVar7))) {
        *(undefined1 *)(lVar9 + 0xd + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xe + lVar7))) {
        *(undefined1 *)(lVar9 + 0xe + lVar7) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xf + lVar7))) {
        *(undefined1 *)(lVar9 + 0xf + lVar7) = 0x80;
      }
      lVar7 = lVar7 + 0x110;
    } while ((ulonglong)uVar13 * 0x110 != lVar7);
    lVar9 = *(longlong *)(param_2 + 0x30);
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (lVar9 != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  lVar9 = *(longlong *)(param_2 + 0x20);
  uVar13 = *(uint *)(param_2 + 0x18);
  if ((ulonglong)uVar13 != 0) {
    lVar7 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar9 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 1 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 1) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 2 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 2) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 3 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 3) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 4 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 4) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 5 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 5) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 6 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 6) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 7 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 7) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 8 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 8) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 9 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 9) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 10 + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 10) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xb + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 0xb) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xc + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 0xc) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xd + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 0xd) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xe + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 0xe) = 0x80;
        FUN_142dcdf10();
      }
      if (!SBORROW1('\0',*(char *)(lVar9 + 0xf + lVar7))) {
        *(undefined1 *)(lVar9 + lVar7 + 0xf) = 0x80;
        FUN_142dcdf10();
      }
      lVar7 = lVar7 + 0xf10;
    } while ((ulonglong)uVar13 * 0xf10 != lVar7);
    lVar9 = *(longlong *)(param_2 + 0x20);
  }
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (lVar9 != 0) {
    FreeGameMemory(lVar9);
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar8 = *(ulonglong *)(param_2 + 8), uVar8 == 0)) {
    return;
  }
  if (uVar8 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar14 = *(longlong **)(lVar9 + 0x13a8);
    if (plVar14 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar9 + 0x13a8) = plVar4;
      plVar14 = plVar4;
    }
    cVar6 = (**(code **)(*plVar14 + 200))(plVar14,uVar8);
    if (cVar6 != '\0') {
      if (uVar8 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar14 + 0x10))();
      return;
    }
    if (((uVar8 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar8))
       && ((uVar8 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar8)))
       ) {
      FUN_14005a140(auStack_c0 + 0x98);
      for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
        cVar6 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar8);
        if (cVar6 != '\0') {
          FUN_14005a120(auStack_c0 + 0x98);
          if (unaff_RSI != (longlong *)0x0) {
            FUN_140093420(unaff_RSI,uVar8);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RSI == unaff_R12) break;
      }
      FUN_14005a120(auStack_c0 + 0x98);
code_r0x000140003bf4:
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}


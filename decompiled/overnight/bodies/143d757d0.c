/* 143d757d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d757d0(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  char cVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  longlong lVar19;
  int iVar20;
  ulonglong uVar21;
  longlong *plVar22;
  int iVar23;
  uint uVar24;
  longlong lVar25;
  float fVar26;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined8 uStack_48;
  
  if (_DAT_14a922bd0 == 0) {
    return;
  }
  iVar23 = *(int *)(param_2 + 0x20);
  iVar20 = (uint)DAT_1493f35e0 << 3;
  uStack_48 = &UNK_142788786;
  lVar19 = _DAT_14a922bd0;
  lVar15 = FUN_145647140();
  lVar15 = -lVar15;
  *(undefined8 *)((longlong)register0x00000020 + lVar15 + 0x17ff0) = unaff_XMM6_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar15 + 0x17ff8) = unaff_XMM6_Qb;
  iVar14 = *(int *)(lVar19 + 0x23110) / iVar20;
  iVar20 = *(int *)(lVar19 + 0x23110) % iVar20;
  iVar12 = iVar23;
  if (iVar20 < iVar23) {
    iVar12 = iVar20;
  }
  uVar24 = iVar12 + iVar14 * iVar23;
  uVar18 = (uint)(iVar23 < iVar20) + iVar14 + uVar24;
  if (uVar24 < uVar18) {
    fVar26 = -1e+06;
    lVar25 = (ulonglong)uVar24 + 0x3e22;
    uVar17 = 0;
    do {
      lVar8 = *(longlong *)(lVar19 + lVar25 * 8);
      *(undefined1 *)((longlong)register0x00000020 + lVar15 + -0x11) = 0;
      *(undefined1 *)((longlong)register0x00000020 + lVar15 + -0x12) = 0;
      *(undefined **)((longlong)&uStack_48 + lVar15) = &UNK_142788809;
      cVar13 = FUN_144dd7160(lVar19,lVar8,(longlong)register0x00000020 + lVar15 + -0x11,
                             (longlong)register0x00000020 + lVar15 + -0x12);
      uVar21 = uVar17;
      if (cVar13 != '\0') {
        if ((*(char *)(lVar8 + 0x30) == '\x03') &&
           ((*(uint *)(lVar8 + 0xe8) & 0x380000) != 0x180000)) {
          uVar7 = *(undefined4 *)(lVar8 + 0x9c);
          *(undefined **)((longlong)&uStack_48 + lVar15) = &UNK_142788835;
          lVar16 = FUN_144e63d10(uVar7);
          if (lVar16 != 0) {
            if ((*(float *)(lVar16 + 0x648) != fVar26) ||
               (NAN(*(float *)(lVar16 + 0x648)) || NAN(fVar26))) goto code_r0x00014278884a;
          }
        }
        else {
code_r0x00014278884a:
          uVar5 = *(undefined1 *)((longlong)register0x00000020 + lVar15 + -0x11);
          uVar6 = *(undefined1 *)((longlong)register0x00000020 + lVar15 + -0x12);
          uVar21 = (ulonglong)((int)uVar17 + 1);
          lVar16 = uVar17 * 0x10;
          *(longlong *)((longlong)register0x00000020 + lVar16 + lVar15 + -0x10) = lVar8;
          *(undefined1 *)((longlong)register0x00000020 + lVar16 + lVar15 + -8) = uVar5;
          *(undefined1 *)((longlong)register0x00000020 + lVar16 + lVar15 + -7) = uVar6;
        }
      }
    } while ((lVar25 - 0x3e21U < (ulonglong)uVar18) &&
            (lVar25 = lVar25 + 1, uVar17 = uVar21, (int)uVar21 != 0x20));
    if ((int)uVar21 != 0) {
      puVar2 = (ulonglong *)(lVar19 + 0x23340);
      *(undefined **)((longlong)&uStack_48 + lVar15) = &UNK_142788892;
      AcquireRecursiveGameLock(puVar2);
      lVar25 = 0;
      do {
        iVar23 = *(int *)(lVar19 + 0x23338);
        if ((longlong)iVar23 == 0x20) break;
        *(int *)(lVar19 + 0x23338) = iVar23 + 1;
        puVar4 = (undefined8 *)((longlong)register0x00000020 + lVar25 + lVar15 + -0x10);
        uVar9 = puVar4[1];
        lVar25 = lVar25 + 0x10;
        puVar3 = (undefined8 *)(lVar19 + 0x23138 + (longlong)iVar23 * 0x10);
        *puVar3 = *puVar4;
        puVar3[1] = uVar9;
      } while (uVar21 * 0x10 != lVar25);
      uVar9 = *(undefined8 *)((longlong)register0x00000020 + lVar15 + 0x18008);
      uVar10 = *(undefined8 *)((longlong)register0x00000020 + lVar15 + 0x18018);
      uVar11 = *(undefined8 *)((longlong)register0x00000020 + lVar15 + 0x18020);
      piVar1 = (int *)(lVar19 + 0x23350);
      *piVar1 = *piVar1 + -1;
      uVar17 = *puVar2;
      if (*piVar1 == 0) {
        do {
          uVar21 = uVar17;
          LOCK();
          if (uVar21 == *puVar2) {
            *puVar2 = (ulonglong)((int)uVar21 - 1) | 0xffffffff00000000;
            uVar17 = uVar21;
          }
          else {
            uVar17 = *puVar2;
          }
          UNLOCK();
        } while (uVar21 != uVar17);
        if ((uVar21 & 0xfffffffe) != 0) {
          *(undefined8 *)((longlong)register0x00000020 + lVar15 + 0x18040) = uVar11;
          *(undefined8 *)((longlong)register0x00000020 + lVar15 + 0x18038) = uVar10;
          *(undefined8 *)((longlong)register0x00000020 + lVar15 + 0x18030) = uVar9;
          lVar25 = *(longlong *)(lVar19 + 0x23348);
          plVar22 = (longlong *)(lVar19 + 0x23348);
          *(longlong *)((longlong)register0x00000020 + lVar15 + 0x18028) = lVar25;
          while( true ) {
            while (lVar25 < 0) {
              *(undefined **)((longlong)register0x00000020 + lVar15 + 0x17ff8) = &UNK_140019c89;
              cVar13 = FUN_1400062d0(plVar22,1,
                                     (longlong *)((longlong)register0x00000020 + lVar15 + 0x18028));
              if (cVar13 != '\0') {
                return;
              }
              lVar25 = *(longlong *)((longlong)register0x00000020 + lVar15 + 0x18028);
            }
            LOCK();
            if (lVar25 == *plVar22) {
              *plVar22 = lVar25 + 0x100000000;
            }
            else {
              lVar25 = *plVar22;
            }
            UNLOCK();
            if (*(longlong *)((longlong)register0x00000020 + lVar15 + 0x18028) == lVar25) break;
            *(longlong *)((longlong)register0x00000020 + lVar15 + 0x18028) = lVar25;
          }
          return;
        }
      }
      return;
    }
  }
  return;
}


/* 143a50b40 | Ghidra decompilation */

void FUN_143a50b40(longlong *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  byte bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  byte bVar16;
  ulonglong uVar17;
  longlong lVar18;
  bool bVar19;
  
  lVar8 = *param_1;
  if (lVar8 == 0) {
    return;
  }
  FUN_140dd1b60(lVar8,0,0,0);
  lVar8 = FUN_144e63d10(*(undefined4 *)(lVar8 + 0x9c));
  if (lVar8 == 0) {
    return;
  }
  uVar15 = *(ulonglong *)(lVar8 + 8) & 0xfffffffffffffff0;
  uVar1 = *(undefined4 *)(uVar15 + 0x9c);
  lVar9 = FUN_1450f21c0(uVar1);
  lVar10 = FUN_144fa1860(uVar1);
  lVar11 = FUN_144ef6280(uVar1);
  bVar13 = *(byte *)(uVar15 + 0x31);
  cVar6 = FUN_144e238f0(uVar1);
  if ((bVar13 & 4) == 0) {
    if (((lVar9 == 0) || (lVar12 = *(longlong *)(lVar9 + 0x28), lVar12 == 0)) ||
       (*(int *)(lVar12 + 0x10) == 0)) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(ulonglong *)(*(longlong *)(lVar12 + 8) + 0x30);
      if (((*(char *)(lVar12 + 0x156) == '\x02') && ((bVar13 & 2) == 0)) &&
         ((*(char *)(lVar9 + 0x58d) == '\0' ||
          (*(longlong *)(lVar8 + 0x860) != *(longlong *)(uVar15 + 0x38))))) {
        uVar17 = (ulonglong)((uint)uVar17 & 0xa30000);
      }
    }
    uVar15 = uVar17 | 0x20000000000;
    if (cVar6 == '\0') {
      uVar15 = uVar17;
    }
    uVar17 = uVar15;
    if (cRam0000000149fd6618 != '\0') {
      uVar17 = uVar15 | 0x400000;
    }
    if ((*(byte *)(lVar8 + 0x222) & 1) == 0) {
      if ((*(byte *)(lVar8 + 0x22a) & 2) != 0) {
        uVar17 = uVar15 | 0x400000;
      }
    }
    else {
      uVar17 = uVar17 & 0xffffffffffbfffff;
    }
  }
  else {
    uVar17 = 0;
  }
  lVar12 = FUN_144e525d0(uVar1);
  if (((lVar12 != 0) && (*(char *)(lVar12 + 0x92) == '\x01')) &&
     ((ulonglong)*(uint *)(lVar12 + 0x1c) != 0)) {
    lVar3 = *(longlong *)(lVar12 + 0x20);
    lVar18 = (ulonglong)*(uint *)(lVar12 + 0x1c) * 8;
    lVar12 = 0;
    if ((bVar13 & 4) == 0) {
      do {
        plVar4 = *(longlong **)(lVar3 + lVar12);
        lVar5 = *plVar4;
        if (lVar5 != 0) {
          uVar15 = *(ulonglong *)(*(longlong *)(lVar5 + 8) + 0x30);
          if ((char)plVar4[9] == '\x01') {
            uVar14 = (ulonglong)((uint)uVar15 & 0x3e00000);
            if (*(char *)(lVar5 + 0x156) != '\x01') {
              uVar14 = uVar15;
            }
            uVar14 = uVar14 & uVar17;
            uVar17 = uVar17 ^ uVar14;
          }
          else {
            uVar14 = uVar15 & 0xffffffffffbfffff;
            if ((*(byte *)(lVar8 + 0x222) & 1) == 0) {
              uVar14 = uVar15;
            }
          }
          FUN_145310da0(plVar4,uVar14);
        }
        lVar12 = lVar12 + 8;
      } while (lVar18 != lVar12);
    }
    else {
      do {
        plVar4 = *(longlong **)(lVar3 + lVar12);
        lVar5 = *plVar4;
        if (lVar5 != 0) {
          if ((char)plVar4[9] == '\x01') {
            uVar14 = *(ulonglong *)(*(longlong *)(lVar5 + 8) + 0x30);
            uVar15 = (ulonglong)((uint)uVar14 & 0x3e00000);
            if (*(char *)(lVar5 + 0x156) != '\x01') {
              uVar15 = uVar14;
            }
            uVar15 = uVar15 & uVar17;
            uVar17 = uVar17 ^ uVar15;
          }
          else {
            uVar15 = 0;
          }
          FUN_145310da0(plVar4,uVar15);
        }
        lVar12 = lVar12 + 8;
      } while (lVar18 != lVar12);
    }
  }
  if (lVar9 == 0) {
    uVar7 = 0x40000;
  }
  else {
    lVar9 = *(longlong *)(lVar9 + 0x28);
    uVar7 = 0;
    if (((lVar9 != 0) && (*(int *)(lVar9 + 0x10) != 0)) && ((*(byte *)(lVar9 + 0x19) & 0x10) == 0))
    {
      *(ulonglong *)(lVar9 + 0x100) = uVar17;
    }
  }
  uVar2 = *(uint *)(lVar8 + 0x238);
  *(uint *)(lVar8 + 0x238) = uVar2 & 0xfffbffff | uVar7;
  lVar9 = *(longlong *)(lVar8 + 0x860);
  if ((lVar9 != 0) && (*(int *)(lVar9 + 0x10) != 0)) {
    if ((uVar2 >> 9 & 1) == 0 && (bVar13 & 4) == 0) {
      uVar15 = *(ulonglong *)(*(longlong *)(lVar9 + 8) + 0x30);
      if ((lVar11 != 0) &&
         (((*(byte *)(lVar11 + 0x22) & 8) != 0 || ((*(byte *)(lVar11 + 0xae) & 8) != 0)))) {
        uVar15 = uVar15 | 0x200000000;
      }
      uVar17 = uVar15 | 0x20000000000;
      if (cVar6 == '\0') {
        uVar17 = uVar15;
      }
      uVar15 = (ulonglong)((uint)uVar17 & 0x230000);
      if ((bVar13 & 2) != 0) {
        uVar15 = uVar17;
      }
      uVar17 = uVar15 | 0x400000;
      if (cRam0000000149fd6618 == '\0') {
        uVar17 = uVar15;
      }
      if (lVar10 == 0) {
        bVar16 = 0;
        bVar13 = 0;
      }
      else {
        bVar16 = (byte)((uint)*(undefined8 *)(lVar10 + 0xe48) >> 0xb) & 1;
        bVar13 = (byte)((ulonglong)*(undefined8 *)(lVar10 + 0xe48) >> 0x23) & 1;
      }
      if (lVar11 != 0) {
        if ((*(byte *)(lVar11 + 0x2e) & 0x10) == 0) {
          bVar19 = (*(byte *)(lVar11 + 0xba) & 0x10) == 0;
        }
        else {
          bVar19 = false;
        }
        uVar15 = uVar17 | 0x400000000;
        if ((uVar17 & 8) == 0) {
          uVar15 = uVar17;
        }
        if (bVar19) {
          uVar15 = uVar17;
        }
        if (bVar16 != 0) {
          uVar15 = uVar17;
        }
        if ((*(uint *)(lVar8 + 0x220) & 0x2000) != 0) {
          uVar15 = uVar17;
        }
        if (bVar13 == 0) {
          uVar17 = uVar15;
        }
      }
      uVar15 = *(ulonglong *)(*(longlong *)(lVar9 + 8) + 0x28);
      if (lVar10 != 0) {
        uVar14 = uVar17 | 0x400000000;
        if ((*(byte *)(lVar10 + 0xe48) & 0x80) == 0) {
          uVar14 = uVar17;
        }
        if (bVar13 == 0) {
          uVar17 = uVar14;
        }
      }
      uVar14 = uVar17 & 0xffffffffffbfffff;
      if ((*(uint *)(lVar8 + 0x220) >> 0x10 & 1) == 0) {
        uVar14 = uVar17;
      }
      if ((((uint)uVar15 >> 0xb & 1) != 0) &&
         ((lVar8 = FUN_144f03110(*(undefined4 *)
                                  ((*(ulonglong *)(lVar8 + 8) & 0xfffffffffffffff0) + 0x9c)),
          lVar8 == 0 ||
          ((cVar6 = FUN_14296bbb0(*(undefined4 *)(lVar8 + 0x50)), cVar6 == '\0' &&
           (cVar6 = FUN_14296bc10(*(undefined4 *)(lVar8 + 0x4c)), cVar6 == '\0')))))) {
        uVar14 = uVar14 & 0xfffffffbffffffff;
      }
      uVar17 = uVar15 | 0x100000000000;
      if ((uVar14 & 0x210002) == 0) {
        uVar17 = uVar15;
      }
    }
    else {
      uVar14 = 0;
      uVar17 = 0;
    }
    *(ulonglong *)(lVar9 + 0xf8) = uVar17;
    if ((*(byte *)(lVar9 + 0x19) & 0x10) == 0) {
      *(ulonglong *)(lVar9 + 0x100) = uVar14;
    }
  }
  return;
}


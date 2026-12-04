/* 142c33ff0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001412e1ffd) */
/* WARNING: Removing unreachable block (ram,0x0001412e2250) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142c33ff0(longlong *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  bool bVar14;
  
  lVar7 = *param_1;
  lVar10 = *(longlong *)(lVar7 + 0x10);
  cVar4 = FUN_142c31980();
  if ((cVar4 != '\0') || (*(char *)(lVar7 + 0x399) != '\0')) {
    return;
  }
  uVar12 = *(undefined4 *)(lVar10 + 0x9c);
  lVar8 = FUN_1451cada0(uVar12);
  lVar9 = FUN_1450e1520(uVar12);
  if (lVar9 == 0 || lVar8 == 0) {
    return;
  }
  if ((((*(longlong *)(lVar9 + 0x88) == 0) ||
       (uVar1 = *(uint *)(*(longlong *)(lVar9 + 0x88) + 0x18), uVar1 == 0x1ffff)) ||
      (uVar11 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4),
      (~uVar11 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0)) ||
     (((uVar11 & 0x7fe0000) != (uVar1 & 0xfffe0000) || (*_DAT_14abbe2e8 == 0)))) {
    cVar4 = FUN_144e238f0(uVar12);
    if (cVar4 == '\0') {
      FUN_140ba8560(lVar7);
      lVar10 = FUN_1406d91a0(*(undefined4 *)(lVar10 + 0x9c));
      if (lVar10 != 0) {
        Call_1405332f0_140a4ab00(lVar9 + 0x10,lVar10 + 0x20,0);
      }
    }
    else {
      *(undefined1 *)(lVar7 + 0x399) = 1;
    }
  }
  if ((*(longlong *)(lVar9 + 0x88) == 0) ||
     (lVar10 = *(longlong *)(*(longlong *)(lVar9 + 0x88) + 0x20), lVar10 == 0)) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(longlong *)(lVar10 + 0x28);
  }
  lVar9 = FUN_140ba8560(lVar7);
  if (lVar10 == lVar9) {
    *(undefined1 *)(lVar7 + 0x399) = 1;
  }
  else if ((*(byte *)(lVar7 + 0x399) & 1) == 0) {
    return;
  }
  lVar10 = JumpTo_1450975b0_1452ce3c0(lVar8 + 0x1410,0);
  if (lVar10 == 0) {
    return;
  }
  *(byte *)(lVar10 + 0x11c9) = *(byte *)(lVar10 + 0x11c9) & 0xfe;
  bVar14 = true;
  if ((*(longlong *)(lVar10 + 0x28) == 0) ||
     (lVar7 = *(longlong *)(*(longlong *)(lVar10 + 0x28) + 0x28), lVar7 == 0)) {
    lVar7 = 0;
  }
  else {
    if ((((*(short *)(lVar7 + 0x118) == 0) || (**(longlong **)(lVar7 + 0x110) == 0)) ||
        (*(longlong *)(**(longlong **)(lVar7 + 0x110) + 0x28) == 0)) &&
       ((*(byte *)(*(longlong *)(lVar7 + 0x10) + 0x364) & 2) == 0)) {
      *(undefined1 *)(lVar10 + 0x1058) = 0;
      return;
    }
    bVar14 = false;
  }
  uVar1 = *(uint *)(lVar10 + 0x338);
  cVar4 = FUN_1450aa9b0();
  if (cVar4 == '\0') {
    cVar4 = FUN_1412e22d0();
    if (bVar14) {
      cVar3 = '\x01';
      if (cVar4 != '\0') goto code_r0x0001412e2088;
    }
    else {
code_r0x0001412e2023:
      cVar3 = cVar4;
      if ((*(short *)(lVar7 + 0x118) == 0) || (**(longlong **)(lVar7 + 0x110) == 0)) {
        bVar14 = false;
      }
      else {
        bVar14 = (*(uint *)(*(longlong *)(**(longlong **)(lVar7 + 0x110) + 0x10) + 0x1c) &
                 0xfffffffe) == 2;
      }
      if (bVar14 || cVar3 != '\0') goto code_r0x0001412e2088;
    }
    iVar6 = FUN_1452da2d0(lVar10,uVar1);
    if (iVar6 == 0) {
      *(undefined2 *)(lVar10 + 0x1058) = 5;
      return;
    }
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
    cVar4 = '\x01';
    if (!bVar14) goto code_r0x0001412e2023;
  }
code_r0x0001412e2088:
  if ((*(byte *)(lVar10 + 0x11cb) & 2) != 0) {
    uVar11 = *(uint *)(lVar10 + 0x11a0);
    uVar13 = *(uint *)(lVar10 + 0x338);
    if (uVar1 < *(ushort *)(lVar10 + 0x330)) {
      uVar13 = uVar1;
    }
    lVar7 = 0;
    if (uVar13 < *(ushort *)(lVar10 + 0x330)) {
      lVar7 = (ulonglong)uVar13 * 0x14 + *(longlong *)(lVar10 + 0x328);
    }
    uVar13 = uVar11 - *(int *)(lVar7 + 0xc);
    uVar11 = ~((int)uVar11 >> 0x1f) & uVar11;
    if ((int)uVar11 <= (int)uVar13) {
      uVar13 = uVar11;
    }
    if ((cVar3 == '\0') && (uVar11 = FUN_1452da330(lVar10,uVar1), (int)uVar11 < (int)uVar13)) {
      uVar13 = uVar11;
    }
    if (uVar13 != 0) {
      if ((*(byte *)(lVar10 + 0x11cb) & 2) == 0) {
        iVar6 = 0;
      }
      else {
        uVar11 = *(uint *)(lVar10 + 0x338);
        if (uVar1 < *(ushort *)(lVar10 + 0x330)) {
          uVar11 = uVar1;
        }
        lVar7 = 0;
        if (uVar11 < *(ushort *)(lVar10 + 0x330)) {
          lVar7 = (ulonglong)uVar11 * 0x14 + *(longlong *)(lVar10 + 0x328);
        }
        iVar6 = *(int *)(lVar7 + 0xc);
      }
      FUN_140dfa360(lVar10,iVar6 + uVar13,uVar1);
      lVar7 = FUN_145050850(*(undefined4 *)(lVar10 + 0x754),*(undefined8 *)(lVar10 + 0x758),
                            0x2efdde96);
      if (lVar7 != 0) {
        FUN_14101a360(*(undefined4 *)(lVar7 + 0x8c));
        if ((*(byte *)(lVar10 + 0x11cb) & 2) == 0) {
          uVar12 = 0;
        }
        else {
          if (*(ushort *)(lVar10 + 0x330) <= uVar1) {
            uVar1 = *(uint *)(lVar10 + 0x338);
          }
          lVar8 = 0;
          if (uVar1 < *(ushort *)(lVar10 + 0x330)) {
            lVar8 = (ulonglong)uVar1 * 0x14 + *(longlong *)(lVar10 + 0x328);
          }
          uVar12 = *(undefined4 *)(lVar8 + 0xc);
        }
        FUN_1411d3b70(lVar7,uVar12);
      }
    }
  }
  if (*(longlong **)(lVar10 + 0x348) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(lVar10 + 0x348) + 0x58))();
  }
  *(byte *)(lVar10 + 0x11c9) = *(byte *)(lVar10 + 0x11c9) & 0x7f;
  if (*(longlong **)(lVar10 + 0x348) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(lVar10 + 0x348) + 0x58))();
  }
  if (((*(byte *)(lVar10 + 0x11ca) & 1) != 0) && (-1 < *(char *)(lVar10 + 0x11c9))) {
    uVar2 = *(undefined8 *)(lVar10 + 0x28);
    cVar4 = FUN_1450e1330(uVar2,0x82);
    if ((cVar4 != '\0') || (cVar4 = FUN_1450e1330(uVar2,0x83), cVar4 != '\0')) {
      *(undefined1 *)(lVar10 + 0x1058) = 1;
      goto code_r0x0001412e211d;
    }
  }
  *(undefined1 *)(lVar10 + 0x1058) = 0;
code_r0x0001412e211d:
  *(undefined4 *)(lVar10 + 0x30c) = _DAT_14abbef40;
  cVar4 = *(char *)(lVar10 + 0x1058);
  do {
    if (cVar4 == '\0') {
      uVar5 = FUN_14053ad60(lVar10);
      goto code_r0x0001452f4700;
    }
    switch(cVar4) {
    case '\x01':
      uVar5 = FUN_14053b6f0(lVar10);
      goto code_r0x0001452f4700;
    case '\x02':
      uVar5 = FUN_14053b750(lVar10);
      goto code_r0x0001452f4700;
    case '\x03':
      uVar5 = FUN_14053b660(lVar10);
code_r0x0001452f4700:
      *(undefined1 *)(lVar10 + 0x1058) = uVar5;
      break;
    case '\x04':
      FUN_14053b630(lVar10);
      break;
    case '\x05':
      FUN_142524ff0(lVar10,0);
      break;
    case '\x06':
      FUN_142525100(lVar10);
      break;
    case '\a':
      FUN_142525160(lVar10);
    }
    bVar14 = *(char *)(lVar10 + 0x1058) == cVar4;
    cVar4 = *(char *)(lVar10 + 0x1058);
    if (bVar14) {
      return;
    }
  } while( true );
}


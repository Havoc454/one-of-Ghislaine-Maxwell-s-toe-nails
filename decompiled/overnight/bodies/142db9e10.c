/* 142db9e10 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141f834aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142db9e10(longlong *param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong unaff_GS_OFFSET;
  bool bVar17;
  bool bVar18;
  
  lVar7 = *param_1;
  uVar16 = *(ulonglong *)(lVar7 + 8) & 0xfffffffffffffff0;
  uVar14 = *(undefined4 *)(uVar16 + 0x9c);
  lVar8 = FUN_1450e1520(uVar14);
  lVar9 = FUN_1451cada0(uVar14);
  if (lVar9 == 0 || lVar8 == 0) {
    return;
  }
  cVar2 = FUN_144e238f0(uVar14);
  plVar10 = (longlong *)JumpTo_140fba6e0_140fba6c0(lVar9 + 0x1410);
  if ((*plVar10 == 0) || (plVar10[1] == 0)) {
    bVar17 = true;
  }
  else {
    lVar11 = FUN_140c59a30(uVar14);
    uVar14 = *(undefined4 *)(uVar16 + 0x9c);
    bVar17 = lVar11 == 0;
  }
  lVar11 = FUN_144eda820(uVar14);
  if (lVar11 == 0) {
    bVar18 = false;
  }
  else {
    bVar18 = (*(uint *)(lVar11 + 0x368) & 0x10002) != 0;
  }
  bVar3 = 1;
  if (*(int *)(lVar7 + 0x9b8) == 1) {
    bVar3 = FUN_145234ca0(lVar7);
  }
  if ((((*(byte *)(lVar7 + 0x13) & 0x10) == 0) || ((*(byte *)(lVar7 + 0x55f) & 4) != 0)) ||
     (cVar4 = FUN_144ef6160(uVar16), cVar4 == '\0')) {
    bVar3 = 0;
  }
  else {
    bVar5 = FUN_140fe6160(uVar16);
    bVar3 = bVar3 | bVar5 ^ 1;
    if (bVar18 || bVar3 != 0) {
      bVar3 = bVar3 ^ 1;
    }
    else {
      bVar3 = (*(byte *)(lVar7 + 0x56d) & 4) >> 2;
    }
  }
  uVar1 = *(uint *)(lVar7 + 0x570);
  cVar4 = FUN_144e238f0(*(undefined4 *)(uVar16 + 0x9c));
  if ((cVar4 != '\0') && ((*(uint *)(lVar7 + 0x9b8) & 0xfffffffe) != 2)) {
    return;
  }
  if ((uVar1 & 0x400110) == 0) {
    uVar15 = *(uint *)(lVar7 + 0x10);
    if (((*(byte *)(lVar7 + 0x14) & 0x80) == 0) && ((~bVar3 & (uVar15 >> 0x1c & 1) == 0) != 0))
    goto code_r0x000142dba4a7;
  }
  else {
    uVar15 = *(uint *)(lVar7 + 0x10);
  }
  cVar4 = FUN_1416a37a0(lVar7);
  if (((uVar15 >> 0x1c & 1) != 0) &&
     (*(uint *)(lVar7 + 0x10) = uVar15 & 0xefffffff,
     *(longlong *)(lVar7 + 0x28) != 0 || *(longlong *)(lVar7 + 0x18) != 0)) {
    (**(code **)(lVar7 + 0x30))(lVar7 + 0x18);
  }
  if (((char)*(uint *)(lVar7 + 0x14) < '\0') &&
     (*(uint *)(lVar7 + 0x14) = *(uint *)(lVar7 + 0x14) & 0xffffff7f,
     *(longlong *)(lVar7 + 0x28) != 0 || *(longlong *)(lVar7 + 0x18) != 0)) {
    (**(code **)(lVar7 + 0x30))(lVar7 + 0x18);
  }
  if (cVar4 != '\0') {
    uVar15 = *(uint *)(lVar7 + 0x10);
code_r0x000142dba4a7:
    if (((uVar15 >> 0x15 & 1) == 0) ||
       (cVar2 = FUN_141137350(*(undefined8 *)(lVar7 + 8)), cVar2 == '\0')) {
      return;
    }
    JumpTo_144fa99b0_144fa99a0(lVar9 + 0x14c8);
    *(undefined4 *)(lVar9 + 0x14d8) = 1;
    puVar13 = (undefined4 *)(lVar9 + 0x1570);
    lVar7 = FUN_1414f5710(*puVar13);
    if (lVar7 != 0) {
      FUN_1414f5780(lVar7 + 0x2430,puVar13);
    }
    *(undefined4 *)(lVar9 + 0x157c) = 0;
    *puVar13 = 0x1ffff;
    return;
  }
  uVar12 = FUN_140669080(uVar16,0,0);
  iVar6 = FUN_140668f90(uVar12);
  if ((iVar6 == 2) && (lVar11 = FUN_144eda820(*(undefined4 *)(uVar16 + 0x9c)), lVar11 != 0)) {
    FUN_1409a0580(lVar11,0);
  }
  if (cVar2 == '\0') {
    if ((uVar1 & 0x110) != 0) {
      lVar9 = 0x14abb6900;
      if (*(longlong *)(lVar8 + 0x90) != 0) {
        lVar9 = *(longlong *)(lVar8 + 0x90);
      }
code_r0x000142dba5af:
      Call_1405332f0_140a4ab00(lVar8 + 0x10,lVar9,0);
      goto code_r0x000142dba625;
    }
    if ((*(byte *)(lVar7 + 0x572) & 0x40) != 0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar9 = FUN_1457b7fc0(uVar16);
      if ((((lVar9 != 0) && (*(longlong *)(lVar9 + 0x78) != 0)) &&
          (lVar11 = *(longlong *)(*(longlong *)(lVar9 + 0x78) + 0x28), lVar11 != 0)) &&
         (*(int *)(*(longlong *)(lVar11 + 0x10) + 0x30) != 0)) {
        lVar9 = lVar9 + 0x20;
        goto code_r0x000142dba5af;
      }
    }
  }
  else if (!bVar17) {
    Call_142563090_142562fe0(lVar9 + 0x1410,0,0,0,*(int *)(lVar7 + 0x9b4) == 1,0);
    goto code_r0x000142dba625;
  }
  FUN_141463af0(lVar8 + 0x10,1);
code_r0x000142dba625:
  *(undefined4 *)(lVar7 + 0x9ac) = _DAT_14abbef40;
  return;
}


/* 145a9cbc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_141d18bc0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  bool bVar17;
  
  lVar4 = lRam000000014a9b33c0;
  uVar8 = *(uint *)(param_1 + 0x10);
  uVar13 = (ulonglong)uVar8 & 0x1ffff;
  if ((uVar13 == 0x1ffff) ||
     (plVar3 = *(longlong **)((ulonglong)(uVar8 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar3 == (longlong *)0x0)) {
    lVar15 = 0;
  }
  else {
    uVar9 = *(uint *)(plVar3[5] + uVar13 * 4);
    lVar15 = 0;
    if (uVar8 >> 0x16 == (uVar9 >> 0x11 & 0x3ff) &&
        (uVar9 & *(uint *)(plVar3 + 6)) == *(uint *)(plVar3 + 6)) {
      lVar15 = (ulonglong)(uint)((int)plVar3[1] * (int)uVar13) + *plVar3;
    }
  }
  uVar8 = *(uint *)(param_2 + 0x10);
  uVar13 = (ulonglong)uVar8 & 0x1ffff;
  if ((uVar13 == 0x1ffff) ||
     (plVar3 = *(longlong **)((ulonglong)(uVar8 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar3 == (longlong *)0x0)) {
    lVar10 = 0;
  }
  else {
    uVar9 = *(uint *)(plVar3[5] + uVar13 * 4);
    lVar10 = 0;
    if (uVar8 >> 0x16 == (uVar9 >> 0x11 & 0x3ff) &&
        (uVar9 & *(uint *)(plVar3 + 6)) == *(uint *)(plVar3 + 6)) {
      lVar10 = (ulonglong)(uint)((int)plVar3[1] * (int)uVar13) + *plVar3;
    }
  }
  if (lVar15 == lVar10) {
    if ((lVar15 == 0) || (*(char *)(lVar15 + 0x30) != '\x03')) {
      lVar10 = *(longlong *)(_DAT_14abbf348 + 0x28);
      uVar13 = (ulonglong)((*(uint *)(param_1 + 0x28) & 0xffff) << 4);
      if (*(short *)(lVar10 + 8 + uVar13) == (short)(*(uint *)(param_1 + 0x28) >> 0x10)) {
        lVar12 = *(longlong *)(uVar13 + lVar10);
      }
      else {
        lVar12 = 0;
      }
      uVar13 = (ulonglong)((*(uint *)(param_2 + 0x28) & 0xffff) << 4);
      if (*(short *)(lVar10 + 8 + uVar13) == (short)(*(uint *)(param_2 + 0x28) >> 0x10)) {
        lVar10 = *(longlong *)(lVar10 + uVar13);
      }
      else {
        lVar10 = 0;
      }
      if (lVar12 == 0) {
        bVar16 = false;
      }
      else {
        bVar16 = *(char *)(lVar12 + 0x155) == '\x01';
      }
      if (lVar10 == 0) {
        bVar17 = false;
      }
      else {
        bVar17 = *(char *)(lVar10 + 0x155) == '\x01';
      }
      if ((!bVar17) && (bVar16)) {
        return -1;
      }
      if (!(bool)(bVar16 | bVar17 ^ 1U)) {
        return 1;
      }
      uVar13 = *(ulonglong *)(param_1 + 0x60);
      uVar14 = *(ulonglong *)(lRam000000014a9b33c0 + 0x10);
      uVar8 = *(uint *)(lRam000000014a9b33c0 + 0x18);
      uVar11 = uVar14 & uVar13;
      if (uVar8 <= uVar11) {
        uVar11 = 0;
      }
      uVar9 = *(uint *)(lRam000000014a9b33c0 + 0x1c);
      lVar10 = *(longlong *)(lRam000000014a9b33c0 + 0x20);
      bVar5 = FUN_144dd7660(*(undefined4 *)(lVar10 + 0x40 + uVar11 * uVar9),2);
      uVar11 = *(ulonglong *)(param_2 + 0x60);
      uVar14 = uVar14 & uVar11;
      if (uVar8 <= uVar14) {
        uVar14 = 0;
      }
      bVar6 = FUN_144dd7660(*(undefined4 *)(lVar10 + 0x40 + uVar14 * uVar9),2);
      if ((bVar6 == 0) && (bVar5 == 1)) {
        return -1;
      }
      if ((byte)(bVar5 | bVar6 ^ 1) != 1) {
        return 1;
      }
      if ((lVar15 != 0) && (*(char *)(lVar15 + 0x30) == '\x02')) {
        uVar14 = *(ulonglong *)(lVar4 + 0x218);
        uVar13 = uVar13 & 0xffff;
        uVar11 = uVar11 & 0xffff;
        if (uVar13 == uVar14 && uVar11 != uVar14) {
          return -1;
        }
        if (uVar13 != uVar14 && uVar11 == uVar14) {
          return 1;
        }
      }
    }
    else {
      puVar1 = (undefined8 *)(param_1 + 0x28);
      uVar8 = FUN_141d18fa0(puVar1);
      puVar2 = (undefined8 *)(param_2 + 0x28);
      uVar9 = FUN_141d18fa0(puVar2);
      if ((uVar8 < 400) && (uVar9 < 400)) goto code_r0x000141d18ec5;
      if (uVar8 == uVar9) {
        cVar7 = FUN_14264b570(*puVar1);
        bVar5 = 1;
        if (cVar7 != '\0') {
          bVar5 = FUN_1413adb00(*puVar1);
          bVar5 = bVar5 ^ 1;
        }
        cVar7 = FUN_14264b570(*puVar2);
        if (cVar7 == '\0') {
          bVar6 = 0;
        }
        else {
          bVar6 = FUN_1413adb00(*puVar2);
        }
        if ((bVar5 | bVar6) != 1) {
          return -1;
        }
        if ((bVar5 & bVar6) != 0) {
          return 1;
        }
      }
      else if (uVar8 < uVar9) {
        return 1;
      }
      if (uVar9 < uVar8) {
        return -1;
      }
    }
    bVar16 = *(float *)(param_2 + 0x6c) == *(float *)(param_1 + 0x6c);
    bVar17 = *(float *)(param_2 + 0x6c) < *(float *)(param_1 + 0x6c);
  }
  else {
code_r0x000141d18ec5:
    bVar16 = *(float *)(param_2 + 0x6c) == *(float *)(param_1 + 0x6c);
    bVar17 = *(float *)(param_2 + 0x6c) < *(float *)(param_1 + 0x6c);
  }
  return (uint)(bVar17 || bVar16) * 2 + -1;
}


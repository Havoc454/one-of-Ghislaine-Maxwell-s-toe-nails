/* 143aee7e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143aee7e0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  ulonglong in_RAX;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  uVar1 = *param_1;
  if (uVar1 == 0x1ffff) {
    return in_RAX;
  }
  uVar7 = (ulonglong)(uVar1 & 0x1ffff);
  uVar2 = *(uint *)(_DAT_14abbe2e8[5] + uVar7 * 4);
  if ((~uVar2 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) {
    return uVar7;
  }
  if ((uVar2 & 0x7fe0000) != (uVar1 & 0xfffe0000)) {
    return uVar7;
  }
  if (*_DAT_14abbe2e8 == 0) {
    return uVar7;
  }
  lVar9 = *_DAT_14abbe2e8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]);
  if (lVar9 != 0) {
    lVar4 = FUN_144e258f0();
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = *(longlong *)(lVar4 + 0x170);
    }
    lVar5 = FUN_1450bb780(*(undefined4 *)(lVar9 + 0x9c));
    if ((lVar5 != 0) && (uVar7 = *(ulonglong *)(lVar5 + 0x110), uVar7 != 0)) {
      FUN_145a4f050(*(undefined4 *)(uVar7 + 4),*(undefined8 *)(uVar7 + 8));
      if (lVar4 == 0) {
        return uVar7;
      }
      if (*(char *)(lVar9 + 0x30) == '\x02') {
        return uVar7;
      }
      if (*(short *)(lVar4 + 0x154) == *(short *)(lVar4 + 0x188)) {
        return uVar7;
      }
      uVar8 = FUN_144e258f0(lVar9);
      FUN_1418c6e30(uVar7,uVar8);
      return uVar7;
    }
    lVar6 = FUN_141cedde0(lVar9);
    if ((lVar6 != 0) &&
       (((lVar4 == 0 || (*(char *)(lVar9 + 0x30) == '\x02')) ||
        (*(short *)(lVar4 + 0x154) == *(short *)(lVar4 + 0x188))))) {
      FUN_145a4f090(lVar6,lVar9);
      if ((*(char *)(lVar9 + 0x30) == '\x04') &&
         (cVar3 = JumpTo_14501d390_14501d380(*(undefined4 *)(lVar9 + 0x9c)), cVar3 == '\0')) {
        FUN_1401de7d0(lVar9);
      }
      uVar7 = AllocateGameMemory16(0x60);
      FUN_145a4f340(uVar7,lVar9,lVar6);
      FUN_145a4f050(*(undefined4 *)(uVar7 + 4),*(undefined8 *)(uVar7 + 8));
      if (lVar5 != 0) {
        *(ulonglong *)(lVar5 + 0x110) = uVar7;
      }
      FUN_145a4f190(uVar7,1);
      return uVar7;
    }
  }
  return 0;
}


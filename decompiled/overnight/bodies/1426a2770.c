/* 1426a2770 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140e5bb50) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1426a2770(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 unaff_RBX;
  ulonglong uVar7;
  undefined4 uVar8;
  undefined8 in_stack_ffffffffffffffd8;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffd8 >> 0x20);
  lVar6 = *param_1;
  lVar1 = param_1[1];
  if (lVar6 == lVar1) {
    return 0;
  }
  lVar4 = FUN_145311f50(*(undefined4 *)(lVar6 + 0x9c));
  if (lVar4 == 0) {
    FUN_14052a0c0(uRam000000014ab56e30,lVar6,*(undefined2 *)(lVar6 + 0xc0),0x20045,1,1,1,1,
                  CONCAT44(uVar8,5));
    lVar4 = FUN_145311f50(*(undefined4 *)(lVar6 + 0x9c));
    if (lVar4 == 0) {
      return 0;
    }
  }
  cVar3 = *(char *)(lVar1 + 0x30);
  uVar7 = *(ulonglong *)(lVar4 + 8) & 0xfffffffffffffff0;
  uVar8 = *(undefined4 *)(uVar7 + 0x9c);
  cVar2 = FUN_144e72540(uVar8);
  if (cVar2 == '\0') {
code_r0x000140e5baab:
    if (cVar3 != '\x03') goto code_r0x000140e5badf;
    if (*(short *)(lVar1 + 0xc0) == 3) {
      return 0;
    }
  }
  else {
    uVar5 = FUN_144e59150(uVar8);
    cVar2 = FUN_144ef62d0(uVar5,0);
    if ((cVar3 != '\x03') || (cVar2 == '\0')) goto code_r0x000140e5baab;
    cVar2 = JumpTo_144e72540_144e72530(*(undefined4 *)(lVar1 + 0x9c));
    if (cVar2 != '\0') {
      return 0;
    }
    if (*(short *)(lVar1 + 0xc0) == 3) {
      return 0;
    }
  }
  cVar2 = FUN_144fe0120(uVar7,lVar1,0,1,1,1,unaff_RBX);
  if (cVar2 != '\0') {
    return 0;
  }
code_r0x000140e5badf:
  FUN_1453b2fa0(lVar4);
  lVar6 = FUN_141097610(lVar4,lVar1);
  if (lVar6 != 0) {
    *(int *)(lVar6 + 0x68) = _DAT_14abbef40 + 10000;
    return lVar6;
  }
  if ((cVar3 == '\x03') && (cVar3 = FUN_140c44620(lVar4,lVar1,0), cVar3 == '\0')) {
    return 0;
  }
  lVar6 = FUN_1418e9320(lVar4,lVar1,0);
  if (lVar6 == 0) {
    lVar6 = 0;
  }
  else {
    *(int *)(lVar6 + 0x68) = _DAT_14abbef40 + 10000;
  }
  FUN_140b5c310(lVar4);
  return lVar6;
}


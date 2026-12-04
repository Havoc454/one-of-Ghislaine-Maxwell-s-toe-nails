/* 143cf3f20 | Ghidra decompilation */

longlong FUN_143cf3f20(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar3 = FUN_144e258f0();
    if (lVar3 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(longlong *)(lVar3 + 0x170);
    }
    lVar4 = FUN_1450bb780(*(undefined4 *)(lVar1 + 0x9c));
    if ((lVar4 != 0) && (lVar5 = *(longlong *)(lVar4 + 0x110), lVar5 != 0)) {
      FUN_145a4f050(*(undefined4 *)(lVar5 + 4),*(undefined8 *)(lVar5 + 8));
      if (lVar3 == 0) {
        return lVar5;
      }
      if (*(char *)(lVar1 + 0x30) == '\x02') {
        return lVar5;
      }
      if (*(short *)(lVar3 + 0x154) == *(short *)(lVar3 + 0x188)) {
        return lVar5;
      }
      uVar6 = FUN_144e258f0(lVar1);
      FUN_1418c6e30(lVar5,uVar6);
      return lVar5;
    }
    lVar5 = FUN_141cedde0(lVar1);
    if ((lVar5 != 0) &&
       (((lVar3 == 0 || (*(char *)(lVar1 + 0x30) == '\x02')) ||
        (*(short *)(lVar3 + 0x154) == *(short *)(lVar3 + 0x188))))) {
      FUN_145a4f090(lVar5,lVar1);
      if ((*(char *)(lVar1 + 0x30) == '\x04') &&
         (cVar2 = JumpTo_14501d390_14501d380(*(undefined4 *)(lVar1 + 0x9c)), cVar2 == '\0')) {
        FUN_1401de7d0(lVar1);
      }
      lVar3 = AllocateGameMemory16(0x60);
      FUN_145a4f340(lVar3,lVar1,lVar5);
      FUN_145a4f050(*(undefined4 *)(lVar3 + 4),*(undefined8 *)(lVar3 + 8));
      if (lVar4 != 0) {
        *(longlong *)(lVar4 + 0x110) = lVar3;
      }
      FUN_145a4f190(lVar3,1);
      return lVar3;
    }
  }
  return 0;
}


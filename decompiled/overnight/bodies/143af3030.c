/* 143af3030 | Ghidra decompilation */

void FUN_143af3030(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char cVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lStack_20;
  
  lVar16 = *param_1;
  uVar19 = *(ulonglong *)(lVar16 + 8) & 0xfffffffffffffff0;
  cVar14 = FUN_144f662d0(uVar19);
  if ((cVar14 != '\0') ||
     (lVar17 = FUN_1450449c0(*(undefined4 *)(uVar19 + 0x9c)), (*(byte *)(lVar17 + 0x10) & 1) != 0))
  {
    return;
  }
  if ((*(longlong *)(lVar16 + 0x18) != 0) &&
     ((*(byte *)(*(longlong *)(*(longlong *)(lVar16 + 0x18) + 0x10) + 0x16a) & 0x80) != 0)) {
    uRam000000014925496c = ~((int)(uRam000000014925496c - 1) >> 0x1f) & uRam000000014925496c - 1;
  }
  FUN_143af3140(lVar16);
  FUN_140437110(uVar19);
  lVar17 = FUN_1407b2900(*(undefined4 *)(lVar16 + 0x2c));
  if ((((lVar17 != 0) && ((*(ulonglong *)(lVar16 + 0x20) & 0x400000) == 0)) &&
      (lVar2 = *(longlong *)(lVar16 + 0x18), lVar2 != 0 && *(char *)(lVar17 + 0x30) == '\x03')) &&
     ((lVar17 = FUN_1450ab0f0(*(undefined4 *)(lVar17 + 0x9c)), lVar17 != 0 &&
      ((*(byte *)(*(longlong *)(lVar2 + 0x10) + 0x16a) & 0x80) != 0)))) {
    LOCK();
    pcVar1 = (char *)(lVar17 + 0x49);
    cVar14 = *pcVar1;
    *pcVar1 = *pcVar1 + -1;
    UNLOCK();
    if ((char)(cVar14 + -1) < '\0') {
      LOCK();
      *(char *)(lVar17 + 0x49) = *(char *)(lVar17 + 0x49) + '\x01';
      UNLOCK();
    }
  }
  FUN_1420767f0(lVar16);
  FUN_142076860(*(undefined4 *)(lVar16 + 0x28));
  AcquireRecursiveGameLock(0x149254908);
  if ((uVar19 != 0) && (uVar15 = FUN_1409a0240(uVar19), uVar15 != 0xffffffff)) {
    FUN_1403663e0((ulonglong)uVar15 * 0x58 + 0x149251d00);
    lVar16 = (longlong)iRam0000000149254900;
    lVar17 = (longlong)(int)uVar15 * 0x58;
    iRam0000000149254900 = (int)(lVar16 + -1);
    lVar16 = (lVar16 + -1) * 0x58;
    uVar3 = *(undefined8 *)(lVar16 + 0x149251d00);
    uVar4 = *(undefined8 *)(lVar16 + 0x149251d08);
    uVar5 = *(undefined8 *)(lVar16 + 0x149251d10);
    uVar6 = *(undefined8 *)(lVar16 + 0x149251d18);
    uVar7 = *(undefined8 *)(lVar16 + 0x149251d20);
    uVar8 = *(undefined8 *)(lVar16 + 0x149251d28);
    uVar9 = *(undefined8 *)(lVar16 + 0x149251d30);
    uVar10 = *(undefined8 *)(lVar16 + 0x149251d38);
    uVar11 = *(undefined8 *)(lVar16 + 0x149251d40);
    uVar12 = *(undefined8 *)(lVar16 + 0x149251d48);
    uVar13 = *(undefined8 *)(lVar16 + 0x149251d50);
    *(undefined8 *)(lVar17 + 0x149251d38) = *(undefined8 *)(lVar16 + 0x149251d38);
    *(undefined8 *)(lVar17 + 0x149251d40) = uVar11;
    *(undefined8 *)(lVar17 + 0x149251d48) = uVar12;
    *(undefined8 *)(lVar17 + 0x149251d50) = uVar13;
    *(undefined8 *)(lVar17 + 0x149251d20) = uVar7;
    *(undefined8 *)(lVar17 + 0x149251d28) = uVar8;
    *(undefined8 *)(lVar17 + 0x149251d30) = uVar9;
    *(undefined8 *)(lVar17 + 0x149251d38) = uVar10;
    *(undefined8 *)(lVar17 + 0x149251d00) = uVar3;
    *(undefined8 *)(lVar17 + 0x149251d08) = uVar4;
    *(undefined8 *)(lVar17 + 0x149251d10) = uVar5;
    *(undefined8 *)(lVar17 + 0x149251d18) = uVar6;
  }
  iRam0000000149254918 = iRam0000000149254918 + -1;
  uVar19 = uRam0000000149254908;
  if (iRam0000000149254918 == 0) {
    do {
      uVar18 = uVar19;
      LOCK();
      if (uVar18 == uRam0000000149254908) {
        uVar19 = uVar18;
        uRam0000000149254908 = (ulonglong)((int)uVar18 - 1) | 0xffffffff00000000;
      }
      else {
        uVar19 = uRam0000000149254908;
      }
      UNLOCK();
    } while (uVar18 != uVar19);
    if ((uVar18 & 0xfffffffe) != 0) {
      lStack_20 = lRam0000000149254910;
      iRam0000000149254918 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar14 = FUN_1400062d0(0x149254910,1,&lStack_20);
          if (cVar14 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam0000000149254910) {
          lVar16 = lStack_20;
          lRam0000000149254910 = lStack_20 + 0x100000000;
        }
        else {
          lVar16 = lRam0000000149254910;
        }
        UNLOCK();
        if (lStack_20 == lVar16) break;
        lStack_20 = lVar16;
      }
      return;
    }
  }
  return;
}


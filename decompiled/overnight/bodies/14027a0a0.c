/* 14027a0a0 | Ghidra decompilation */

undefined8 thunk_FUN_140db5ff0(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  FUN_140db60b0();
  uVar2 = (ulonglong)uRam0000000148009874;
  uVar1 = uVar2 / 3;
  uVar4 = 3;
  if (3 < (uint)uVar1) {
    uVar4 = (uint)uVar1;
  }
  uVar3 = 0;
  uVar5 = uRam000000014800996c;
  do {
    if ((uint)uVar2 <= uVar5) break;
    if (*(char *)(lRam0000000148009960 + (ulonglong)uRam0000000148009968) == '\0') {
      FUN_1452e6d40(0x148009ae0,uRam0000000148009968,7);
      uVar3 = uVar3 + 1;
      *(undefined1 *)(lRam0000000148009960 + (ulonglong)uRam0000000148009968) = 1;
      uRam000000014800996c = uRam000000014800996c + 1;
      uVar2 = (ulonglong)uRam0000000148009874;
      uVar5 = uRam000000014800996c;
    }
    uVar1 = (uRam0000000148009968 + 1) / uVar2;
    uRam0000000148009968 = (uint)((ulonglong)(uRam0000000148009968 + 1) % uVar2);
  } while (uVar3 < uVar4);
  LOCK();
  iRam0000000148009b80 = iRam0000000148009b80 + iRam0000000148009b84;
  bVar6 = iRam0000000148009b80 == 0;
  UNLOCK();
  if (bVar6) {
    if (pcRam0000000148009b58 != (code *)0x0) {
      (*pcRam0000000148009b58)(0x148009b30);
    }
    FUN_144ebb220(0x148009ae0);
  }
  else {
    uRam0000000148009b99 = 1;
  }
  return CONCAT71((int7)(uVar1 >> 8),bVar6);
}


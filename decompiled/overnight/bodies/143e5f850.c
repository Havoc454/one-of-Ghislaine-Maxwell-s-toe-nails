/* 143e5f850 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1400c70c0(void)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  uint uVar6;
  
  lVar3 = _DAT_1492e0468;
  if (_DAT_1492e0468 == 0) {
    return;
  }
  cVar4 = FUN_1400c7110(_DAT_1492e0468,0);
  if (cVar4 == '\0') {
    return;
  }
  cVar4 = FUN_144f61ce0();
  LOCK();
  puVar1 = (uint *)(lVar3 + 0x98);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  uVar6 = *(uint *)(lVar3 + 0x3c);
  if (uVar2 < uVar6) {
    if (cVar4 == '\0') {
      do {
        lVar5 = FUN_144fdebb0(uVar6,*(undefined8 *)(lVar3 + 0x40));
        if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x13) & 0x10) != 0)) {
          FUN_144f61db0(lVar5);
          uVar6 = *(uint *)(lVar3 + 0x3c);
        }
        LOCK();
        puVar1 = (uint *)(lVar3 + 0x98);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 1;
        UNLOCK();
      } while (uVar2 < uVar6);
    }
    else {
      do {
        lVar5 = FUN_144fdebb0(uVar6,*(undefined8 *)(lVar3 + 0x40));
        if (lVar5 != 0) {
          FUN_144f61db0(lVar5);
          uVar6 = *(uint *)(lVar3 + 0x3c);
        }
        LOCK();
        puVar1 = (uint *)(lVar3 + 0x98);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 1;
        UNLOCK();
      } while (uVar2 < uVar6);
    }
  }
  return;
}


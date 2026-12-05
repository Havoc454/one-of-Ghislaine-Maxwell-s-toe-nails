/* 142877020 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142877031) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142877020(void)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong *plVar4;
  
  plVar4 = _DAT_1478b2880;
  if (_DAT_1478b2880 == (longlong *)0x0) {
    return;
  }
  LOCK();
  _DAT_1478b2880 = (longlong *)0x0;
  UNLOCK();
  for (puVar1 = (undefined8 *)plVar4[3]; lVar3 = _DAT_1478b2870, puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    if (((undefined *)puVar1[1] == &DAT_1478b2860) && ((undefined *)puVar1[3] != &DAT_1478b2860)) {
      puVar1[1] = _DAT_1478b2870;
      *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xfe;
    }
  }
  if ((undefined *)*plVar4 == &DAT_1478b2860) {
    *plVar4 = _DAT_1478b2870;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = _DAT_1478b2878;
    _DAT_1478b2870 = auVar2 << 0x40;
    if (*plVar4 == 0) {
      plVar4[1] = 0;
    }
    else {
      *(undefined8 *)(*plVar4 + 0x18) = 0;
    }
  }
  else if ((undefined *)plVar4[1] == &DAT_1478b2860) {
    plVar4[1] = _DAT_1478b2878;
    _DAT_1478b2878 = 0;
    if (plVar4[1] != 0) {
      *(undefined8 *)(plVar4[1] + 0x10) = 0;
    }
  }
  else {
    *(ulonglong *)(_DAT_1478b2878 + 0x10) = _DAT_1478b2870;
    *(ulonglong *)(lVar3 + 0x18) = _DAT_1478b2878;
    _DAT_1478b2870 = ZEXT816(0);
  }
  plVar4[2] = plVar4[2] + -1;
  return;
}


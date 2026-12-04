/* 14439e7e0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014439e7f1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14439e7e0(void)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong *plVar4;
  
  plVar4 = _DAT_149ab1b30;
  if (_DAT_149ab1b30 == (longlong *)0x0) {
    return;
  }
  LOCK();
  _DAT_149ab1b30 = (longlong *)0x0;
  UNLOCK();
  for (puVar1 = (undefined8 *)plVar4[3]; lVar3 = _DAT_149ab1b20, puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    if ((puVar1[1] == 0x149ab1b10) && (puVar1[3] != 0x149ab1b10)) {
      puVar1[1] = _DAT_149ab1b20;
      *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xfe;
    }
  }
  if (*plVar4 == 0x149ab1b10) {
    *plVar4 = _DAT_149ab1b20;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = _DAT_149ab1b28;
    _DAT_149ab1b20 = auVar2 << 0x40;
    if (*plVar4 == 0) {
      plVar4[1] = 0;
    }
    else {
      *(undefined8 *)(*plVar4 + 0x18) = 0;
    }
  }
  else if (plVar4[1] == 0x149ab1b10) {
    plVar4[1] = _DAT_149ab1b28;
    _DAT_149ab1b28 = 0;
    if (plVar4[1] != 0) {
      *(undefined8 *)(plVar4[1] + 0x10) = 0;
    }
  }
  else {
    *(ulonglong *)(_DAT_149ab1b28 + 0x10) = _DAT_149ab1b20;
    *(ulonglong *)(lVar3 + 0x18) = _DAT_149ab1b28;
    _DAT_149ab1b20 = ZEXT816(0);
  }
  plVar4[2] = plVar4[2] + -1;
  return;
}


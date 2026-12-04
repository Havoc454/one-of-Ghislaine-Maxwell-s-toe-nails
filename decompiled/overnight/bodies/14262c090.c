/* 14262c090 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014262c0a1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14262c090(void)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong *plVar4;
  
  plVar4 = _DAT_1476bca88;
  if (_DAT_1476bca88 == (longlong *)0x0) {
    return;
  }
  LOCK();
  _DAT_1476bca88 = (longlong *)0x0;
  UNLOCK();
  for (puVar1 = (undefined8 *)plVar4[3]; lVar3 = _DAT_1476bca78, puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    if ((puVar1[1] == 0x1476bca68) && (puVar1[3] != 0x1476bca68)) {
      puVar1[1] = _DAT_1476bca78;
      *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xfe;
    }
  }
  if (*plVar4 == 0x1476bca68) {
    *plVar4 = _DAT_1476bca78;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = _DAT_1476bca80;
    _DAT_1476bca78 = auVar2 << 0x40;
    if (*plVar4 == 0) {
      plVar4[1] = 0;
    }
    else {
      *(undefined8 *)(*plVar4 + 0x18) = 0;
    }
  }
  else if (plVar4[1] == 0x1476bca68) {
    plVar4[1] = _DAT_1476bca80;
    _DAT_1476bca80 = 0;
    if (plVar4[1] != 0) {
      *(undefined8 *)(plVar4[1] + 0x10) = 0;
    }
  }
  else {
    *(ulonglong *)(_DAT_1476bca80 + 0x10) = _DAT_1476bca78;
    *(ulonglong *)(lVar3 + 0x18) = _DAT_1476bca80;
    _DAT_1476bca78 = ZEXT816(0);
  }
  plVar4[2] = plVar4[2] + -1;
  return;
}


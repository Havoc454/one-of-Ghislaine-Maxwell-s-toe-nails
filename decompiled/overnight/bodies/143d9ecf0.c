/* 143d9ecf0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001458fb786) */
/* WARNING: Removing unreachable block (ram,0x0001458fb7a6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_143d9ecf0(void)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong *plVar3;
  undefined8 uStack_18;
  
  plVar3 = _DAT_1498c10c8;
  if (_DAT_1498c10c8 == (longlong *)0x0) {
    return;
  }
  uStack_18 = 0x1498c10a8;
  LOCK();
  _DAT_1498c10c8 = (longlong *)0x0;
  UNLOCK();
  if (plVar3[3] != 0) {
    FUN_1421c2490(plVar3[3],&uStack_18);
  }
  lVar2 = auRam00000001498c10b8._0_8_;
  if (*plVar3 == 0x1498c10a8) {
    *plVar3 = auRam00000001498c10b8._0_8_;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auRam00000001498c10b8._8_8_;
    auRam00000001498c10b8 = auVar1 << 0x40;
    if (*plVar3 == 0) {
      plVar3[1] = 0;
    }
    else {
      *(undefined8 *)(*plVar3 + 0x18) = 0;
    }
  }
  else if (plVar3[1] == 0x1498c10a8) {
    plVar3[1] = auRam00000001498c10b8._8_8_;
    auRam00000001498c10b8._8_8_ = 0;
    if (plVar3[1] != 0) {
      *(undefined8 *)(plVar3[1] + 0x10) = 0;
    }
  }
  else {
    *(ulonglong *)(auRam00000001498c10b8._8_8_ + 0x10) = auRam00000001498c10b8._0_8_;
    *(ulonglong *)(lVar2 + 0x18) = auRam00000001498c10b8._8_8_;
    auRam00000001498c10b8 = ZEXT816(0);
  }
  plVar3[2] = plVar3[2] + -1;
  return;
}


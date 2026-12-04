/* 143b50990 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001458356c6) */
/* WARNING: Removing unreachable block (ram,0x0001458356e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_143b50990(void)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong *plVar3;
  undefined8 uStack_18;
  
  plVar3 = _DAT_149275f30;
  if (_DAT_149275f30 == (longlong *)0x0) {
    return;
  }
  uStack_18 = 0x149275f10;
  LOCK();
  _DAT_149275f30 = (longlong *)0x0;
  UNLOCK();
  if (plVar3[3] != 0) {
    FUN_1421c2490(plVar3[3],&uStack_18);
  }
  lVar2 = auRam0000000149275f20._0_8_;
  if (*plVar3 == 0x149275f10) {
    *plVar3 = auRam0000000149275f20._0_8_;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auRam0000000149275f20._8_8_;
    auRam0000000149275f20 = auVar1 << 0x40;
    if (*plVar3 == 0) {
      plVar3[1] = 0;
    }
    else {
      *(undefined8 *)(*plVar3 + 0x18) = 0;
    }
  }
  else if (plVar3[1] == 0x149275f10) {
    plVar3[1] = auRam0000000149275f20._8_8_;
    auRam0000000149275f20._8_8_ = 0;
    if (plVar3[1] != 0) {
      *(undefined8 *)(plVar3[1] + 0x10) = 0;
    }
  }
  else {
    *(ulonglong *)(auRam0000000149275f20._8_8_ + 0x10) = auRam0000000149275f20._0_8_;
    *(ulonglong *)(lVar2 + 0x18) = auRam0000000149275f20._8_8_;
    auRam0000000149275f20 = ZEXT816(0);
  }
  plVar3[2] = plVar3[2] + -1;
  return;
}


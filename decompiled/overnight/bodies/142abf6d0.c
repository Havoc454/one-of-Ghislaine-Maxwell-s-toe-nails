/* 142abf6d0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001458356c6) */
/* WARNING: Removing unreachable block (ram,0x0001458356e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_142abf6d0(void)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong *plVar3;
  undefined *puStack_18;
  
  plVar3 = _DAT_147bd4868;
  if (_DAT_147bd4868 == (longlong *)0x0) {
    return;
  }
  puStack_18 = &DAT_147bd4848;
  LOCK();
  _DAT_147bd4868 = (longlong *)0x0;
  UNLOCK();
  if (plVar3[3] != 0) {
    FUN_1421c2490(plVar3[3],&puStack_18);
  }
  lVar2 = auRam0000000147bd4858._0_8_;
  if ((undefined *)*plVar3 == &DAT_147bd4848) {
    *plVar3 = auRam0000000147bd4858._0_8_;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auRam0000000147bd4858._8_8_;
    auRam0000000147bd4858 = auVar1 << 0x40;
    if (*plVar3 == 0) {
      plVar3[1] = 0;
    }
    else {
      *(undefined8 *)(*plVar3 + 0x18) = 0;
    }
  }
  else if ((undefined *)plVar3[1] == &DAT_147bd4848) {
    plVar3[1] = auRam0000000147bd4858._8_8_;
    auRam0000000147bd4858._8_8_ = 0;
    if (plVar3[1] != 0) {
      *(undefined8 *)(plVar3[1] + 0x10) = 0;
    }
  }
  else {
    *(ulonglong *)(auRam0000000147bd4858._8_8_ + 0x10) = auRam0000000147bd4858._0_8_;
    *(ulonglong *)(lVar2 + 0x18) = auRam0000000147bd4858._8_8_;
    auRam0000000147bd4858 = ZEXT816(0);
  }
  plVar3[2] = plVar3[2] + -1;
  return;
}


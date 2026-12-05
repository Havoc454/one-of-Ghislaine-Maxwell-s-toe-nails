/* 142877110 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001458fb786) */
/* WARNING: Removing unreachable block (ram,0x0001458fb7a6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_142877110(void)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong *plVar3;
  undefined *puStack_18;
  
  plVar3 = _DAT_1478b28a8;
  if (_DAT_1478b28a8 == (longlong *)0x0) {
    return;
  }
  puStack_18 = &DAT_1478b2888;
  LOCK();
  _DAT_1478b28a8 = (longlong *)0x0;
  UNLOCK();
  if (plVar3[3] != 0) {
    FUN_1421c2490(plVar3[3],&puStack_18);
  }
  lVar2 = auRam00000001478b2898._0_8_;
  if ((undefined *)*plVar3 == &DAT_1478b2888) {
    *plVar3 = auRam00000001478b2898._0_8_;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auRam00000001478b2898._8_8_;
    auRam00000001478b2898 = auVar1 << 0x40;
    if (*plVar3 == 0) {
      plVar3[1] = 0;
    }
    else {
      *(undefined8 *)(*plVar3 + 0x18) = 0;
    }
  }
  else if ((undefined *)plVar3[1] == &DAT_1478b2888) {
    plVar3[1] = auRam00000001478b2898._8_8_;
    auRam00000001478b2898._8_8_ = 0;
    if (plVar3[1] != 0) {
      *(undefined8 *)(plVar3[1] + 0x10) = 0;
    }
  }
  else {
    *(ulonglong *)(auRam00000001478b2898._8_8_ + 0x10) = auRam00000001478b2898._0_8_;
    *(ulonglong *)(lVar2 + 0x18) = auRam00000001478b2898._8_8_;
    auRam00000001478b2898 = ZEXT816(0);
  }
  plVar3[2] = plVar3[2] + -1;
  return;
}


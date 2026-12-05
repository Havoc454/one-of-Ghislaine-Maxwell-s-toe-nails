/* 142876fb0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144fefced) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_14289d550(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 uStack_30;
  
  uStack_30 = &UNK_14289d55a;
  FUN_145836800();
  uStack_30 = &UNK_14289d569;
  FUN_1406b9940(&DAT_1478b2820);
  LOCK();
  iVar2 = _DAT_1478b2820 + 0x80000000;
  UNLOCK();
  if ((int)_DAT_1478b2820 < 0) {
    pcVar1 = (code *)swi(3);
    _DAT_1478b2820 = iVar2;
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((_DAT_1478b2820 & 0x10000000) != 0) {
    uVar4 = _DAT_1478b2820 & 0xfffffff;
    _DAT_1478b2820 = iVar2;
    FUN_144d9ede0((longlong)&uStack_30 + 4,uVar4);
    uVar4 = uStack_30._4_4_;
    if ((uStack_30._4_4_ & 0xfffffff) == 0xfffffff) {
      LOCK();
      UNLOCK();
      _DAT_1478b2820 = _DAT_1478b2820 + -0x80000000;
      return 1;
    }
    uVar3 = ReadGlobalU64_14764b240_144d9eda0();
    FUN_144fefd40(uVar3,uVar4);
    iVar2 = _DAT_1478b2820;
  }
  _DAT_1478b2820 = iVar2;
  iVar2 = _DAT_1478b2820;
  LOCK();
  UNLOCK();
  _DAT_1478b2820 = 0xfffffff;
  return iVar2;
}


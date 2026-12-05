/* 142991b20 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144fefced) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_142991b20(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uStack_2c;
  
  LOCK();
  iVar2 = _DAT_147bc4ff8 + 0x80000000;
  UNLOCK();
  if ((int)_DAT_147bc4ff8 < 0) {
    pcVar1 = (code *)swi(3);
    _DAT_147bc4ff8 = iVar2;
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((_DAT_147bc4ff8 & 0x10000000) != 0) {
    uVar4 = _DAT_147bc4ff8 & 0xfffffff;
    _DAT_147bc4ff8 = iVar2;
    FUN_144d9ede0(&uStack_2c,uVar4);
    if ((uStack_2c & 0xfffffff) == 0xfffffff) {
      LOCK();
      UNLOCK();
      _DAT_147bc4ff8 = _DAT_147bc4ff8 + -0x80000000;
      return 1;
    }
    uVar3 = ReadGlobalU64_14764b240_144d9eda0();
    FUN_144fefd40(uVar3,uStack_2c);
    iVar2 = _DAT_147bc4ff8;
  }
  _DAT_147bc4ff8 = iVar2;
  iVar2 = _DAT_147bc4ff8;
  LOCK();
  UNLOCK();
  _DAT_147bc4ff8 = 0xfffffff;
  return iVar2;
}


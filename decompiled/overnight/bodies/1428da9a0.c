/* 1428da9a0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144fefced) */

int thunk_FUN_1428def40(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 uStack_30;
  
  uStack_30 = &UNK_1428def49;
  FUN_145bca3f0();
  LOCK();
  iVar2 = uRam0000000147b94568 + 0x80000000;
  UNLOCK();
  if ((int)uRam0000000147b94568 < 0) {
    pcVar1 = (code *)swi(3);
    uRam0000000147b94568 = iVar2;
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((uRam0000000147b94568 & 0x10000000) != 0) {
    uVar4 = uRam0000000147b94568 & 0xfffffff;
    uRam0000000147b94568 = iVar2;
    FUN_144d9ede0((longlong)&uStack_30 + 4,uVar4);
    uVar4 = uStack_30._4_4_;
    if ((uStack_30._4_4_ & 0xfffffff) == 0xfffffff) {
      LOCK();
      UNLOCK();
      uRam0000000147b94568 = uRam0000000147b94568 + -0x80000000;
      return 1;
    }
    uVar3 = ReadGlobalU64_14764b240_144d9eda0();
    FUN_144fefd40(uVar3,uVar4);
    iVar2 = uRam0000000147b94568;
  }
  uRam0000000147b94568 = iVar2;
  iVar2 = uRam0000000147b94568;
  LOCK();
  UNLOCK();
  uRam0000000147b94568 = 0xfffffff;
  return iVar2;
}


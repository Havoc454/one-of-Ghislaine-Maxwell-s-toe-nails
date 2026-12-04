/* 1422a3500 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144fefced) */

int FUN_1422a3500(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uStack_2c;
  
  LOCK();
  iVar2 = uRam00000001474f6b0c + 0x80000000;
  UNLOCK();
  if ((int)uRam00000001474f6b0c < 0) {
    pcVar1 = (code *)swi(3);
    uRam00000001474f6b0c = iVar2;
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((uRam00000001474f6b0c & 0x10000000) != 0) {
    uVar4 = uRam00000001474f6b0c & 0xfffffff;
    uRam00000001474f6b0c = iVar2;
    FUN_144d9ede0(&uStack_2c,uVar4);
    if ((uStack_2c & 0xfffffff) == 0xfffffff) {
      LOCK();
      UNLOCK();
      uRam00000001474f6b0c = uRam00000001474f6b0c + -0x80000000;
      return 1;
    }
    uVar3 = ReadGlobalU64_14764b240_144d9eda0();
    FUN_144fefd40(uVar3,uStack_2c);
    iVar2 = uRam00000001474f6b0c;
  }
  uRam00000001474f6b0c = iVar2;
  iVar2 = uRam00000001474f6b0c;
  LOCK();
  UNLOCK();
  uRam00000001474f6b0c = 0xfffffff;
  return iVar2;
}


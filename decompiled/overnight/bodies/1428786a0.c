/* 1428786a0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144fefced) */

int FUN_1428786a0(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 uStack_30;
  
  uStack_30 = &UNK_142899e5d;
  FUN_142898d40();
  uStack_30 = &UNK_142899e69;
  FUN_1406b9940(0x1478cdd7c);
  LOCK();
  iVar2 = uRam00000001478cdd7c + 0x80000000;
  UNLOCK();
  if ((int)uRam00000001478cdd7c < 0) {
    pcVar1 = (code *)swi(3);
    uRam00000001478cdd7c = iVar2;
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((uRam00000001478cdd7c & 0x10000000) != 0) {
    uVar4 = uRam00000001478cdd7c & 0xfffffff;
    uRam00000001478cdd7c = iVar2;
    FUN_144d9ede0((longlong)&uStack_30 + 4,uVar4);
    uVar4 = uStack_30._4_4_;
    if ((uStack_30._4_4_ & 0xfffffff) == 0xfffffff) {
      LOCK();
      UNLOCK();
      uRam00000001478cdd7c = uRam00000001478cdd7c + -0x80000000;
      return 1;
    }
    uVar3 = ReadGlobalU64_14764b240_144d9eda0();
    FUN_144fefd40(uVar3,uVar4);
    iVar2 = uRam00000001478cdd7c;
  }
  uRam00000001478cdd7c = iVar2;
  iVar2 = uRam00000001478cdd7c;
  LOCK();
  UNLOCK();
  uRam00000001478cdd7c = 0xfffffff;
  return iVar2;
}


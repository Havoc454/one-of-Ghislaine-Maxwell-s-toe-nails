/* 1425c2350 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144fefced) */

int thunk_FUN_1425ca010(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 uStack_30;
  
  if ((sRam000000014980fa92 != 0) && (lRam000000014980fa88 != 0)) {
    uStack_30 = &UNK_1425ca02f;
    FreeGameMemory();
  }
  if ((sRam000000014980fa82 != 0) && (lRam000000014980fa78 != 0)) {
    uStack_30 = &UNK_1425ca04a;
    FreeGameMemory();
  }
  if ((sRam000000014980fa72 != 0) && (lRam000000014980fa68 != 0)) {
    uStack_30 = &UNK_1425ca065;
    FreeGameMemory();
  }
  if ((sRam000000014980fa62 != 0) && (lRam000000014980fa58 != 0)) {
    uStack_30 = &UNK_1425ca080;
    FreeGameMemory();
  }
  uStack_30 = &UNK_1425ca08c;
  FUN_144fefc30(0x14980fa50);
  uStack_30 = &UNK_1425ca098;
  FUN_144fefc30(0x14980fa4c);
  uStack_30 = &UNK_1425ca0a4;
  FUN_144fefc30(0x14980fa48);
  LOCK();
  iVar2 = uRam000000014980fa44 + 0x80000000;
  UNLOCK();
  if ((int)uRam000000014980fa44 < 0) {
    pcVar1 = (code *)swi(3);
    uRam000000014980fa44 = iVar2;
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if ((uRam000000014980fa44 & 0x10000000) != 0) {
    uVar4 = uRam000000014980fa44 & 0xfffffff;
    uRam000000014980fa44 = iVar2;
    FUN_144d9ede0((longlong)&uStack_30 + 4,uVar4);
    uVar4 = uStack_30._4_4_;
    if ((uStack_30._4_4_ & 0xfffffff) == 0xfffffff) {
      LOCK();
      UNLOCK();
      uRam000000014980fa44 = uRam000000014980fa44 + -0x80000000;
      return 1;
    }
    uVar3 = ReadGlobalU64_14764b240_144d9eda0();
    FUN_144fefd40(uVar3,uVar4);
    iVar2 = uRam000000014980fa44;
  }
  uRam000000014980fa44 = iVar2;
  iVar2 = uRam000000014980fa44;
  LOCK();
  UNLOCK();
  uRam000000014980fa44 = 0xfffffff;
  return iVar2;
}


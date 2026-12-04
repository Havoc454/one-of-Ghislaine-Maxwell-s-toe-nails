/* 143d75540 | Ghidra decompilation */

void thunk_FUN_144ed89c0(void)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
  LOCK();
  UNLOCK();
  uVar1 = uRam00000001493f3608 + 1;
  if (uRam00000001493f3608 < uRam00000001499f704c) {
    lVar4 = lRam00000001499f7050;
    uVar2 = uRam00000001493f3608;
    uRam00000001493f3608 = uRam00000001493f3608 + 1;
    do {
      lVar3 = FUN_144e25990(*(undefined4 *)(*(longlong *)(lVar4 + (ulonglong)uVar2 * 8) + 0x9c));
      if (lVar3 != 0) {
        FUN_144ed8a30(*(undefined8 *)(lVar3 + 0x18));
        lVar4 = lRam00000001499f7050;
      }
      LOCK();
      UNLOCK();
      bVar5 = uRam00000001493f3608 < uRam00000001499f704c;
      uVar2 = uRam00000001493f3608;
      uVar1 = uRam00000001493f3608 + 1;
      uRam00000001493f3608 = uRam00000001493f3608 + 1;
    } while (bVar5);
  }
  uRam00000001493f3608 = uVar1;
  return;
}


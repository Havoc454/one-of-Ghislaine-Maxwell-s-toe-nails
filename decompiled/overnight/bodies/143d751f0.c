/* 143d751f0 | Ghidra decompilation */

void thunk_FUN_1451c39a0(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  
  LOCK();
  UNLOCK();
  uVar2 = uRam00000001493f3618 + 1;
  if (uRam00000001493f3618 < uRam00000001499f7024) {
    lVar7 = lRam00000001499f7028;
    uVar4 = uRam00000001493f3618;
    uRam00000001493f3618 = uRam00000001493f3618 + 1;
    do {
      lVar6 = FUN_144e68150(*(undefined4 *)(*(longlong *)(lVar7 + (ulonglong)uVar4 * 8) + 0x9c));
      if ((lVar6 != 0) &&
         (cVar3 = FUN_140300240(lVar6), lVar7 = lRam00000001499f7028, cVar3 != '\0')) {
        LOCK();
        iVar1 = iRam00000001493f361c + -1;
        UNLOCK();
        iVar5 = iRam00000001493f361c + -1;
        iRam00000001493f361c = iVar1;
        if (iVar5 < 1) {
          return;
        }
      }
      LOCK();
      UNLOCK();
      bVar8 = uRam00000001493f3618 < uRam00000001499f7024;
      uVar4 = uRam00000001493f3618;
      uVar2 = uRam00000001493f3618 + 1;
      uRam00000001493f3618 = uRam00000001493f3618 + 1;
    } while (bVar8);
  }
  uRam00000001493f3618 = uVar2;
  return;
}


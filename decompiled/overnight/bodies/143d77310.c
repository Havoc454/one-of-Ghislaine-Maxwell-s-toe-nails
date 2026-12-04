/* 143d77310 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d77310(void)

{
  uint *puVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  longlong *plVar6;
  
  lVar4 = _DAT_14a943760;
  LOCK();
  puVar1 = (uint *)(_DAT_14a943760 + 0x29774);
  uVar5 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  if (uVar5 < *(uint *)(lVar4 + 0x29744)) {
    do {
      lVar2 = *(longlong *)(lVar4 + 0x29748);
      plVar6 = (longlong *)FUN_144e40400(*(undefined4 *)(lVar2 + (ulonglong)uVar5 * 0x10));
      if (plVar6 != (longlong *)0x0) {
        uVar5 = *(uint *)(lVar2 + (ulonglong)uVar5 * 0x10 + 4);
        plVar3 = *(longlong **)(*(longlong *)(*plVar6 + 0x38) + (ulonglong)uVar5 * 8);
        lVar2 = (longlong)plVar6 + (longlong)(int)uVar5 * 0xc + 8;
        if (*(code **)(*plVar3 + 0x28) == FUN_14006f5b0) {
          FUN_14006f5b0(plVar3,plVar6,lVar2,*(undefined8 *)(lVar4 + 0x29728),
                        *(undefined4 *)(lVar4 + 0x29720));
        }
        else {
          (**(code **)(*plVar3 + 0x28))
                    (plVar3,plVar6,lVar2,*(undefined8 *)(lVar4 + 0x29728),
                     *(undefined4 *)(lVar4 + 0x29720));
        }
      }
      LOCK();
      puVar1 = (uint *)(lVar4 + 0x29774);
      uVar5 = *puVar1;
      *puVar1 = *puVar1 + 1;
      UNLOCK();
    } while (uVar5 < *(uint *)(lVar4 + 0x29744));
  }
  return;
}


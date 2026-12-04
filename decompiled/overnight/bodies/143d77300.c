/* 143d77300 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d77300(void)

{
  uint *puVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar5 = _DAT_14a943760;
  LOCK();
  puVar1 = (uint *)(_DAT_14a943760 + 0x29778);
  uVar7 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  if (uVar7 < *(uint *)(lVar5 + 0x29744)) {
    do {
      lVar2 = *(longlong *)(lVar5 + 0x29748);
      lVar8 = (ulonglong)(~uVar7 + *(int *)(lVar5 + 0x29744)) * 0x10;
      plVar6 = (longlong *)FUN_144e40400(*(undefined4 *)(lVar2 + lVar8));
      if (plVar6 != (longlong *)0x0) {
        uVar7 = *(uint *)(lVar2 + lVar8 + 4);
        plVar3 = *(longlong **)(*(longlong *)(*plVar6 + 0x38) + (ulonglong)uVar7 * 8);
        pcVar4 = *(code **)(*plVar3 + 0x30);
        if (pcVar4 == FUN_140065f80) {
          FUN_140065f80();
        }
        else {
          (*pcVar4)(plVar3,plVar6,(longlong)plVar6 + (longlong)(int)uVar7 * 0xc + 8);
        }
      }
      LOCK();
      puVar1 = (uint *)(lVar5 + 0x29778);
      uVar7 = *puVar1;
      *puVar1 = *puVar1 + 1;
      UNLOCK();
    } while (uVar7 < *(uint *)(lVar5 + 0x29744));
  }
  return;
}


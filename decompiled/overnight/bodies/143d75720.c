/* 143d75720 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d75720(void)

{
  uint *puVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  undefined1 auStack_38 [16];
  
  lVar4 = _DAT_149e44ec8;
  LOCK();
  puVar1 = (uint *)(_DAT_149e44ec8 + 0x18);
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  if (uVar6 < *(uint *)(lVar4 + 4)) {
    do {
      plVar3 = *(longlong **)(*(longlong *)(lVar4 + 8) + (ulonglong)uVar6 * 8);
      if (*(code **)(*plVar3 + 0x60) == FUN_1453c0150) {
        cVar5 = FUN_1453c0150();
      }
      else {
        cVar5 = (**(code **)(*plVar3 + 0x60))(plVar3);
      }
      if (cVar5 != '\0') {
        uVar2 = *(undefined4 *)(lVar4 + 0x10);
        auStack_38._4_4_ = uVar2;
        auStack_38._0_4_ = uVar2;
        auStack_38._8_4_ = uVar2;
        auStack_38._12_4_ = uVar2;
        FUN_140779300(plVar3,auStack_38,*(undefined4 *)(lVar4 + 0x14));
        if (*(longlong *)(lVar4 + 0x30) == 0) {
          (**(code **)(lVar4 + 0x38))(plVar3);
        }
        else {
          (**(code **)(lVar4 + 0x38))(*(longlong *)(lVar4 + 0x30),plVar3);
        }
      }
      LOCK();
      puVar1 = (uint *)(lVar4 + 0x18);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + 1;
      UNLOCK();
    } while (uVar6 < *(uint *)(lVar4 + 4));
  }
  return;
}


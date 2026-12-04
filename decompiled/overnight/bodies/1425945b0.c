/* 1425945b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1425945b0(longlong param_1)

{
  longlong *plVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  uint uVar6;
  longlong *plVar7;
  
  *(undefined1 *)(param_1 + 0xa0) = 0;
  if (_DAT_147bc5d90 == 0) {
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  plVar7 = (longlong *)(_DAT_147bc5d90 + 0xb0);
  if (*(char *)(param_1 + 0x89) == '\0') {
    plVar7 = (longlong *)(_DAT_147bc5d90 + 0x18);
  }
  lVar4 = *plVar7;
  uVar6 = *(uint *)(plVar7 + 1);
  LOCK();
  plVar1 = plVar7 + 0x12;
  lVar3 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  *(longlong *)(param_1 + 0x98) = lVar3;
  uVar6 = (uint)((ulonglong)(param_1 - lVar4) / (ulonglong)uVar6);
  LOCK();
  puVar2 = (uint *)(plVar7[7] + (ulonglong)(uVar6 >> 5) * 4);
  *puVar2 = *puVar2 | 1 << (uVar6 & 0x1f);
  UNLOCK();
  return;
}


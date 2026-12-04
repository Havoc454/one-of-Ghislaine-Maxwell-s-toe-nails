/* 1403357b0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140d2ea43) */
/* WARNING: Removing unreachable block (ram,0x000140d2eb1d) */
/* WARNING: Removing unreachable block (ram,0x000140d2eb6c) */
/* WARNING: Removing unreachable block (ram,0x000140d2eb6f) */
/* WARNING: Removing unreachable block (ram,0x000140d2eb87) */
/* WARNING: Removing unreachable block (ram,0x000140d2eba8) */
/* WARNING: Removing unreachable block (ram,0x000140d2ebb0) */
/* WARNING: Removing unreachable block (ram,0x000140189080) */
/* WARNING: Removing unreachable block (ram,0x0001401890a6) */
/* WARNING: Removing unreachable block (ram,0x0001401890b7) */
/* WARNING: Removing unreachable block (ram,0x0001401890cd) */
/* WARNING: Removing unreachable block (ram,0x0001401890dc) */
/* WARNING: Removing unreachable block (ram,0x0001401890e4) */
/* WARNING: Removing unreachable block (ram,0x0001401890eb) */
/* WARNING: Removing unreachable block (ram,0x0001401890f0) */
/* WARNING: Removing unreachable block (ram,0x000140189103) */
/* WARNING: Removing unreachable block (ram,0x00014018910b) */
/* WARNING: Removing unreachable block (ram,0x000140189117) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403357b0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  lVar1 = *(longlong *)(param_1 + 8);
  FUN_14094d2e0(*(undefined4 *)(lVar1 + 0x9c));
  FUN_140e6d470(lVar1);
  plVar2 = _DAT_14abb6918;
  uVar3 = (ulonglong)(lVar1 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1);
  uVar5 = (uint)uVar3;
  uVar4 = _DAT_14abb6918[4];
  uVar6 = (*(uint *)(_DAT_14abb6918[5] + (uVar3 & 0xffffffff) * 4) & 0x7fe0000 | uVar5) + 0x20000;
  uVar5 = uVar5 & 0x1ffff | 0x20000;
  if ((uVar6 & 0x7fe0000) != 0) {
    uVar5 = uVar6;
  }
  LOCK();
  *(int *)(_DAT_14abb6918 + 2) = (int)_DAT_14abb6918[2] + -1;
  UNLOCK();
  do {
    *(uint *)(plVar2[5] + (ulonglong)(uVar5 & 0x1ffff) * 4) =
         (uint)uVar4 & 0x1ffff | uVar5 & 0x7fe0000;
    LOCK();
    uVar3 = plVar2[4];
    bVar7 = uVar4 == uVar3;
    if (bVar7) {
      plVar2[4] = (uVar4 & 0xffffffff00000000) + 0x100000000 | (ulonglong)(uVar5 & 0x1ffff);
    }
    else {
      uVar4 = uVar3;
    }
    UNLOCK();
  } while (!bVar7);
  if (plVar2[3] != 0) {
    FUN_140189080();
  }
  return;
}


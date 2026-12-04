/* 144c4f6f0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141ca4c23) */
/* WARNING: Removing unreachable block (ram,0x000141ca4c3f) */
/* WARNING: Removing unreachable block (ram,0x000141ca4d16) */
/* WARNING: Removing unreachable block (ram,0x000141ca4d29) */
/* WARNING: Removing unreachable block (ram,0x000141ca4d35) */
/* WARNING: Removing unreachable block (ram,0x000141ca4d98) */
/* WARNING: Removing unreachable block (ram,0x000141ca4d9b) */
/* WARNING: Removing unreachable block (ram,0x000141ca4db3) */
/* WARNING: Removing unreachable block (ram,0x000141ca4dd4) */
/* WARNING: Removing unreachable block (ram,0x000141ca4de0) */
/* WARNING: Removing unreachable block (ram,0x000141ca4f6d) */
/* WARNING: Removing unreachable block (ram,0x000141ca4f80) */
/* WARNING: Removing unreachable block (ram,0x000141ca4f8c) */
/* WARNING: Removing unreachable block (ram,0x000141ca4fef) */
/* WARNING: Removing unreachable block (ram,0x000141ca4ff2) */
/* WARNING: Removing unreachable block (ram,0x000141ca500a) */
/* WARNING: Removing unreachable block (ram,0x000141ca502b) */
/* WARNING: Removing unreachable block (ram,0x000141ca5037) */
/* WARNING: Removing unreachable block (ram,0x000141ca4ea1) */
/* WARNING: Removing unreachable block (ram,0x000141ca4eb4) */
/* WARNING: Removing unreachable block (ram,0x000141ca4ec0) */
/* WARNING: Removing unreachable block (ram,0x000141ca4f23) */
/* WARNING: Removing unreachable block (ram,0x000141ca4f26) */
/* WARNING: Removing unreachable block (ram,0x000141ca4f3e) */
/* WARNING: Removing unreachable block (ram,0x000141ca4f5f) */
/* WARNING: Removing unreachable block (ram,0x000141ca4f6b) */
/* WARNING: Removing unreachable block (ram,0x000141ca4c52) */
/* WARNING: Removing unreachable block (ram,0x000141ca4c61) */
/* WARNING: Removing unreachable block (ram,0x000141ca4c69) */
/* WARNING: Removing unreachable block (ram,0x000141ca4ccc) */
/* WARNING: Removing unreachable block (ram,0x000141ca4ccf) */
/* WARNING: Removing unreachable block (ram,0x000141ca4ce7) */
/* WARNING: Removing unreachable block (ram,0x000141ca4d08) */
/* WARNING: Removing unreachable block (ram,0x000141ca4d14) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144c4f6f0(undefined8 *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  plVar1 = param_1 + 1;
  if (*plVar1 != 0) {
    FUN_1408a52a0(*param_1);
    lVar3 = *plVar1;
    if (lVar3 != 0) {
      FUN_145823620(lVar3);
      plVar4 = _DAT_14ab56668;
      uVar5 = (ulonglong)(lVar3 - *_DAT_14ab56668) / (ulonglong)*(uint *)(_DAT_14ab56668 + 1);
      uVar6 = (uint)uVar5;
      uVar7 = *(uint *)(_DAT_14ab56668[5] + (uVar5 & 0xffffffff) * 4) & 0xfffe0000 | uVar6;
      uVar6 = uVar6 & 0x1ffff | 0x20000;
      if (uVar7 < 0xfffe0000) {
        uVar6 = uVar7 + 0x20000;
      }
      uVar5 = _DAT_14ab56668[4];
      LOCK();
      *(int *)(_DAT_14ab56668 + 2) = (int)_DAT_14ab56668[2] + -1;
      UNLOCK();
      do {
        *(uint *)(plVar4[5] + (ulonglong)(uVar6 & 0x1ffff) * 4) =
             (uint)uVar5 & 0x1ffff | uVar6 & 0xfffe0000;
        LOCK();
        uVar2 = plVar4[4];
        bVar8 = uVar5 == uVar2;
        if (bVar8) {
          plVar4[4] = (uVar5 & 0xffffffff00000000) + 0x100000000 | (ulonglong)(uVar6 & 0x1ffff);
        }
        else {
          uVar5 = uVar2;
        }
        UNLOCK();
      } while (!bVar8);
      if (plVar4[3] != 0) {
        FUN_140189080(plVar4,lVar3);
      }
    }
  }
  *plVar1 = 0;
  return;
}


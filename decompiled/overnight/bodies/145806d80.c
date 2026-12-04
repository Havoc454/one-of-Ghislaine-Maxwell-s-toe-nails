/* 145806d80 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144e98e4e) */
/* WARNING: Removing unreachable block (ram,0x000144e98e60) */
/* WARNING: Removing unreachable block (ram,0x000144e98e90) */
/* WARNING: Removing unreachable block (ram,0x000144e98ea2) */
/* WARNING: Removing unreachable block (ram,0x000144e98e95) */
/* WARNING: Removing unreachable block (ram,0x000144e98e73) */
/* WARNING: Removing unreachable block (ram,0x000144e98e7a) */
/* WARNING: Removing unreachable block (ram,0x000144e98e82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145806d80(longlong param_1,longlong param_2)

{
  ushort uVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if (((*(int *)(param_1 + 4) < 0x30) ||
      (lVar4 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x178), lVar4 == 0)) ||
     (plVar5 = *(longlong **)(lVar4 + 0x10), plVar5 == (longlong *)0x0)) {
    return;
  }
  uVar6 = (ulonglong)(param_2 - *_DAT_1499ab008) / (ulonglong)*(uint *)(_DAT_1499ab008 + 1) &
          0xffffffff;
  uVar1 = *(ushort *)(plVar5 + 1);
  if ((ulonglong)uVar1 != 0) {
    uVar7 = 0;
    do {
      plVar2 = *(longlong **)(*plVar5 + uVar7 * 8);
      pcVar3 = *(code **)(*plVar2 + 8);
      if (pcVar3 == FUN_144e98ed0) {
        FUN_144e98ed0(plVar2,uVar6);
      }
      else if (pcVar3 != FUN_145eb5b10) {
        (*pcVar3)(plVar2,uVar6,1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar1 != uVar7);
  }
  return;
}


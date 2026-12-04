/* 140b03860 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144e98e4e) */
/* WARNING: Removing unreachable block (ram,0x000144e98e60) */
/* WARNING: Removing unreachable block (ram,0x000144e98e90) */
/* WARNING: Removing unreachable block (ram,0x000144e98ea2) */
/* WARNING: Removing unreachable block (ram,0x000144e98e95) */
/* WARNING: Removing unreachable block (ram,0x000144e98e73) */
/* WARNING: Removing unreachable block (ram,0x000144e98e7a) */
/* WARNING: Removing unreachable block (ram,0x000144e98e82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140b03860(longlong param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if (((((*(byte *)(param_2 + 0x5c) & 1) == 0) || (*(int *)(param_1 + 4) < 0x11)) ||
      (lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x80), lVar2 == 0)) ||
     (plVar3 = *(longlong **)(lVar2 + 0x10), plVar3 == (longlong *)0x0)) {
    return;
  }
  uVar1 = *(ushort *)(plVar3 + 1);
  if ((ulonglong)uVar1 != 0) {
    uVar6 = (ulonglong)(param_2 - *_DAT_1499aae68) / (ulonglong)*(uint *)(_DAT_1499aae68 + 1) &
            0xffffffff;
    uVar7 = 0;
    do {
      plVar4 = *(longlong **)(*plVar3 + uVar7 * 8);
      pcVar5 = *(code **)(*plVar4 + 8);
      if (pcVar5 == FUN_144e98ed0) {
        FUN_144e98ed0(plVar4,uVar6);
      }
      else if (pcVar5 != FUN_145eb5b10) {
        (*pcVar5)(plVar4,uVar6,1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar1 != uVar7);
  }
  return;
}


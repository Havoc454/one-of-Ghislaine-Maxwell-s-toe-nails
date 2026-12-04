/* 140ad3f40 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144e98e4e) */
/* WARNING: Removing unreachable block (ram,0x000144e98e60) */
/* WARNING: Removing unreachable block (ram,0x000144e98e90) */
/* WARNING: Removing unreachable block (ram,0x000144e98ea2) */
/* WARNING: Removing unreachable block (ram,0x000144e98e95) */
/* WARNING: Removing unreachable block (ram,0x000144e98e73) */
/* WARNING: Removing unreachable block (ram,0x000144e98e7a) */
/* WARNING: Removing unreachable block (ram,0x000144e98e82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140ad3f40(longlong param_1,longlong param_2)

{
  ushort uVar1;
  longlong *plVar2;
  longlong *plVar3;
  code *pcVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (((*(int *)(param_1 + 4) < 1) || (**(longlong **)(param_1 + 8) == 0)) ||
     (plVar2 = *(longlong **)(**(longlong **)(param_1 + 8) + 0x10), plVar2 == (longlong *)0x0)) {
    return;
  }
  uVar1 = *(ushort *)(plVar2 + 1);
  if ((ulonglong)uVar1 != 0) {
    uVar5 = (ulonglong)(param_2 - *_DAT_1499aa6c8) / (ulonglong)*(uint *)(_DAT_1499aa6c8 + 1) &
            0xffffffff;
    uVar6 = 0;
    do {
      plVar3 = *(longlong **)(*plVar2 + uVar6 * 8);
      pcVar4 = *(code **)(*plVar3 + 8);
      if (pcVar4 == FUN_144e98ed0) {
        FUN_144e98ed0(plVar3,uVar5);
      }
      else if (pcVar4 != FUN_145eb5b10) {
        (*pcVar4)(plVar3,uVar5,1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
  }
  return;
}


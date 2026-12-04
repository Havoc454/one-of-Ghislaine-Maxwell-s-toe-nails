/* 144152a90 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144e98e4e) */
/* WARNING: Removing unreachable block (ram,0x000144e98e60) */
/* WARNING: Removing unreachable block (ram,0x000144e98e90) */
/* WARNING: Removing unreachable block (ram,0x000144e98ea2) */
/* WARNING: Removing unreachable block (ram,0x000144e98e95) */
/* WARNING: Removing unreachable block (ram,0x000144e98e73) */
/* WARNING: Removing unreachable block (ram,0x000144e98e7a) */
/* WARNING: Removing unreachable block (ram,0x000144e98e82) */

void FUN_144152a90(undefined2 *param_1)

{
  undefined2 uVar1;
  longlong *plVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar1 = *param_1;
  uVar4 = (ulonglong)uRam00000001499fcf60;
  if (uVar4 != 0) {
    uVar5 = 0;
    do {
      plVar2 = *(longlong **)(lRam00000001499fcf58 + uVar5 * 8);
      pcVar3 = *(code **)(*plVar2 + 8);
      if (pcVar3 == FUN_144e98ed0) {
        FUN_144e98ed0(plVar2,uVar1);
      }
      else if (pcVar3 != FUN_145eb5b10) {
        (*pcVar3)(plVar2,uVar1,1);
      }
      uVar5 = uVar5 + 1;
    } while (uVar4 != uVar5);
  }
  return;
}


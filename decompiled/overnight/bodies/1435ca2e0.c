/* 1435ca2e0 | Ghidra decompilation */

void FUN_1435ca2e0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar1 = *param_1;
  uVar5 = (ulonglong)uVar1 & 0x1ffff;
  if ((uVar5 != 0x1ffff) &&
     (plVar3 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar3 != (longlong *)0x0)) {
    uVar2 = *(uint *)(plVar3[5] + uVar5 * 4);
    if (((uVar2 >> 0x11 & 0x3ff) == uVar1 >> 0x16) &&
       (((uVar2 & *(uint *)(plVar3 + 6)) == *(uint *)(plVar3 + 6) && (lVar4 = *plVar3, lVar4 != 0)))
       ) {
      uVar5 = (ulonglong)(uint)((int)uVar5 * (int)plVar3[1]);
                    /* WARNING: Could not recover jumptable at 0x0001435ca347. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)(lVar4 + uVar5) + 0x1a0))(lVar4 + uVar5);
      return;
    }
  }
  return;
}


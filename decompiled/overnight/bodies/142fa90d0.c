/* 142fa90d0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141fec1ce) */

void FUN_142fa90d0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  uint uVar5;
  
  uVar1 = *param_1;
  uVar3 = (ulonglong)uVar1 & 0x1ffff;
  if ((uVar3 != 0x1ffff) &&
     (plVar4 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar4 != (longlong *)0x0)) {
    uVar2 = *(uint *)(plVar4[5] + uVar3 * 4);
    uVar5 = uVar2 >> 0x11 & 0x3ff;
    if ((uVar5 == uVar1 >> 0x16) &&
       (((uVar2 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6) && (*plVar4 != 0)))) {
      plVar4 = (longlong *)(*plVar4 + (ulonglong)(uint)((int)uVar3 * (int)plVar4[1]));
                    /* WARNING: Could not recover jumptable at 0x000141fec1df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x1e0))(plVar4,4,0,CONCAT71((uint7)(uint3)(uVar5 >> 8),1));
      return;
    }
  }
  return;
}


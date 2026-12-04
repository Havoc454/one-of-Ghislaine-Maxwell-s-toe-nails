/* 141fb7420 | Ghidra decompilation */

void FUN_141fb7420(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  lVar1 = param_1[2];
  if ((code *)*param_1 != FUN_1450bd570) {
                    /* WARNING: Could not recover jumptable at 0x000141fb7438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)();
    return;
  }
  uVar4 = (ulonglong)*(uint *)(lVar1 + 0x154);
  if (*(uint *)(lVar1 + 0x154) != 0) {
    plVar5 = *(longlong **)(lVar1 + 0x158);
    plVar7 = plVar5;
    do {
      iVar3 = (int)uVar4;
      if ((*plVar7 == 0) || (*(uint *)(plVar7 + 1) < uRam000000014abbef44)) {
        plVar6 = plVar7 + 2;
        if (plVar6 != plVar5 + uVar4 * 2) {
          do {
            lVar2 = plVar6[-2];
            plVar6[-2] = *plVar6;
            *plVar6 = 0;
            if (lVar2 != 0) {
              FUN_144dd1d70(*(undefined8 *)(lVar2 + 0x30));
            }
            *(int *)(plVar6 + -1) = (int)plVar6[1];
            plVar6 = plVar6 + 2;
          } while (plVar6 != plVar5 + uVar4 * 2);
          plVar5 = *(longlong **)(lVar1 + 0x158);
          iVar3 = *(int *)(lVar1 + 0x154);
        }
        uVar4 = (ulonglong)(iVar3 - 1U);
        *(uint *)(lVar1 + 0x154) = iVar3 - 1U;
        if (plVar5[uVar4 * 2] != 0) {
          FUN_144dd1d70(*(undefined8 *)(plVar5[uVar4 * 2] + 0x30));
          plVar5 = *(longlong **)(lVar1 + 0x158);
          uVar4 = (ulonglong)*(uint *)(lVar1 + 0x154);
        }
      }
      else {
        plVar7 = plVar7 + 2;
      }
    } while (plVar7 != plVar5 + uVar4 * 2);
  }
  return;
}


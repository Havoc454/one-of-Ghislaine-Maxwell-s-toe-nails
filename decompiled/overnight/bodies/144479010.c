/* 144479010 | Ghidra decompilation */

bool FUN_144479010(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  
  plVar1 = (longlong *)*param_1;
  uVar2 = param_1[1];
  uVar3 = FUN_14546c500();
  plVar4 = (longlong *)FUN_141817e90(uVar3,param_2,param_3,uVar2);
  if (plVar4 == (longlong *)0x0) {
    bVar8 = (int)plVar1[1] == 0;
  }
  else {
    uVar5 = (ulonglong)*(ushort *)(plVar4 + 1);
    if ((ulonglong)*(uint *)(plVar1 + 3) != 0) {
      uVar7 = 0;
      do {
        if (uVar5 != 0) {
          uVar6 = 0;
          do {
            if (*(int *)(*plVar4 + uVar6 * 4) == *(int *)(plVar1[2] + uVar7 * 4))
            goto code_r0x000141817e7d;
            uVar6 = uVar6 + 1;
          } while (uVar5 != uVar6);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(plVar1 + 3));
    }
    if ((ulonglong)*(uint *)(plVar1 + 1) == 0) {
      bVar8 = true;
    }
    else if (uVar5 == 0) {
code_r0x000141817e7d:
      bVar8 = false;
    }
    else {
      uVar7 = 0;
      bVar8 = false;
      do {
        uVar6 = 0;
        do {
          if (*(int *)(*plVar4 + uVar6 * 4) == *(int *)(*plVar1 + uVar7 * 4)) {
            bVar8 = true;
            break;
          }
          uVar6 = uVar6 + 1;
        } while (uVar5 != uVar6);
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(plVar1 + 1));
    }
  }
  return bVar8;
}


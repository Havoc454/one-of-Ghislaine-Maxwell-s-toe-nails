/* 144882590 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144882590(longlong *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  puVar3 = (undefined8 *)param_1[1];
  if ((*(uint *)(puVar3 + 0x1a) & 0x7ff) == 0x8d) {
    lVar6 = *param_1;
    if ((char)param_1[2] != '\x01') goto LAB_1448825e1;
    uVar7 = 1;
  }
  else if ((int)(*(uint *)(puVar3 + 0x1a) << 0x15) >> 0x15 == 1) {
    uVar7 = (ulonglong)(uint)*(byte *)(param_1 + 2);
    lVar6 = *param_1;
    if (1 < *(byte *)(param_1 + 2) || lVar6 == 0) {
      return;
    }
  }
  else {
    lVar6 = *param_1;
LAB_1448825e1:
    uVar7 = 0;
  }
  uVar1 = *(undefined4 *)(lVar6 + 0x9c);
  lVar5 = FUN_1450449c0(uVar1);
  if ((((lVar5 == 0) || ((*(uint *)(lVar6 + 0xb0) & 1) != 0)) ||
      ((*(byte *)(lVar5 + 0x10) & 1) != 0)) || (*(short *)(lVar6 + 0xc2) == 10)) {
code_r0x000142bf8565:
    if (puVar3 == (undefined8 *)0x0) {
      return;
    }
  }
  else {
    lVar5 = FUN_1452feab0(uVar1);
    if ((lVar5 == 0) && (*(int *)(_DAT_1499aafb8 + 0xc) != *(int *)(_DAT_1499aafb8 + 0x10))) {
      lVar5 = FUN_1452feab0(uVar1);
      if (lVar5 == 0) {
        FUN_14052a0c0(_DAT_14ab56e30,lVar6,*(undefined2 *)(lVar6 + 0xc0),0x10018,1,1,1,1,5);
        lVar5 = FUN_1452feab0(*(undefined4 *)(lVar6 + 0x9c));
        if (lVar5 == 0) goto code_r0x000142bf8565;
      }
      FUN_1401de7d0(lVar6);
    }
    else {
      cVar4 = JumpTo_14501d390_14501d380(uVar1);
      if (cVar4 == '\0') {
        FUN_1401de7d0(lVar6);
      }
      if (lVar5 == 0) goto code_r0x000142bf8565;
    }
    if ((puVar3 == (undefined8 *)0x0) || (cVar4 = FUN_1412160d0(lVar6,1,1), cVar4 != '\0')) {
      plVar2 = *(longlong **)(lVar5 + 0x70 + uVar7 * 8);
      (**(code **)(*plVar2 + 0x40))(plVar2,puVar3,0);
                    /* WARNING: Could not recover jumptable at 0x000143b0fd9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)(lVar5 + 0x60) + 0x28))(lVar5 + 0x60);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000142bf8584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar3)(puVar3,1);
  return;
}


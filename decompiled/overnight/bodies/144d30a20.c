/* 144d30a20 | Ghidra decompilation */

void FUN_144d30a20(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  int param_5,undefined8 param_6)

{
  int *piVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong *plStack_28;
  char cStack_20;
  undefined7 uStack_1f;
  
  lVar4 = *(longlong *)(param_3 + 0x10);
  plStack_28 = *(longlong **)
                (*(longlong *)(*(longlong *)(*(longlong *)(lVar4 + 0x28) + 0x98) + 0x10) + 0x70);
  *(int *)(plStack_28 + 3) = (int)plStack_28[3] + 1;
  if (param_5 == 0) {
code_r0x000144d3ad2a:
    FUN_144d3ad80(lVar4,&cStack_20,&plStack_28);
    FUN_1412c7770(param_4,&cStack_20);
    piVar1 = (int *)(CONCAT71(uStack_1f,cStack_20) + 0x18);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_140d0a190();
    }
  }
  else {
    FUN_141126550(param_6,&cStack_20,&plStack_28);
    if (cStack_20 == '\x01') goto code_r0x000144d3ad2a;
  }
  plVar5 = plStack_28;
  plVar2 = plStack_28 + 3;
  *(int *)plVar2 = (int)*plVar2 + -1;
  if ((int)*plVar2 != 0) {
    return;
  }
  plVar2 = (longlong *)plStack_28[2];
  if (plVar2 != (longlong *)0x0 && plVar2 != plStack_28) {
    plVar2 = plVar2 + 3;
    *(int *)plVar2 = (int)*plVar2 + -1;
    if ((int)*plVar2 == 0) {
      FUN_140d0a190();
    }
  }
  lVar4 = plVar5[1];
  plVar2 = *(longlong **)(lVar4 + 0x18);
  if (plVar2 == (longlong *)0x0) goto code_r0x000140d0a20a;
  uVar10 = (uint)plVar2[1];
  uVar8 = *(uint *)((longlong)plVar5 + 0x1c) & uVar10;
  uVar9 = (ulonglong)uVar8;
  uVar11 = plVar2[uVar9 * 2 + 2];
  if (uVar11 == 0xfffffffffffffffe) goto code_r0x000140d0a20a;
  puVar6 = (ulonglong *)(plVar2 + uVar9 * 2 + 2);
  if ((*(uint *)((longlong)puVar6[1] + 0x1c) & uVar10) != uVar8) goto code_r0x000140d0a20a;
  if ((longlong *)puVar6[1] == plVar5) {
code_r0x000140d0a1fa:
    if (uVar11 != 0xffffffffffffffff) {
      *puVar6 = 0xfffffffffffffffe;
      *puVar6 = plVar2[uVar11 * 2 + 2];
      puVar6[1] = plVar2[uVar11 * 2 + 3];
      puVar6 = (ulonglong *)(plVar2 + uVar11 * 2 + 2);
    }
  }
  else {
    uVar3 = uVar9;
    do {
      uVar7 = uVar3;
      uVar3 = *puVar6;
      if (uVar3 == 0xffffffffffffffff) goto code_r0x000140d0a20a;
      puVar6 = (ulonglong *)(plVar2 + uVar3 * 2 + 2);
    } while (((longlong *)plVar2[uVar3 * 2 + 3] != plVar5) ||
            ((*(uint *)(plVar2[uVar3 * 2 + 3] + 0x1c) & uVar10) != uVar8));
    uVar11 = *puVar6;
    if (uVar9 == uVar3) goto code_r0x000140d0a1fa;
    plVar2[uVar7 * 2 + 2] = uVar11;
  }
  *puVar6 = 0xfffffffffffffffe;
  *plVar2 = *plVar2 + -1;
code_r0x000140d0a20a:
  if (*plVar5 != 0) {
    if ((*(byte *)((longlong)plVar5 + 0x1f) & 0x40) == 0) {
      FUN_140d0a2d0(lVar4,*plVar5,(int)plVar5[4]);
    }
    *plVar5 = 0;
  }
  plVar5[5] = -1;
  plVar5[6] = 0;
  plVar5[2] = *(longlong *)(lVar4 + 0x28);
  *(longlong **)(lVar4 + 0x28) = plVar5;
  return;
}


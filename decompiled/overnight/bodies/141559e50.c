/* 141559e50 | Ghidra decompilation */

void FUN_141559e50(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  char cVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lStack_30;
  longlong *plStack_28;
  
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0xa0);
  lVar4 = *(longlong *)(lVar3 + 0x40);
  plVar5 = *(longlong **)(*(longlong *)(lVar4 + 0x300) + 0x2d8);
  iVar13 = (int)plVar5[3];
  *(int *)(plVar5 + 3) = iVar13 + 1;
  plStack_28 = plVar5;
  cVar6 = FUN_1402bf7b0(*(undefined8 *)(lVar3 + 0x48),plVar5,0);
  if ((cVar6 != '\0') && (*(longlong *)(lVar3 + 0x88) != 0)) {
    FUN_140d047a0(lVar4,&lStack_30,&plStack_28,0);
    if (*(longlong *)(lStack_30 + 0x50) != lVar3) {
      *(uint *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1U & 0x8fffffff;
      FUN_140d05770((longlong *)(lStack_30 + 0x50));
      *(longlong *)(lStack_30 + 0x50) = lVar3;
    }
    FUN_140d05cf0(lVar3,lStack_30,0);
    FUN_140d055a0(&lStack_30);
    iVar13 = (int)plVar5[3] + -1;
  }
  *(int *)(plVar5 + 3) = iVar13;
  if (iVar13 != 0) {
    return;
  }
  plVar1 = (longlong *)plVar5[2];
  if (plVar1 != (longlong *)0x0 && plVar1 != plVar5) {
    plVar1 = plVar1 + 3;
    *(int *)plVar1 = (int)*plVar1 + -1;
    if ((int)*plVar1 == 0) {
      FUN_140d0a190();
    }
  }
  lVar3 = plVar5[1];
  plVar1 = *(longlong **)(lVar3 + 0x18);
  if (plVar1 == (longlong *)0x0) goto code_r0x000140d0a20a;
  uVar11 = (uint)plVar1[1];
  uVar9 = *(uint *)((longlong)plVar5 + 0x1c) & uVar11;
  uVar10 = (ulonglong)uVar9;
  uVar12 = plVar1[uVar10 * 2 + 2];
  if (uVar12 == 0xfffffffffffffffe) goto code_r0x000140d0a20a;
  puVar7 = (ulonglong *)(plVar1 + uVar10 * 2 + 2);
  if ((*(uint *)((longlong)puVar7[1] + 0x1c) & uVar11) != uVar9) goto code_r0x000140d0a20a;
  if ((longlong *)puVar7[1] == plVar5) {
code_r0x000140d0a1fa:
    if (uVar12 != 0xffffffffffffffff) {
      *puVar7 = 0xfffffffffffffffe;
      *puVar7 = plVar1[uVar12 * 2 + 2];
      puVar7[1] = plVar1[uVar12 * 2 + 3];
      puVar7 = (ulonglong *)(plVar1 + uVar12 * 2 + 2);
    }
  }
  else {
    uVar2 = uVar10;
    do {
      uVar8 = uVar2;
      uVar2 = *puVar7;
      if (uVar2 == 0xffffffffffffffff) goto code_r0x000140d0a20a;
      puVar7 = (ulonglong *)(plVar1 + uVar2 * 2 + 2);
    } while (((longlong *)plVar1[uVar2 * 2 + 3] != plVar5) ||
            ((*(uint *)(plVar1[uVar2 * 2 + 3] + 0x1c) & uVar11) != uVar9));
    uVar12 = *puVar7;
    if (uVar10 == uVar2) goto code_r0x000140d0a1fa;
    plVar1[uVar8 * 2 + 2] = uVar12;
  }
  *puVar7 = 0xfffffffffffffffe;
  *plVar1 = *plVar1 + -1;
code_r0x000140d0a20a:
  if (*plVar5 != 0) {
    if ((*(byte *)((longlong)plVar5 + 0x1f) & 0x40) == 0) {
      FUN_140d0a2d0(lVar3,*plVar5,(int)plVar5[4]);
    }
    *plVar5 = 0;
  }
  plVar5[5] = -1;
  plVar5[6] = 0;
  plVar5[2] = *(longlong *)(lVar3 + 0x28);
  *(longlong **)(lVar3 + 0x28) = plVar5;
  return;
}


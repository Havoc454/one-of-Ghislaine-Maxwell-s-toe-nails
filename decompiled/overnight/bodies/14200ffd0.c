/* 14200ffd0 | Ghidra decompilation */

bool FUN_14200ffd0(longlong *param_1,longlong *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  int *piVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar9 = *(longlong *)(*param_1 + 0x28);
  if (lVar9 == 0) {
    return false;
  }
  iVar3 = *(int *)(*param_2 + 0x20);
  uVar2 = *(uint *)(lVar9 + 100);
  if ((ulonglong)uVar2 != 0) {
    lVar4 = *(longlong *)(lVar9 + 0x68);
    lVar10 = 0;
    do {
      lVar5 = *(longlong *)(*(longlong *)(lVar4 + lVar10) + 0x10);
      cVar6 = FUN_1402f4220(*(undefined4 *)(lVar5 + 0x14),*(undefined8 *)(lVar5 + 0x18),iVar3);
      if (cVar6 != '\0') {
        return true;
      }
      lVar10 = lVar10 + 8;
    } while ((ulonglong)uVar2 * 8 != lVar10);
  }
  piVar7 = *(int **)(*(longlong *)(lVar9 + 0x10) + 0x58);
  uVar8 = (ulonglong)*(uint *)(*(longlong *)(lVar9 + 0x10) + 0x54);
  piVar1 = piVar7 + uVar8;
  if (uVar8 != 0) {
    lVar9 = uVar8 << 2;
    do {
      if (*piVar7 == iVar3) goto code_r0x000141019440;
      piVar7 = piVar7 + 1;
      lVar9 = lVar9 + -4;
    } while (lVar9 != 0);
    piVar7 = piVar1;
  }
code_r0x000141019440:
  return piVar7 != piVar1;
}


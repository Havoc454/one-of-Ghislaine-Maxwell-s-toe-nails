/* 141c15290 | Ghidra decompilation */

void thunk_FUN_141c152a0(longlong param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int aiStack_40 [2];
  
  lVar4 = lRam000000014a01e7f0;
  uVar6 = uRam000000014a01e7ec;
  uVar7 = (ulonglong)uRam000000014a01e7ec;
  if (uVar7 != 0) {
    iVar2 = *(int *)(param_1 + 0x14);
    lVar8 = 0;
    do {
      FUN_141227100(*(undefined8 *)(lVar4 + 0x5c0 + lVar8),aiStack_40);
      if (aiStack_40[0] == iVar2) goto code_r0x000141c15349;
      lVar8 = lVar8 + 0x600;
    } while (uVar7 * 0x600 != lVar8);
  }
  if (uVar6 == uRam000000014a01e7e8) {
    uVar3 = 1;
    if (1 < uVar6) {
      uVar3 = uVar6 >> 1;
    }
    FUN_141c15850(uVar3 + uVar6);
    uVar6 = uRam000000014a01e7ec;
  }
  uRam000000014a01e7ec = uVar6 + 1;
  if (lRam000000014a01e7f0 != 0) {
    FUN_141c153b0(lRam000000014a01e7f0 + (ulonglong)uVar6 * 0x600,param_1);
  }
code_r0x000141c15349:
  if (-1 < (int)(iRam000000014a01e7cc - 1U)) {
    lVar4 = (ulonglong)(iRam000000014a01e7cc - 1U) + 1;
    lVar8 = lRam000000014a01e7d0;
    iVar2 = iRam000000014a01e7cc;
    do {
      if (*(int *)(lVar8 + -4 + lVar4 * 4) == *(int *)(param_1 + 0x14)) {
        if ((int)lVar4 != iVar2) {
          *(undefined4 *)(lVar8 + -4 + lVar4 * 4) =
               *(undefined4 *)(lVar8 + (ulonglong)(iVar2 - 1) * 4);
          lVar8 = lRam000000014a01e7d0;
          iVar2 = iRam000000014a01e7cc;
        }
        iVar2 = iVar2 + -1;
        iRam000000014a01e7cc = iVar2;
      }
      lVar5 = lVar4 + -1;
      bVar1 = 0 < lVar4;
      lVar4 = lVar5;
    } while (lVar5 != 0 && bVar1);
  }
  return;
}


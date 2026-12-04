/* 1441f87a0 | Ghidra decompilation */

void FUN_1441f87a0(longlong *param_1,longlong param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  
  lVar3 = *param_1;
  if (*(short *)(param_2 + 0x10) != 0) {
    uVar7 = 0;
    do {
      iVar1 = *(int *)(lVar3 + 0x180);
      if ((iVar1 != 0) && (uVar6 = *(uint *)(*(longlong *)(param_2 + 8) + uVar7 * 8), uVar6 != 0)) {
        uVar8 = iVar1 - 1;
        lVar4 = *(longlong *)(lVar3 + 0x188);
        uVar5 = (ulonglong)(uVar8 & uVar6);
        uVar2 = *(uint *)(lVar4 + uVar5 * 0x10);
        while ((uVar2 != 0 && (uVar2 != uVar6))) {
          uVar5 = (ulonglong)((uint)(uVar5 * 0x10 + 0x10 >> 4) & uVar8);
          uVar2 = *(uint *)(lVar4 + uVar5 * 0x10);
        }
        if ((uVar2 != 0) && (lVar4 = *(longlong *)(lVar4 + 8 + uVar5 * 0x10), lVar4 != 0)) {
          FUN_1455caa20(lVar4,param_3);
        }
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      if ((int)(uint)*(ushort *)(param_2 + 0x10) <= (int)uVar6) {
        uVar7 = 0;
        param_2 = 0;
      }
    } while (param_2 != 0 || (int)uVar7 != 0);
  }
  return;
}


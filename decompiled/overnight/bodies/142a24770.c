/* 142a24770 | Ghidra decompilation */

undefined8 FUN_142a24770(longlong *param_1,int *param_2,char param_3)

{
  longlong *plVar1;
  ushort uVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  bool bVar8;
  
  iVar3 = *param_2;
  uVar2 = *(ushort *)(*param_1 + 0x10);
  lVar7 = *(longlong *)(*param_1 + 8);
  if (uVar2 != 0) {
    uVar5 = (ulonglong)uVar2;
    uVar2 = *(ushort *)(lVar7 + -8 + uVar5 * 0x18);
    if (uVar2 != 0) {
      plVar4 = *(longlong **)(lVar7 + -0x10 + uVar5 * 0x18);
      if (param_3 != '\0') {
        uVar6 = CONCAT71((int7)(uVar5 * 3 >> 8),1);
        if (*(int *)(*plVar4 + 0xc) != iVar3) {
          lVar7 = 8;
          do {
            bVar8 = (ulonglong)uVar2 * 8 == lVar7;
            uVar6 = CONCAT71((int7)((ulonglong)uVar6 >> 8),!bVar8);
            if (bVar8) {
              return uVar6;
            }
            plVar1 = (longlong *)((longlong)plVar4 + lVar7);
            lVar7 = lVar7 + 8;
          } while (*(int *)(*plVar1 + 0xc) != iVar3);
        }
        return uVar6;
      }
      lVar7 = 0;
      do {
        if ((*(int *)(*(longlong *)((longlong)plVar4 + lVar7) + 0xc) == iVar3) &&
           (*(char *)(*(longlong *)((longlong)plVar4 + lVar7) + 0x10) != '\0')) {
          return CONCAT71((int7)((ulonglong)lVar7 >> 8),1);
        }
        lVar7 = lVar7 + 8;
      } while ((ulonglong)uVar2 * 8 != lVar7);
    }
  }
  return 0;
}


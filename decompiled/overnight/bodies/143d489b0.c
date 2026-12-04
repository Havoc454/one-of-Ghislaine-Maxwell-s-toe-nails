/* 143d489b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_143d489b0(longlong *param_1)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong *plVar6;
  
  lVar3 = *param_1;
  if (lVar3 == 0) {
    return param_1;
  }
  iVar2 = (int)param_1[1];
  cVar4 = FUN_14080e010(iVar2,CONCAT71((uint7)(uint3)((uint)iVar2 >> 8),1));
  if (cVar4 != '\0') {
    uVar1 = *(undefined4 *)(lVar3 + 0x9c);
    lVar5 = FUN_1400f85a0(uVar1);
    if ((lVar5 != 0) && (*(int *)(lVar5 + 0x50) != 0)) {
      if (*(int *)(lVar5 + 0x50) == iVar2) {
        return *(longlong **)(lVar5 + 0x58);
      }
      cVar4 = FUN_1433e4c00(_DAT_14ab5d000,uVar1,0xb);
      if (cVar4 == '\0') {
        return (longlong *)0x0;
      }
    }
    lVar5 = FUN_14439df40(iVar2);
    if (lVar5 != 0) {
      plVar6 = (longlong *)FUN_14111b630(_DAT_14ab5d000,lVar5,lVar3,0xb,0);
      return plVar6;
    }
  }
  return (longlong *)0x0;
}


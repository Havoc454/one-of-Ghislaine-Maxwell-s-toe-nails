/* 143b45cd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b45cd0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  
  lVar2 = _DAT_149e256f0;
  iVar6 = *(int *)(param_2 + 0x20);
  cVar3 = FUN_14053ef00();
  if (cVar3 != '\0') {
    uVar5 = iRam000000014926a628 * iVar6;
    if (iRam000000014926a624 + -1 == iVar6) {
      iVar6 = *(int *)(lVar2 + 0x170);
    }
    else {
      iVar6 = iRam000000014926a628 + uVar5;
    }
    if ((int)uVar5 < iVar6) {
      uVar4 = *(uint *)(lVar2 + 0x74);
      if (uVar5 < uVar4) {
        uVar7 = (ulonglong)uVar5;
        do {
          uVar7 = uVar7 + 1;
          lVar1 = *(longlong *)(*(longlong *)(lVar2 + 0x78) + -8 + uVar7 * 8);
          if (lVar1 != 0) {
            FUN_143b46ed0(lVar2,lVar1,0);
            uVar4 = *(uint *)(lVar2 + 0x74);
          }
        } while (((int)uVar7 < iVar6) && (uVar7 < uVar4));
      }
    }
  }
  return;
}


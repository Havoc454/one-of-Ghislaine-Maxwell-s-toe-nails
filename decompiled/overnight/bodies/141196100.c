/* 141196100 | Ghidra decompilation */

int FUN_141196100(longlong param_1)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  uVar1 = *(ulonglong *)(param_1 + 8);
  iVar2 = FUN_14039d760();
  iVar3 = FUN_1403d28b0(uVar1);
  iVar4 = FUN_140311780(uVar1);
  iVar5 = FUN_140311790(uVar1);
  iVar6 = FUN_1403117a0(uVar1);
  iVar7 = FUN_14039d770(uVar1);
  iVar8 = (uint)(iVar4 != 0) * 4 + 0x1c;
  if (iVar2 == 0) {
    iVar8 = (uint)(iVar4 != 0) * 4 + 0x18;
  }
  if (iVar3 == 2) {
    iVar8 = iVar8 + 4;
  }
  else if (iVar3 == 1) {
    iVar8 = iVar8 + 8;
  }
  iVar2 = iVar8 + 4;
  if (iVar5 == 0) {
    iVar2 = iVar8;
  }
  iVar8 = iVar2 + 4;
  if (iVar6 == 0) {
    iVar8 = iVar2;
  }
  iVar2 = iVar8 + 4;
  if (iVar7 == 0) {
    iVar2 = iVar8;
  }
  iVar8 = iVar2;
  if ((((uint)uVar1 >> 0x1a & 1) != 0) && (iVar8 = iVar2 + 4, (uVar1 & 0x18000000) == 0)) {
    iVar8 = iVar2;
  }
  return iVar8;
}


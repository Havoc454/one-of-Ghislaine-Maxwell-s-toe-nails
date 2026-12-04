/* 1414e5800 | Ghidra decompilation */

int FUN_1414e5800(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar2 = FUN_140311760();
  iVar3 = FUN_140311780(uVar1);
  iVar3 = (uint)(iVar3 != 0) * 4;
  iVar6 = iVar3 + 0x14;
  if (iVar2 == 1) {
    iVar6 = iVar3 + 0x1c;
  }
  else if (iVar2 == 2) {
    iVar6 = iVar3 + 0x18;
  }
  iVar2 = FUN_1403117e0(uVar1);
  iVar4 = FUN_1403117a0(uVar1);
  iVar5 = FUN_140311790(uVar1);
  iVar3 = iVar6 + 4;
  if (iVar5 == 0) {
    iVar3 = iVar6;
  }
  iVar6 = iVar3 + 4;
  if (iVar4 == 0) {
    iVar6 = iVar3;
  }
  iVar3 = iVar6 + 4;
  if (iVar2 == 0) {
    iVar3 = iVar6;
  }
  return iVar3;
}


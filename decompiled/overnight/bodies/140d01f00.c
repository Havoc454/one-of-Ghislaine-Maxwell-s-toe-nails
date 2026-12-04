/* 140d01f00 | Ghidra decompilation */

int thunk_FUN_140d02160(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar2 = FUN_140311760(uVar1);
  if (iVar2 == 1) {
    iVar2 = (uint)(*(int *)(param_1 + 0xc) != 3) * 4 + 0x14;
  }
  else if (iVar2 == 2) {
    iVar2 = 0x10;
  }
  else {
    iVar2 = 0xc;
  }
  iVar3 = FUN_1405281f0(uVar1);
  iVar4 = FUN_14039d740(uVar1);
  iVar5 = FUN_14039d750(uVar1);
  iVar6 = FUN_140528200(uVar1);
  iVar7 = FUN_140528210(uVar1);
  iVar8 = FUN_140528220(uVar1);
  iVar9 = FUN_140311770(uVar1);
  iVar10 = FUN_1403d28b0(uVar1);
  iVar11 = iVar2 + 4;
  if (iVar10 == 0) {
    iVar11 = iVar2;
  }
  iVar2 = iVar11 + 4;
  if (iVar9 == 0) {
    iVar2 = iVar11;
  }
  iVar11 = iVar2 + 4;
  if (iVar8 == 0) {
    iVar11 = iVar2;
  }
  iVar2 = iVar11 + 4;
  if (iVar7 == 0) {
    iVar2 = iVar11;
  }
  iVar11 = iVar2 + 4;
  if (iVar6 == 0) {
    iVar11 = iVar2;
  }
  iVar2 = iVar11 + 4;
  if (iVar5 == 0) {
    iVar2 = iVar11;
  }
  iVar11 = iVar2 + 4;
  if (iVar4 == 0) {
    iVar11 = iVar2;
  }
  iVar2 = iVar11 + 4;
  if (iVar3 == 0) {
    iVar2 = iVar11;
  }
  return iVar2;
}


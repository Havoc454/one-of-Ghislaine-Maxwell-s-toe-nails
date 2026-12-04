/* 142a94c30 | Ghidra decompilation */

ulonglong FUN_142a94c30(longlong *param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar5 = 0xffffffff;
  iVar1 = *(int *)(*param_2 + 4);
  iVar2 = *(int *)(*param_1 + 4);
  if ((iVar2 <= iVar1) && (uVar5 = 1, iVar1 <= iVar2)) {
    uVar3 = *(uint *)(*param_2 + 8);
    uVar5 = 0xffffffff;
    uVar4 = *(uint *)(*param_1 + 8);
    if (uVar4 <= uVar3) {
      uVar5 = (ulonglong)(uVar4 < uVar3);
    }
  }
  return uVar5;
}


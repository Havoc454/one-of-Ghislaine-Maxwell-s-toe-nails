/* 144034c10 | Ghidra decompilation */

bool FUN_144034c10(int *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  if (iVar1 == iVar2) {
    puVar3 = *(undefined8 **)(param_1 + 2);
    puVar3[2] = param_3[2];
    uVar4 = param_3[1];
    *puVar3 = *param_3;
    puVar3[1] = uVar4;
  }
  return iVar1 == iVar2;
}


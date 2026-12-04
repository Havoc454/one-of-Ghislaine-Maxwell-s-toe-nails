/* 142a81cb0 | Ghidra decompilation */

void FUN_142a81cb0(longlong *param_1,longlong param_2)

{
  undefined **ppuVar1;
  undefined *puStack_40;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  ppuVar1 = (undefined **)*param_1;
  (**(code **)(*ppuVar1 + 8))(ppuVar1,&iStack_2c);
  FUN_141b14ff0(&iStack_30);
  if (iStack_2c == iStack_30) {
    if (*(int *)(ppuVar1 + 1) == *(int *)(param_2 + 0x14c)) {
      return;
    }
    puStack_40 = &UNK_146316ac0;
  }
  else {
    FUN_141b15000(&iStack_34);
    if (iStack_2c != iStack_34) goto code_r0x00014583efc0;
    if (*(int *)(ppuVar1 + 1) == *(int *)(param_2 + 0x14c)) {
      return;
    }
    puStack_40 = &UNK_146316b10;
  }
  ppuVar1 = &puStack_40;
code_r0x00014583efc0:
  FUN_14583f0d0(param_2 + 0x220,ppuVar1);
  return;
}


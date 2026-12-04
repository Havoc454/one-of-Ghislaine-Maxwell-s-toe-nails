/* 1425a0d50 | Ghidra decompilation */

uint FUN_1425a0d50(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*param_1 != *param_2) {
    uVar1 = -(uint)(*param_1 < *param_2) | 1;
  }
  return uVar1;
}


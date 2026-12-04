/* 143c1ee20 | Ghidra decompilation */

void FUN_143c1ee20(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)*param_1;
  uVar1 = puVar2[1];
  if (uVar1 != *puVar2) {
    puVar2[1] = uVar1 + 1;
    puVar2[(ulonglong)uVar1 + 2] = *param_2;
  }
  return;
}


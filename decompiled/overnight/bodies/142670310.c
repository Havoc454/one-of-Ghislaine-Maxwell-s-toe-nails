/* 142670310 | Ghidra decompilation */

void FUN_142670310(undefined8 *param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(longlong *)*param_1 + (ulonglong)(param_2 >> 5) * 4);
  *puVar1 = *puVar1 | 1 << (param_2 & 0x1f);
  return;
}


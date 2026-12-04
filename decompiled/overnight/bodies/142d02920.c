/* 142d02920 | Ghidra decompilation */

void FUN_142d02920(undefined8 *param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)*param_1;
  uVar1 = puVar2[1];
  if (uVar1 != *puVar2) {
    puVar2[1] = uVar1 + 1;
    *(ulonglong *)(puVar2 + (ulonglong)uVar1 * 2 + 2) = (ulonglong)param_2 | param_3 << 0x20;
  }
  return;
}


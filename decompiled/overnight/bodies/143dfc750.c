/* 143dfc750 | Ghidra decompilation */

void FUN_143dfc750(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *(longlong *)*puVar1 =
       ((longlong)*(int *)(puVar1 + 3) * 0x3c + (longlong)*(int *)(puVar1 + 4) +
       (longlong)*(int *)(puVar1 + 2) * 0xe10 + (longlong)*(int *)(puVar1 + 1) * 0x15180) * 1000 +
       (longlong)*(int *)(puVar1 + 5);
  return;
}


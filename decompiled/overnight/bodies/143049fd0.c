/* 143049fd0 | Ghidra decompilation */

undefined8 FUN_143049fd0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(param_2 + 0x10);
  uVar1 = 0;
  if (((uVar2 < 0x80) && (*(int *)(uVar2 * 8 + 0x147f04000) == *(int *)*param_1)) &&
     (*(int *)(uVar2 * 8 + 0x147f04004) == *(int *)param_1[1])) {
    *(longlong *)param_1[2] = param_2;
    uVar1 = 1;
  }
  return uVar1;
}


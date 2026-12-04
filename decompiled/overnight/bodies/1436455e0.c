/* 1436455e0 | Ghidra decompilation */

void FUN_1436455e0(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  if (param_2[3] != 0) {
    FreeGameMemory(param_2[3]);
  }
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  return;
}


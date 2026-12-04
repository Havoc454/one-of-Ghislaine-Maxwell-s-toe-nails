/* 143180f20 | Ghidra decompilation */

void FUN_143180f20(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  if (param_2[2] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  return;
}


/* 14300f670 | Ghidra decompilation */

void FUN_14300f670(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  *(undefined4 *)((longlong)param_2 + 0xfc) = 0;
  if (param_2[0x20] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x1f) = 0;
  param_2[0x20] = 0;
  *(undefined4 *)((longlong)param_2 + 0xec) = 0;
  if (param_2[0x1e] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x1d) = 0;
  param_2[0x1e] = 0;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0;
  if (param_2[0xc] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  if (param_2[10] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  return;
}


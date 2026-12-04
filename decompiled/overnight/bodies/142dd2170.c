/* 142dd2170 | Ghidra decompilation */

void FUN_142dd2170(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = (undefined8 *)param_2[1];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = (undefined8 *)param_2[2];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  if ((*(short *)((longlong)param_2 + 0x62) != 0) && (param_2[0xb] != 0)) {
    FreeGameMemory();
  }
  *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  if (param_2[7] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  if (param_2[5] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = 0;
  return;
}


/* 14222fad0 | Ghidra decompilation */

void FUN_14222fad0(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  FUN_144fb0750(*(undefined8 *)(param_2 + 0x1c));
  puVar2 = *(undefined8 **)(param_2 + 0x1a);
  if ((ulonglong)(uint)param_2[0x19] != 0) {
    lVar1 = (ulonglong)(uint)param_2[0x19] * 0x18;
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 3;
      lVar1 = lVar1 + -0x18;
    } while (lVar1 != 0);
    puVar2 = *(undefined8 **)(param_2 + 0x1a);
  }
  param_2[0x19] = 0;
  if (puVar2 != (undefined8 *)0x0) {
    FreeGameMemory(puVar2);
  }
  param_2[0x18] = 0;
  *(undefined8 *)(param_2 + 0x1a) = 0;
  FUN_144fb0750(*(undefined8 *)(param_2 + 0x14));
  FUN_144fb0750(*(undefined8 *)(param_2 + 0x12));
  FUN_144fb0750(*(undefined8 *)(param_2 + 0x10));
  FUN_144fb0750(*(undefined8 *)(param_2 + 0xe));
  FUN_144fb0750(*(undefined8 *)(param_2 + 0xc));
  FUN_144fb0750(*(undefined8 *)(param_2 + 10));
  FUN_144fb0750(*(undefined8 *)(param_2 + 8));
  param_2[5] = 0;
  if (*(longlong *)(param_2 + 6) != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}


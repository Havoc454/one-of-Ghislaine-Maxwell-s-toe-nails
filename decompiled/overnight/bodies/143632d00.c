/* 143632d00 | Ghidra decompilation */

void FUN_143632d00(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  puVar1 = *(undefined8 **)(param_2 + 4);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = *(undefined8 **)(param_2 + 6);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  uVar2 = param_2[9];
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 10) + uVar3 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = param_2[9];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  uVar2 = param_2[0xd];
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0xe) + uVar3 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = param_2[0xd];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  uVar3 = (ulonglong)(uint)param_2[0x11];
  if (param_2[0x11] != 0) {
    uVar4 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0x12) + uVar4 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar3 = (ulonglong)(uint)param_2[0x11];
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  param_2[0x11] = 0;
  if (*(longlong *)(param_2 + 0x12) != 0) {
    FreeGameMemory();
  }
  param_2[0x10] = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  param_2[0xd] = 0;
  if (*(longlong *)(param_2 + 0xe) != 0) {
    FreeGameMemory();
  }
  param_2[0xc] = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  param_2[9] = 0;
  if (*(longlong *)(param_2 + 10) != 0) {
    FreeGameMemory();
  }
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}


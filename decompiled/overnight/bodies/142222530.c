/* 142222530 | Ghidra decompilation */

void FUN_142222530(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = param_2[1];
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 2) + uVar3 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = param_2[1];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 2));
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}


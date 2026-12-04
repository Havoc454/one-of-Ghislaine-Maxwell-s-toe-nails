/* 142993b30 | Ghidra decompilation */

void FUN_142993b30(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar3 = param_2[1];
  if (uVar3 != 0) {
    uVar4 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 2) + uVar4 * 8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x30);
        uVar3 = param_2[1];
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  puVar2 = *(undefined8 **)(param_2 + 4);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}


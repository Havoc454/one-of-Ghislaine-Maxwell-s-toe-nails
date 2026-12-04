/* 142e0c680 | Ghidra decompilation */

void FUN_142e0c680(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  uVar1 = param_2[0x11];
  if ((ulonglong)uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x12);
    lVar4 = 0;
    do {
      puVar3 = *(undefined8 **)(lVar2 + lVar4);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
  }
  param_2[0x15] = 0;
  if (*(longlong *)(param_2 + 0x16) != 0) {
    FreeGameMemory();
  }
  param_2[0x14] = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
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


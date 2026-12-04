/* 142ef5d00 | Ghidra decompilation */

void FUN_142ef5d00(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar2 = *(uint *)(param_2 + 0x34);
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0x38) + uVar4 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = *(uint *)(param_2 + 0x34);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  lVar5 = *(longlong *)(param_2 + 0x48);
  if ((ulonglong)*(uint *)(param_2 + 0x44) != 0) {
    lVar3 = (ulonglong)*(uint *)(param_2 + 0x44) << 5;
    do {
      FUN_142ef55a0(lVar5);
      lVar5 = lVar5 + 0x20;
      lVar3 = lVar3 + -0x20;
    } while (lVar3 != 0);
    lVar5 = *(longlong *)(param_2 + 0x48);
  }
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (*(longlong *)(param_2 + 0x38) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  return;
}


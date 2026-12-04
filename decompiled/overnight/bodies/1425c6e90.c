/* 1425c6e90 | Ghidra decompilation */

void FUN_1425c6e90(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  *(undefined **)(param_2 + 8) = &UNK_146202400;
  uVar2 = *(uint *)(param_2 + 0x14);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0x18) + uVar3 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = *(uint *)(param_2 + 0x14);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}


/* 143b1ebc0 | Ghidra decompilation */

void FUN_143b1ebc0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  puVar2 = *(undefined8 **)(param_2 + 0x50);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  puVar2 = *(undefined8 **)(param_2 + 0x58);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  puVar2 = *(undefined8 **)(param_2 + 0x60);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  lVar3 = *(longlong *)(param_2 + 0x48);
  uVar1 = *(uint *)(param_2 + 0x44);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar3 + 8 + lVar4));
      lVar4 = lVar4 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar4);
    lVar3 = *(longlong *)(param_2 + 0x48);
  }
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  lVar3 = *(longlong *)(param_2 + 0x38);
  uVar1 = *(uint *)(param_2 + 0x34);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar3 + 8 + lVar4));
      lVar4 = lVar4 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar4);
    lVar3 = *(longlong *)(param_2 + 0x38);
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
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


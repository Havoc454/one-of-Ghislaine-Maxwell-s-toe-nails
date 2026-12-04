/* 1428c4e60 | Ghidra decompilation */

void FUN_1428c4e60(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = *(uint *)(param_2 + 0xc);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0x10) + uVar3 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = *(uint *)(param_2 + 0xc);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}


/* 143172050 | Ghidra decompilation */

void FUN_143172050(undefined8 param_1,undefined1 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)*(ushort *)(param_2 + 0x10);
  if (*(ushort *)(param_2 + 0x10) != 0) {
    uVar3 = 0;
    do {
      puVar1 = (undefined8 *)FUN_143170f20(*(undefined8 *)(param_2 + 8),uVar2,uVar3);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = (uint)*(ushort *)(param_2 + 0x10);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (*(longlong *)(param_2 + 8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  return;
}


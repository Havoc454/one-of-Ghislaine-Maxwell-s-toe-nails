/* 142baef80 | Ghidra decompilation */

void FUN_142baef80(undefined8 param_1,undefined1 *param_2)

{
  undefined8 *puVar1;
  ushort uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar2 = *(ushort *)(param_2 + 0x10);
  if (uVar2 != 0) {
    lVar4 = 8;
    uVar3 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 8) + lVar4);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = *(ushort *)(param_2 + 0x10);
      }
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 0x10;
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


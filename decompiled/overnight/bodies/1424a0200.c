/* 1424a0200 | Ghidra decompilation */

void FUN_1424a0200(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(param_2 + 0xc);
  if (0 < (longlong)iVar1) {
    lVar3 = 0;
    do {
      puVar2 = *(undefined8 **)(*(longlong *)(param_2 + 0x10) + lVar3 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar3 = lVar3 + 1;
    } while (iVar1 != lVar3);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
  return;
}


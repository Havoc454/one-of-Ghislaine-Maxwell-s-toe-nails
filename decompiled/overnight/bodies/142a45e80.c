/* 142a45e80 | Ghidra decompilation */

void FUN_142a45e80(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(param_2 + 0x38);
  if ((longlong)iVar1 != 0) {
    lVar3 = 0;
    do {
      puVar2 = *(undefined8 **)(param_2 + 0x18 + lVar3);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar3 = lVar3 + 8;
    } while ((longlong)iVar1 * 8 != lVar3);
  }
  return;
}


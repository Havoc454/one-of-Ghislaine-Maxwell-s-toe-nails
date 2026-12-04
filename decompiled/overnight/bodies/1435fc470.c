/* 1435fc470 | Ghidra decompilation */

void FUN_1435fc470(undefined8 param_1,longlong *param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uVar1 = *(ushort *)((longlong)param_2 + 10);
  lVar2 = *param_2;
  if (uVar1 != 0) {
    lVar3 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar2 + lVar3));
      lVar3 = lVar3 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar3);
  }
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}


/* 142cb96d0 | Ghidra decompilation */

void FUN_142cb96d0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ushort uVar2;
  ulonglong uVar3;
  
  uVar2 = *(ushort *)(param_2 + 0x18);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x10) + uVar3 * 8);
      if (lVar1 != 0) {
        FUN_14183c160(lVar1);
        FreeGameMemory(lVar1,0x10);
        uVar2 = *(ushort *)(param_2 + 0x18);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  return;
}


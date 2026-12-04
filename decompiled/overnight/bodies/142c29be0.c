/* 142c29be0 | Ghidra decompilation */

void FUN_142c29be0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  lVar1 = *(longlong *)(param_2 + 8);
  if (lVar1 != 0) {
    FUN_14055dec0(*(undefined8 *)(lVar1 + 0x10));
    FreeGameMemory(lVar1,0x18);
  }
  uVar2 = *(uint *)(param_2 + 0x14);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x18) + uVar3 * 8);
      if (lVar1 != 0) {
        FUN_14055dec0(*(undefined8 *)(lVar1 + 0x10));
        FreeGameMemory(lVar1,0x18);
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


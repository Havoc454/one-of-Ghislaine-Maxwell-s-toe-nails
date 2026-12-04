/* 142c29a60 | Ghidra decompilation */

void FUN_142c29a60(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = *(uint *)(param_2 + 0xc);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x10) + uVar3 * 8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0xc);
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


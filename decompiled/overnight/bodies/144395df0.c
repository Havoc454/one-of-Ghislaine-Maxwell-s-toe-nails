/* 144395df0 | Ghidra decompilation */

void FUN_144395df0(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = param_2[1];
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 2) + uVar3 * 8);
      if (lVar1 != 0) {
        FUN_142cba300(lVar1);
        FreeGameMemory(lVar1,0x1f0);
        uVar2 = param_2[1];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}


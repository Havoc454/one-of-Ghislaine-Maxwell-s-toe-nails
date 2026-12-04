/* 142e81e90 | Ghidra decompilation */

void FUN_142e81e90(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  plVar1 = (longlong *)(param_2 + 8);
  uVar3 = (ulonglong)*(uint *)(param_2 + 0x10);
  if (*(uint *)(param_2 + 0x10) != 0) {
    uVar5 = 0;
    do {
      lVar4 = *(longlong *)(*plVar1 + uVar5 * 8);
      if (lVar4 != 0) {
        do {
          lVar2 = *(longlong *)(lVar4 + 8);
          FreeGameMemory(lVar4,0x10);
          lVar4 = lVar2;
        } while (lVar2 != 0);
        uVar3 = (ulonglong)*(uint *)(param_2 + 0x10);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  if (*plVar1 != 0) {
    FreeGameMemory();
  }
  *plVar1 = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}


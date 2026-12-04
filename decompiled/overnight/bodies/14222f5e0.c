/* 14222f5e0 | Ghidra decompilation */

void FUN_14222f5e0(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = (ulonglong)*(uint *)(param_2 + 1);
  if (*(uint *)(param_2 + 1) != 0) {
    uVar4 = 0;
    do {
      lVar2 = *(longlong *)(*param_2 + uVar4 * 8);
      if (lVar2 != 0) {
        do {
          lVar1 = *(longlong *)(lVar2 + 8);
          FreeGameMemory(lVar2,0x10);
          lVar2 = lVar1;
        } while (lVar1 != 0);
        uVar3 = (ulonglong)*(uint *)(param_2 + 1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  if (*param_2 != 0) {
    FreeGameMemory(*param_2);
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}


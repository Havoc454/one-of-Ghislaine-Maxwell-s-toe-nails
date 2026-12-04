/* 1424a1260 | Ghidra decompilation */

void FUN_1424a1260(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar2 = (ulonglong)*(uint *)(param_2 + 1);
  if (*(uint *)(param_2 + 1) != 0) {
    uVar3 = 0;
    do {
      lVar4 = *(longlong *)(*param_2 + uVar3 * 8);
      if (lVar4 != 0) {
        do {
          lVar1 = *(longlong *)(lVar4 + 0x30);
          if ((*(short *)(lVar4 + 0x22) != 0) && (*(longlong *)(lVar4 + 0x18) != 0)) {
            FreeGameMemory();
          }
          FreeGameMemory(lVar4,0x38);
          lVar4 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)*(uint *)(param_2 + 1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (*param_2 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}


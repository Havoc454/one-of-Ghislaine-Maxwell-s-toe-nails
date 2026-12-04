/* 1435580c0 | Ghidra decompilation */

void FUN_1435580c0(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  FUN_141d5a630(param_2 + 0x12);
  FUN_141d5a780(param_2 + 0xf);
  FUN_141d5a6a0(param_2 + 0xc);
  FUN_141d5a7f0(param_2 + 9);
  FUN_141d5a860(param_2 + 6);
  FUN_141d5a8d0(param_2 + 3);
  uVar2 = (ulonglong)*(uint *)(param_2 + 1);
  if (*(uint *)(param_2 + 1) != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(*param_2 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x20);
          FreeGameMemory(lVar3,0x30);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)*(uint *)(param_2 + 1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (*param_2 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}


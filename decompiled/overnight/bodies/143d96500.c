/* 143d96500 | Ghidra decompilation */

void FUN_143d96500(undefined8 param_1,int param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (uRam00000001498d570c != 0) {
    uVar2 = 0;
    lVar3 = lRam00000001498d5710;
    uVar1 = uRam00000001498d570c;
    do {
      if ((*(ulonglong *)(*(longlong *)(lVar3 + uVar2 * 8) + 0x28) >> 3) % 7 == (longlong)param_2) {
        FUN_143e56a40();
        lVar3 = lRam00000001498d5710;
        uVar1 = uRam00000001498d570c;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return;
}


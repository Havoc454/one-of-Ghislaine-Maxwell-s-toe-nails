/* 1402b56f0 | Ghidra decompilation */

void FUN_1402b56f0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  lVar4 = (ulonglong)*(uint *)(param_2 + 0x20) * 0x310 + *(longlong *)(*param_1 + 0x198);
  uVar3 = *(uint *)(lVar4 + 4);
  if (uVar3 != 0) {
    lVar6 = 0x10;
    uVar5 = 0;
    do {
      lVar1 = *(longlong *)(lVar4 + 8);
      lVar2 = *(longlong *)(lVar1 + -8 + lVar6);
      if (lVar2 != 0) {
        FUN_1451cd7b0(lVar2,CONCAT71((int7)((ulonglong)lVar1 >> 8),*(undefined1 *)(lVar1 + lVar6)));
        uVar3 = *(uint *)(lVar4 + 4);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x18;
    } while (uVar5 < uVar3);
  }
  return;
}


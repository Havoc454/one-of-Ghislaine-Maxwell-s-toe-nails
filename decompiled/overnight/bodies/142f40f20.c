/* 142f40f20 | Ghidra decompilation */

void FUN_142f40f20(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  *(byte *)(lVar1 + 0x6168) = *(byte *)(lVar1 + 0x6168) | 1;
  lVar5 = (longlong)*(int *)(lVar1 + 0x74);
  if (0 < lVar5) {
    lVar4 = lVar1 + 0x80;
    do {
      lVar3 = FUN_144f3a220(*(undefined4 *)(lVar4 + 0x60));
      if (lVar3 == lVar2) {
        if ((*(byte *)(lVar4 + 0x188) & 0x10) == 0) {
          *(byte *)(lVar4 + 0x188) = *(byte *)(lVar4 + 0x188) | 0x10;
        }
        *(byte *)(lVar1 + 0x6164) = *(byte *)(lVar1 + 0x6164) | 2;
        return;
      }
      lVar4 = lVar4 + 0x1d0;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}


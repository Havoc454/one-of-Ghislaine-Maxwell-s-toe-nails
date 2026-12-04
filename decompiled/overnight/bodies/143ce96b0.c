/* 143ce96b0 | Ghidra decompilation */

void FUN_143ce96b0(longlong param_1,longlong param_2,uint param_3)

{
  ulonglong *puVar1;
  ushort uVar2;
  ulonglong uVar3;
  
  if (param_3 != 0) {
    uVar3 = 0;
    do {
      uVar2 = *(ushort *)(param_2 + uVar3 * 4);
      if (((ulonglong)uVar2 != 0xffff) &&
         ((ushort)(*(short *)(param_2 + 2 + uVar3 * 4) - 1U) < 0xfffe)) {
        puVar1 = (ulonglong *)(param_1 + 0x40 + (ulonglong)(uVar2 >> 6) * 8);
        *puVar1 = *puVar1 | 1L << ((ulonglong)uVar2 & 0x3f);
      }
      uVar3 = uVar3 + 1;
    } while (param_3 != uVar3);
  }
  return;
}


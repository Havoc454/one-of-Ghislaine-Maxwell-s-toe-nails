/* 143d4c610 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d4c610(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  
  puVar2 = (uint *)*param_1;
  uVar1 = puVar2[1];
  if (uVar1 != *puVar2) {
    lVar3 = *(longlong *)(param_2 + 0x48);
    uVar4 = 0x1ffff;
    if ((lVar3 != 0 && (*(byte *)(param_2 + 0x154) & 1) != 0) && (*(char *)(lVar3 + 0x30) == '\x04')
       ) {
      uVar4 = (uint)((ulonglong)(lVar3 - *_DAT_14abbe2e8) / (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)
                    ) & 0x1ffff;
      uVar4 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar4 * 4) & 0xfffe0000 | uVar4;
    }
    puVar2[1] = uVar1 + 1;
    puVar2[(ulonglong)uVar1 + 2] = uVar4;
  }
  return;
}


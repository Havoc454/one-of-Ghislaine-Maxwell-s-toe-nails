/* 1443b03d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1443b03d0(int *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *(byte *)(_DAT_14a9246e8 + 0xba + (longlong)*param_1 * 0x868);
  bVar2 = *(byte *)(_DAT_14a9246e8 + 0xba + (longlong)*param_2 * 0x868);
  if (bVar1 == bVar2) {
    return *(int *)(_DAT_14a9246e8 + 0x24 + (longlong)*param_1 * 0x868) -
           *(int *)(_DAT_14a9246e8 + 0x24 + (longlong)*param_2 * 0x868);
  }
  return (uint)bVar2 - (uint)bVar1;
}


/* 143b3cc30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b3cc30(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  if ((_DAT_14926a618 != (longlong *)0x0) && (uVar2 = *param_1, uVar2 != 0x1ffff)) {
    uVar3 = *(uint *)(_DAT_14926a618[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if (((~uVar3 & *(uint *)(_DAT_14926a618 + 6)) == 0) &&
       (((uVar3 & 0x7f000000) == (uVar2 & 0x1fe0000) << 7 && (*_DAT_14926a618 != 0)))) {
      pbVar1 = (byte *)(*_DAT_14926a618 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14926a618[1]) +
                       0x28);
      *pbVar1 = *pbVar1 | 0x20;
      return;
    }
  }
  return;
}


/* 143e70910 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143e70910(longlong param_1,ushort param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  if (((*_DAT_149975a48 == 0 ||
        (~*(uint *)(_DAT_149975a48[5] + (ulonglong)param_2 * 4) & *(uint *)(_DAT_149975a48 + 6)) !=
        0) || ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x10) +
                         (ulonglong)(param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1) != 0)) ||
     (uVar1 = *(ulonglong *)
               (*_DAT_149975a48 + 8 + (ulonglong)((uint)param_2 * (int)_DAT_149975a48[1])) &
              0xfffffffffffffff0, uVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar1 = (uVar1 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1) & 0xffff;
    uVar2 = CONCAT71((int7)(uVar1 >> 8),
                     *(short *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x10) + uVar1 * 2) !=
                     -1);
  }
  return uVar2;
}


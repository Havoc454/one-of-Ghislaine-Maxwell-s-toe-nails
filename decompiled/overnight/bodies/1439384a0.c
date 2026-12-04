/* 1439384a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1439384a0(longlong param_1,ushort param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  if (((*_DAT_1499aafc8 == 0 ||
        (~*(uint *)(_DAT_1499aafc8[5] + (ulonglong)param_2 * 4) & *(uint *)(_DAT_1499aafc8 + 6)) !=
        0) || ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x10) +
                         (ulonglong)(param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1) != 0)) ||
     (uVar1 = *(ulonglong *)
               (*_DAT_1499aafc8 + 8 + (ulonglong)((uint)param_2 * (int)_DAT_1499aafc8[1])) &
              0xfffffffffffffff0, uVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar1 = (uVar1 - *_DAT_14abbe2e8) / (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1) & 0xffff;
    uVar2 = CONCAT71((int7)(uVar1 >> 8),
                     *(short *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x10) + uVar1 * 2) !=
                     -1);
  }
  return uVar2;
}


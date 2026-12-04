/* 143e5e5e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143e5e5e0(longlong param_1,ushort param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (((*_DAT_1499ab200 == 0 ||
        (~*(uint *)(_DAT_1499ab200[5] + (ulonglong)param_2 * 4) & *(uint *)(_DAT_1499ab200 + 6)) !=
        0) || ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x10) +
                         (ulonglong)(param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1) != 0)) ||
     (uVar2 = *(ulonglong *)
               (*_DAT_1499ab200 + 8 + (ulonglong)((uint)param_2 * (int)_DAT_1499ab200[1])) &
              0xfffffffffffffff0, uVar2 == 0)) {
    return 0;
  }
  uVar2 = (uVar2 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1);
  uVar1 = (uint)uVar2;
  return CONCAT71((int7)(uVar2 >> 8),
                  (*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x10) +
                            (ulonglong)(uVar1 >> 5 & 0x7ff) * 4) >> (uVar1 & 0x1f) & 1) != 0);
}


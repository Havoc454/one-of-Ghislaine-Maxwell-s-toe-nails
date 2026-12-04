/* 1455c68b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1455c68b0(longlong param_1,ushort param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if (((~*(uint *)(_DAT_1499ab218[5] + (ulonglong)param_2 * 4) & *(uint *)(_DAT_1499ab218 + 6)) == 0
      ) && (*_DAT_1499ab218 != 0)) {
    if (((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x10) +
                   (ulonglong)(param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1) == 0) &&
       (uVar1 = *(ulonglong *)
                 (*_DAT_1499ab218 + 8 + (ulonglong)((uint)param_2 * (int)_DAT_1499ab218[1])) &
                0xfffffffffffffff0, uVar1 != 0)) {
      uVar1 = (uVar1 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1) & 0xffff;
      uVar2 = CONCAT71((int7)(uVar1 >> 8),
                       *(short *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x10) + uVar1 * 2)
                       != -1);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


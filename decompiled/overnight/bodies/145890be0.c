/* 145890be0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 thunk_FUN_145890bf0(longlong param_1,ushort param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  if (((~*(uint *)(_DAT_1499aaa70[5] + (ulonglong)param_2 * 4) & *(uint *)(_DAT_1499aaa70 + 6)) == 0
      ) && (*_DAT_1499aaa70 != 0)) {
    if (((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x10) +
                   (ulonglong)(param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1) == 0) &&
       (lVar1 = *(longlong *)
                 (*_DAT_1499aaa70 + 8 + (ulonglong)((uint)param_2 * (int)_DAT_1499aaa70[1])),
       lVar1 != 0)) {
      uVar2 = (ulonglong)(lVar1 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1) &
              0xffff;
      uVar3 = CONCAT71((int7)(uVar2 >> 8),
                       *(short *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x10) + uVar2 * 2)
                       != -1);
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


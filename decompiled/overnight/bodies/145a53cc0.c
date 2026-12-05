/* 145a53cc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 thunk_FUN_145a53cd0(longlong param_1,ushort param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0;
  if (((~*(uint *)(_DAT_1499aaa78[5] + (ulonglong)param_2 * 4) & *(uint *)(_DAT_1499aaa78 + 6)) == 0
      ) && (*_DAT_1499aaa78 != 0)) {
    if (((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x10) +
                   (ulonglong)(param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1) == 0) &&
       (lVar1 = *(longlong *)
                 (*_DAT_1499aaa78 + 8 + (ulonglong)((uint)param_2 * (int)_DAT_1499aaa78[1])),
       lVar1 != 0)) {
      uVar3 = (ulonglong)(lVar1 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1);
      uVar2 = (uint)uVar3;
      uVar4 = CONCAT71((int7)(uVar3 >> 8),
                       (*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x10) +
                                 (ulonglong)(uVar2 >> 5 & 0x7ff) * 4) >> (uVar2 & 0x1f) & 1) != 0);
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}


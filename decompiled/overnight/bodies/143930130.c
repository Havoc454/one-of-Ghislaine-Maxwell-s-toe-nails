/* 143930130 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143930130(longlong param_1,ushort param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if (((*_DAT_1499aac50 == 0 ||
        (~*(uint *)(_DAT_1499aac50[5] + (ulonglong)param_2 * 4) & *(uint *)(_DAT_1499aac50 + 6)) !=
        0) || ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x10) +
                         (ulonglong)(param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1) != 0)) ||
     (lVar1 = *(longlong *)
               (*_DAT_1499aac50 + 8 + (ulonglong)((uint)param_2 * (int)_DAT_1499aac50[1])),
     lVar1 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar2 = (ulonglong)(lVar1 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1) & 0xffff
    ;
    uVar3 = CONCAT71((int7)(uVar2 >> 8),
                     *(short *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x10) + uVar2 * 2) !=
                     -1);
  }
  return uVar3;
}


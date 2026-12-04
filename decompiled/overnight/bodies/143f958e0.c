/* 143f958e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143f958e0(longlong param_1,ushort param_2)

{
  byte bVar1;
  ulonglong uVar2;
  
  if (((*_DAT_1499aae60 == 0 ||
        (~*(uint *)(_DAT_1499aae60[5] + (ulonglong)param_2 * 4) & *(uint *)(_DAT_1499aae60 + 6)) !=
        0) || ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x10) +
                         (ulonglong)(param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1) != 0)) ||
     (uVar2 = *(ulonglong *)
               (*_DAT_1499aae60 + 8 + (ulonglong)((uint)param_2 * (int)_DAT_1499aae60[1])) &
              0xfffffffffffffff0, uVar2 == 0)) {
    return 0;
  }
  bVar1 = *(char *)(uVar2 + 0x30) - 2;
  if (bVar1 < 3) {
    uVar2 = (uVar2 - *(longlong *)**(longlong **)(&UNK_146566fd8 + (ulonglong)bVar1 * 8)) /
            (ulonglong)
            *(uint *)((longlong *)**(longlong **)(&UNK_146566fd8 + (ulonglong)bVar1 * 8) + 1) &
            0xffff;
    return CONCAT71((int7)(uVar2 >> 8),
                    *(short *)(*(longlong *)(_DAT_14a9b3db0 + (ulonglong)bVar1 * -0x30 + 0x7b8) +
                              uVar2 * 2) != -1);
  }
  return 0;
}


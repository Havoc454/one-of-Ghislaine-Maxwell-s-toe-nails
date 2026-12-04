/* 14038de30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_14038de30(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 in_RAX;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  char cVar7;
  
  uVar4 = CONCAT71((int7)((ulonglong)in_RAX >> 8),*(undefined1 *)(param_1 + 0xcb)) &
          0xffffffffffffff9f;
  *(byte *)(param_1 + 0xcb) = (byte)uVar4;
  lVar2 = *(longlong *)(param_1 + 0x40);
  lVar3 = (ulonglong)((uint)DAT_14ab83d80 * 2) * 3;
  uVar5 = (ulonglong)*(byte *)(lVar2 + 0x18 + lVar3);
  if (((((uVar5 != 0x1e) && (lVar6 = *(longlong *)(lVar2 + 0xa0 + uVar5 * 8), lVar6 != 0)) &&
       ((*(byte *)(lVar6 + 0x12) & 4) == 0)) ||
      ((((((uVar5 = (ulonglong)*(byte *)(lVar2 + (ulonglong)((uint)DAT_14ab83d80 * 2) * 3 + 0x19),
           uVar5 != 0x1e && (lVar6 = *(longlong *)(lVar2 + 0xa0 + uVar5 * 8), lVar6 != 0)) &&
          ((*(byte *)(lVar6 + 0x12) & 4) == 0)) ||
         (((uVar5 = (ulonglong)*(byte *)(lVar2 + 0x1a + lVar3), uVar5 != 0x1e &&
           (lVar6 = *(longlong *)(lVar2 + 0xa0 + uVar5 * 8), lVar6 != 0)) &&
          ((*(byte *)(lVar6 + 0x12) & 4) == 0)))) ||
        (((uVar5 = (ulonglong)*(byte *)(lVar2 + 0x1b + lVar3), uVar5 != 0x1e &&
          (lVar6 = *(longlong *)(lVar2 + 0xa0 + uVar5 * 8), lVar6 != 0)) &&
         ((*(byte *)(lVar6 + 0x12) & 4) == 0)))) ||
       (((uVar5 = (ulonglong)*(byte *)(lVar2 + 0x1c + lVar3), uVar5 != 0x1e &&
         (lVar6 = *(longlong *)(lVar2 + 0xa0 + uVar5 * 8), lVar6 != 0)) &&
        ((*(byte *)(lVar6 + 0x12) & 4) == 0)))))) ||
     (((uVar5 = (ulonglong)*(byte *)(lVar2 + 0x1d + lVar3), uVar5 != 0x1e &&
       (lVar6 = *(longlong *)(lVar2 + 0xa0 + uVar5 * 8), lVar6 != 0)) &&
      ((*(byte *)(lVar6 + 0x12) & 4) == 0)))) {
    fVar1 = *(float *)(lVar6 + 0x1b0);
    *(float *)(param_1 + 0x94) = fVar1;
    cVar7 = '_';
    if (*(int *)(lVar6 + 0xd4) == 0) {
      cVar7 = 'F';
    }
    *(byte *)(param_1 + 0xcb) =
         (0.0 < fVar1) << 6 | (cVar7 < *(char *)(lVar6 + 0x1c6)) << 5 | (byte)uVar4;
    if ((*(uint *)(lVar6 + 0x1e4) & 0xfffffffe) == 2) {
      uVar4 = (ulonglong)(_DAT_149251ce0 < *(float *)(lVar6 + 0x1e8));
    }
    else {
      uVar4 = 0;
    }
    *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) & 0xfe | (byte)uVar4;
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
}


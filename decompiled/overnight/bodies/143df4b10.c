/* 143df4b10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143df4b10(undefined8 *param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  
  lVar1 = **(longlong **)*param_1;
  if ((lVar1 == 0) || ((ulonglong)*(ushort *)(lVar1 + 0x18) == 0)) {
LAB_143df4b95:
    uVar3 = 0;
  }
  else {
    uVar5 = 0;
    while (uVar2 = *(uint *)(*(longlong *)(lVar1 + 0x10) + uVar5 * 4), uVar2 == 0) {
      uVar5 = uVar5 + 1;
      uVar3 = 0;
      if (*(ushort *)(lVar1 + 0x18) == uVar5) goto LAB_143df4b98;
    }
    uVar4 = 0;
    for (; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1 | 0x80000000) {
      uVar4 = uVar4 + 1;
    }
    uVar4 = ((uint)uVar5 & 0xffff) << 5 | uVar4;
    do {
      if (*(short *)(_DAT_14aad4518 + (ulonglong)uVar4 * 2) < 0) {
        uVar3 = 1;
        break;
      }
      uVar2 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar2 = uVar4;
      }
      uVar2 = (int)uVar2 >> 5;
      uVar5 = (ulonglong)uVar2;
      uVar6 = (uint)(-1L << ((byte)uVar4 & 0x1f) + 1) &
              *(uint *)(*(longlong *)(lVar1 + 0x10) + uVar5 * 4);
      if (uVar6 == 0) {
        do {
          if (*(ushort *)(lVar1 + 0x18) - 1 == (int)uVar5) goto LAB_143df4b95;
          uVar2 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar2;
          uVar6 = *(uint *)(*(longlong *)(lVar1 + 0x10) + (ulonglong)uVar2 * 4);
        } while (uVar6 == 0);
      }
      uVar4 = 0;
      for (; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
        uVar4 = uVar4 + 1;
      }
      uVar3 = 0;
      uVar4 = uVar2 << 5 | uVar4;
    } while (((int)uVar4 < (int)(uint)*(ushort *)(lVar1 + 0x1a)) && (uVar4 != 0xffffffff));
  }
LAB_143df4b98:
  *(undefined8 *)param_1[1] = uVar3;
  return;
}


/* 144b17570 | Ghidra decompilation */

void FUN_144b17570(longlong *param_1)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  lVar2 = *param_1;
  if (((lRam000000014ab56e38 == 0) ||
      (lVar4 = FUN_144da6540(*(undefined4 *)(lRam000000014ab56e38 + 0x9c)), lVar4 == 0)) ||
     (lVar4 = *(longlong *)(lVar4 + 0x10c0), lVar4 == 0)) {
    return;
  }
  uVar1 = *(ushort *)(lVar4 + 0x6e0);
  if (uVar1 != 0) {
    lVar7 = 0;
    uVar6 = 0;
    do {
      if (*(longlong *)(*(longlong *)(lVar4 + 0x6d8) + uVar6 * 8) == lVar2) {
        iVar3 = uVar1 - 1;
        if ((int)((uint)uVar6 & 0xffff) < iVar3) {
          do {
            FUN_145302dc0(*(longlong *)(lVar4 + 0x6d8) + lVar7,
                          *(undefined8 *)(*(longlong *)(lVar4 + 0x6d8) + 8 + lVar7));
            lVar7 = lVar7 + 8;
            uVar5 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar5;
            iVar3 = *(ushort *)(lVar4 + 0x6e0) - 1;
          } while ((int)uVar5 < iVar3);
        }
        *(short *)(lVar4 + 0x6e0) = (short)iVar3;
        return;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
    } while (uVar6 != (uint)uVar1);
  }
  return;
}


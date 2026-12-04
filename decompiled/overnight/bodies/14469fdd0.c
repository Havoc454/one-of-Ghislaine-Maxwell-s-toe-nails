/* 14469fdd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14469fdd0(longlong param_1,undefined8 param_2)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  ushort uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ushort *puVar12;
  bool bVar13;
  
  *(undefined1 *)(param_1 + 0x4c) = 1;
  lVar9 = FUN_1452da260(param_2);
  uVar10 = 0;
  if (lVar9 != 0) {
    uVar10 = FUN_140005970(*(undefined1 *)(lVar9 + 0x186c));
    if ((char)uVar10 == '\0') {
      uVar11 = AddressAt_10A0_145451dc0(lVar9);
      uVar10 = FUN_1454e68b0(uVar11,2);
      iVar8 = (int)uVar10;
    }
    else {
      iVar8 = *(int *)(lVar9 + 0x1868);
    }
    if (iVar8 != 0x45) {
      *(undefined4 *)(lVar9 + 0x1868) = 0x45;
      *(undefined1 *)(lVar9 + 0x186c) = 1;
      lVar5 = *(longlong *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x680);
      lVar6 = *_DAT_1499ab220;
      uVar4 = *(uint *)(_DAT_1499ab220 + 1);
      uVar7 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar4 >> 8),3));
      *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar7 * 6) =
           (short)((ulonglong)(lVar9 - lVar6) / (ulonglong)uVar4);
      puVar12 = (ushort *)(lVar5 + 0x186);
      do {
        while (*puVar12 != 0xffff) {
          puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar12 * 6);
          LOCK();
          bVar13 = *puVar1 == 0xfffe;
          if (bVar13) {
            *puVar1 = uVar7;
          }
          UNLOCK();
          if (bVar13) goto code_r0x000140054dbc;
        }
        LOCK();
        uVar3 = *puVar12;
        if (uVar3 == 0xffff) {
          *puVar12 = uVar7;
        }
        UNLOCK();
      } while (uVar3 != 0xffff);
      puVar12 = (ushort *)(lVar5 + 0x184);
code_r0x000140054dbc:
      LOCK();
      *puVar12 = uVar7;
      UNLOCK();
      LOCK();
      bVar2 = *(byte *)(lVar5 + 0x188);
      *(byte *)(lVar5 + 0x188) = 1;
      UNLOCK();
      return (ulonglong)bVar2;
    }
  }
  return uVar10;
}


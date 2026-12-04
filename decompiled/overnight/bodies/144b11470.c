/* 144b11470 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140ba2fbb) */
/* WARNING: Removing unreachable block (ram,0x000140ba2fc0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_144b11470(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ushort uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ushort *puVar11;
  ulonglong uVar12;
  bool bVar13;
  
  lVar10 = *param_1;
  uVar12 = CONCAT71((int7)((ulonglong)param_3 >> 8),1) & 0xffffffff;
  lVar9 = JumpTo_1406d4070_1425629e0(lVar10 + 0x1410,0);
  if (lVar9 != 0) {
    param_4 = CONCAT71((int7)((ulonglong)param_4 >> 8),1);
    FUN_140ba2f00(lVar9,4,uVar12,param_4);
  }
  lVar10 = JumpTo_1406d4070_1425629e0(lVar10 + 0x1410,1);
  if (lVar10 == 0) {
    return 0;
  }
  uVar4 = *(undefined4 *)(lVar10 + 0x9c);
  uVar7 = *(uint *)(lVar10 + 0x34);
  lVar9 = FUN_144eaa5a0(uVar4);
  if ((char)uVar12 != '\0') {
    uVar8 = FUN_144dd11b0(uVar4);
    uVar8 = uVar8 ^ 1;
    if ((lVar9 != 0 && (char)uVar8 == '\0') && ((*(byte *)(lVar9 + 0x11c9) & 0x20) != 0))
    goto code_r0x000140ba2f44;
  }
  uVar8 = FUN_140b19cc0(lVar10,4,uVar12,CONCAT71((int7)((ulonglong)param_4 >> 8),1) & 0xffffffff);
code_r0x000140ba2f44:
  if (((((uVar7 & 1) == 0) && (lVar9 != 0)) &&
      (uVar7 = *(uint *)(lVar10 + 0x34) & 1, uVar8 = (ulonglong)uVar7, uVar7 != 0)) &&
     (uVar8 = (ulonglong)bRam0000000149977321, bRam0000000149977321 != 0)) {
    lVar10 = FUN_1405e5f00(*(undefined4 *)(lVar10 + 0x9c));
    uVar8 = 0;
    if (lVar10 != 0) {
      *(undefined1 *)(lVar10 + 0x210) = 1;
      lVar5 = *(longlong *)(*(longlong *)(lRam000000014a02dfb8 + 0x440) + 0x30);
      lVar9 = *_DAT_1499aaf30;
      uVar7 = *(uint *)(_DAT_1499aaf30 + 1);
      uVar6 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar7 >> 8),3));
      *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar6 * 6) =
           (short)((ulonglong)(lVar10 - lVar9) / (ulonglong)uVar7);
      puVar11 = (ushort *)(lVar5 + 0x186);
      do {
        while (*puVar11 != 0xffff) {
          puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar11 * 6);
          LOCK();
          bVar13 = *puVar1 == 0xfffe;
          if (bVar13) {
            *puVar1 = uVar6;
          }
          UNLOCK();
          if (bVar13) goto code_r0x000140054dbc;
        }
        LOCK();
        uVar3 = *puVar11;
        if (uVar3 == 0xffff) {
          *puVar11 = uVar6;
        }
        UNLOCK();
      } while (uVar3 != 0xffff);
      puVar11 = (ushort *)(lVar5 + 0x184);
code_r0x000140054dbc:
      LOCK();
      *puVar11 = uVar6;
      UNLOCK();
      LOCK();
      bVar2 = *(byte *)(lVar5 + 0x188);
      *(byte *)(lVar5 + 0x188) = 1;
      UNLOCK();
      return (ulonglong)bVar2;
    }
  }
  return uVar8;
}


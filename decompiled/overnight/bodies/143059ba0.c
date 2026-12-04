/* 143059ba0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140ba2fbb) */
/* WARNING: Removing unreachable block (ram,0x000140ba2fc0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143059ba0(uint *param_1)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ushort uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong in_RAX;
  longlong lVar10;
  ushort *puVar11;
  uint uVar12;
  bool bVar13;
  
  uVar7 = *param_1;
  if (uVar7 != 0x1ffff) {
    in_RAX = (ulonglong)(uVar7 & 0x1ffff);
    uVar12 = *(uint *)(_DAT_14abbe2e8[5] + in_RAX * 4);
    if ((((~uVar12 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        (uVar12 = uVar12 & 0x7fe0000, uVar12 == (uVar7 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      lVar10 = *_DAT_14abbe2e8 + (ulonglong)((uVar7 & 0x1ffff) * (int)_DAT_14abbe2e8[1]);
      uVar4 = *(undefined4 *)(lVar10 + 0x9c);
      uVar7 = *(uint *)(lVar10 + 0x34);
      lVar8 = FUN_144eaa5a0(uVar4);
      uVar9 = FUN_144dd11b0(uVar4);
      uVar9 = uVar9 ^ 1;
      if ((lVar8 == 0 || (char)uVar9 != '\0') || ((*(byte *)(lVar8 + 0x11c9) & 0x20) == 0)) {
        uVar9 = FUN_140b19cc0(lVar10,4,CONCAT71((uint7)(uint3)(uVar12 >> 8),1),0);
      }
      if ((((uVar7 & 1) == 0) && (lVar8 != 0)) &&
         ((uVar7 = *(uint *)(lVar10 + 0x34) & 1, uVar9 = (ulonglong)uVar7, uVar7 != 0 &&
          (uVar9 = (ulonglong)bRam0000000149977321, bRam0000000149977321 != 0)))) {
        lVar8 = FUN_1405e5f00(*(undefined4 *)(lVar10 + 0x9c));
        uVar9 = 0;
        if (lVar8 != 0) {
          *(undefined1 *)(lVar8 + 0x210) = 1;
          lVar5 = *(longlong *)(*(longlong *)(lRam000000014a02dfb8 + 0x440) + 0x30);
          lVar10 = *_DAT_1499aaf30;
          uVar7 = *(uint *)(_DAT_1499aaf30 + 1);
          uVar6 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar7 >> 8),3));
          *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar6 * 6) =
               (short)((ulonglong)(lVar8 - lVar10) / (ulonglong)uVar7);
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
              if (bVar13) {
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
            LOCK();
            uVar3 = *puVar11;
            if (uVar3 == 0xffff) {
              *puVar11 = uVar6;
            }
            UNLOCK();
          } while (uVar3 != 0xffff);
          puVar11 = (ushort *)(lVar5 + 0x184);
          goto code_r0x000140054dbc;
        }
      }
      return uVar9;
    }
  }
  return in_RAX;
}


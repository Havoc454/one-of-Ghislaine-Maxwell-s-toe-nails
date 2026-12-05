/* 142db6cd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142db6cd0(uint *param_1)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  ushort uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong in_RAX;
  longlong *plVar11;
  ushort *puVar12;
  bool bVar13;
  
  uVar4 = *param_1;
  if (uVar4 != 0x1ffff) {
    in_RAX = (ulonglong)(uVar4 & 0x1ffff);
    uVar5 = *(uint *)(_DAT_14abbe8c8[5] + in_RAX * 4);
    if ((((~uVar5 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
        ((uVar5 & 0x7fe0000) == (uVar4 & 0xfffe0000))) && (*_DAT_14abbe8c8 != 0)) {
      plVar11 = (longlong *)
                (*_DAT_14abbe8c8 + (ulonglong)((uVar4 & 0x1ffff) * (int)_DAT_14abbe8c8[1]));
      lVar9 = (**(code **)(*plVar11 + 0xa8))();
      uVar10 = 0;
      if (lVar9 != 0) {
        uVar10 = FUN_14014b540(lVar9,0x86d36840);
        if ((char)uVar10 != '\0') {
          lVar9 = FUN_144f1bf10(*(undefined4 *)((longlong)plVar11 + 0x9c));
          uVar10 = 0;
          if ((lVar9 != 0) &&
             (uVar10 = FUN_141747400(*(undefined8 *)(lVar9 + 8),*(undefined1 *)(lVar9 + 0x554)),
             (char)uVar10 != '\0')) {
            lVar7 = *(longlong *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x890);
            lVar6 = *_DAT_1499aada8;
            uVar4 = *(uint *)(_DAT_1499aada8 + 1);
            uVar8 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar4 >> 8),3));
            *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar8 * 6) =
                 (short)((ulonglong)(lVar9 - lVar6) / (ulonglong)uVar4);
            puVar12 = (ushort *)(lVar7 + 0x186);
            do {
              while (*puVar12 != 0xffff) {
                puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar12 * 6);
                LOCK();
                bVar13 = *puVar1 == 0xfffe;
                if (bVar13) {
                  *puVar1 = uVar8;
                }
                UNLOCK();
                if (bVar13) {
code_r0x000140054dbc:
                  LOCK();
                  *puVar12 = uVar8;
                  UNLOCK();
                  LOCK();
                  bVar2 = *(byte *)(lVar7 + 0x188);
                  *(byte *)(lVar7 + 0x188) = 1;
                  UNLOCK();
                  return (ulonglong)bVar2;
                }
              }
              LOCK();
              uVar3 = *puVar12;
              if (uVar3 == 0xffff) {
                *puVar12 = uVar8;
              }
              UNLOCK();
            } while (uVar3 != 0xffff);
            puVar12 = (ushort *)(lVar7 + 0x184);
            goto code_r0x000140054dbc;
          }
        }
      }
      return uVar10;
    }
  }
  return in_RAX;
}


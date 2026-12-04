/* 142f79210 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142f79210(longlong param_1,uint *param_2)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  char cVar9;
  ushort uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ushort *puVar14;
  longlong *plVar15;
  bool bVar16;
  
  uVar6 = *(undefined8 *)(param_2 + 2);
  uVar4 = *(uint *)(param_1 + 0x20);
  uVar12 = (ulonglong)*param_2;
  if ((*param_2 == 0x6a287745) && (uVar11 = FUN_1403c5d60(), uVar12 = uVar11, uVar4 != 0x1ffff)) {
    uVar5 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
    if (((uVar4 ^ uVar5) < 0x20000) &&
       (((uVar5 & *(uint *)(_DAT_1499a9fe0 + 6)) == *(uint *)(_DAT_1499a9fe0 + 6) &&
        (*_DAT_1499a9fe0 != 0)))) {
      plVar15 = (longlong *)
                (*_DAT_1499a9fe0 + (ulonglong)((uVar4 & 0x1ffff) * (int)_DAT_1499a9fe0[1]));
      uVar12 = FUN_14134d000(plVar15);
      if ((uVar11 != 0) &&
         (((uVar12 != 0 && (*(char *)(uVar11 + 0x30) == '\x03')) &&
          (*(char *)(uVar12 + 0x30) == '\x02')))) {
        FUN_14056d9a0(uVar6,uVar12,uVar11,0x3f800000,0);
        uVar11 = (**(code **)(*plVar15 + 0x50))(plVar15);
        if ((uVar11 != 0) && (*(char *)(uVar11 + 0x30) == '\x03')) {
          cVar9 = FUN_144ead9e0(*(undefined4 *)(*(longlong *)(uVar11 + 0x20) + 0x264));
          lVar13 = FUN_140a0aa60(*(undefined4 *)(uVar12 + 0x9c));
          if (lVar13 == 0) {
            FUN_14052a0c0(_DAT_14ab56e30,uVar12,*(undefined2 *)(uVar12 + 0xc0),0x22,1,1,1,1,5);
            lVar13 = FUN_140a0aa60(*(undefined4 *)(uVar12 + 0x9c));
            if (lVar13 == 0) {
              return 0;
            }
          }
          uVar11 = (**(code **)(*plVar15 + 0x30))(plVar15);
          if ((int)uVar11 == 3) {
            if (cVar9 == '\0') {
              return uVar11;
            }
            *(byte *)(lVar13 + 0x440) = *(byte *)(lVar13 + 0x440) | 4;
          }
          else {
            uVar11 = (**(code **)(*plVar15 + 0x30))(plVar15);
            if ((int)uVar11 != 2) {
              return uVar11;
            }
          }
          lVar13 = FUN_144eb3780(*(undefined4 *)(uVar12 + 0x9c));
          uVar11 = 0;
          if (lVar13 != 0) {
            lVar7 = *(longlong *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x178);
            lVar8 = *_DAT_1499ab7b0;
            uVar4 = *(uint *)(_DAT_1499ab7b0 + 1);
            uVar10 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar4 >> 8),6));
            *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar10 * 6) =
                 (short)((ulonglong)(lVar13 - lVar8) / (ulonglong)uVar4);
            puVar14 = (ushort *)(lVar7 + 0x186);
            do {
              while (*puVar14 != 0xffff) {
                puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar14 * 6);
                LOCK();
                bVar16 = *puVar1 == 0xfffe;
                if (bVar16) {
                  *puVar1 = uVar10;
                }
                UNLOCK();
                if (bVar16) {
code_r0x000140054dbc:
                  LOCK();
                  *puVar14 = uVar10;
                  UNLOCK();
                  LOCK();
                  bVar2 = *(byte *)(lVar7 + 0x188);
                  *(byte *)(lVar7 + 0x188) = 1;
                  UNLOCK();
                  return (ulonglong)bVar2;
                }
              }
              LOCK();
              uVar3 = *puVar14;
              if (uVar3 == 0xffff) {
                *puVar14 = uVar10;
              }
              UNLOCK();
            } while (uVar3 != 0xffff);
            puVar14 = (ushort *)(lVar7 + 0x184);
            goto code_r0x000140054dbc;
          }
        }
        return uVar11;
      }
    }
  }
  return uVar12;
}


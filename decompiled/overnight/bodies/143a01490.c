/* 143a01490 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143a01490(uint *param_1)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar6 = *param_1;
  if (uVar6 != 0x1ffff) {
    uVar7 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
    if ((((~uVar7 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        (uVar7 = uVar7 & 0x7fe0000, uVar7 == (uVar6 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      lVar5 = *_DAT_14abbe2e8 + (ulonglong)((uVar6 & 0x1ffff) * (int)_DAT_14abbe2e8[1]);
      if ((*(byte *)(lVar5 + 0xb0) & 1) == 0) {
        lVar4 = FUN_1450449c0(*(undefined4 *)(lVar5 + 0x9c),_DAT_14abbe2e8,uVar7,0);
        if (lVar4 != 0) {
          LOCK();
          puVar1 = (uint *)(lVar4 + 0x14);
          uVar6 = *puVar1;
          *puVar1 = *puVar1 | 1;
          UNLOCK();
          if ((uVar6 & 1) == 0) {
            uVar6 = uRam000000014926a998;
            do {
              uVar7 = (uVar6 + 1) % uRam000000014926a988;
              if (uVar7 == uRam000000014926a99c) goto code_r0x00014049db15;
              LOCK();
              if (uVar6 == uRam000000014926a998) {
                uRam000000014926a998 = uVar7;
                uVar3 = uVar6;
              }
              else {
                uVar3 = uRam000000014926a998;
              }
              UNLOCK();
              bVar8 = uVar6 != uVar3;
              uVar6 = uVar3;
            } while (bVar8);
            if (lRam000000014926a990 == 0) {
code_r0x00014049db15:
              pcVar2 = (code *)swi(3);
              (*pcVar2)(lVar4);
              return;
            }
            uVar6 = uRam000000014926a988 - 1;
            if (uVar7 - 1 < uRam000000014926a988 - 1) {
              uVar6 = uVar7 - 1;
            }
            uVar7 = (uint)((ulonglong)(lVar5 - *_DAT_14abbe2e8) /
                          (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)) & 0x1ffff;
            *(uint *)(lRam000000014926a990 + (ulonglong)uVar6 * 4) =
                 *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar7 * 4) & 0xfffe0000 | uVar7;
          }
        }
      }
      return;
    }
  }
  return;
}


/* 143af3340 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144e98e4e) */
/* WARNING: Removing unreachable block (ram,0x000144e98e60) */
/* WARNING: Removing unreachable block (ram,0x000144e98e90) */
/* WARNING: Removing unreachable block (ram,0x000144e98ea2) */
/* WARNING: Removing unreachable block (ram,0x000144e98e95) */
/* WARNING: Removing unreachable block (ram,0x000144e98e73) */
/* WARNING: Removing unreachable block (ram,0x000144e98e7a) */
/* WARNING: Removing unreachable block (ram,0x000144e98e82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143af3340(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  code *pcVar7;
  byte *pbVar8;
  byte bVar9;
  char cVar10;
  undefined4 uVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  uint *puVar15;
  ulonglong uVar16;
  
  lVar5 = *param_1;
  FUN_1401de830(lVar5,6);
  FUN_1401df5a0(_DAT_14a9b3db0,lVar5);
  if (*(char *)(lVar5 + 0x30) == '\x02') {
    uVar11 = *(undefined4 *)(lVar5 + 0x9c);
    lVar13 = FUN_144db6340(uVar11);
    if ((*(short *)(lVar13 + 0x6fc) == -1) && ((*(byte *)(lVar13 + 0x6a0) & 4) == 0)) {
      lVar14 = FUN_144db6340(uVar11);
      uVar11 = FUN_1401dfaf0(*(undefined8 *)(lVar13 + 8));
      FUN_1401e0070(uRam000000014a9ec940,lVar14 + 0x6fc,uVar11,0);
      if (*(short *)(lVar14 + 0x6fc) != -1) {
        FUN_1452212a0(lVar13);
        switch(*(undefined1 *)(lVar5 + 0xfa)) {
        case 1:
          FUN_1401e2b40();
          puVar15 = (uint *)&DAT_14a4a9a58;
          break;
        case 2:
        case 7:
          puVar15 = (uint *)&DAT_14a4ab1e0;
          break;
        default:
          return;
        case 5:
        case 6:
          FUN_1401e2b40();
          FUN_1401e0300(&DAT_14a4a8aa8,*(undefined4 *)(lVar5 + 0x9c));
          if (1 < (byte)(*(char *)(lVar5 + 0xfa) - 5U)) {
            return;
          }
          puVar15 = (uint *)&DAT_14a4a9280;
          break;
        case 8:
          puVar15 = (uint *)&DAT_14a4ab9b8;
          break;
        case 9:
        case 10:
        case 0xb:
          puVar15 = (uint *)&DAT_14a4aaa08;
          break;
        case 0xc:
        case 0xd:
        case 0xe:
          FUN_1401e0300(&DAT_14a4aa230,*(undefined4 *)(lVar5 + 0x9c));
          cVar10 = FUN_1451190e0(*(undefined4 *)(*(longlong *)(lVar5 + 0x20) + 0x5c));
          if (cVar10 == '\0') {
            return;
          }
          puVar15 = (uint *)&DAT_14a4a82d0;
        }
        uVar12 = *(uint *)(lVar5 + 0x9c);
        uVar4 = puVar15[1];
        if (uVar4 != *puVar15) {
          puVar15[1] = uVar4 + 1;
          puVar15[(ulonglong)uVar4 + 2] = uVar12;
        }
        return;
      }
    }
    return;
  }
  if (*(char *)(lVar5 + 0x30) != '\x03') {
    return;
  }
  FUN_1401dfbb0(lVar5);
  lVar13 = _DAT_14a9b3db0;
  if (((*(byte *)(lVar5 + 0xe8) & 2) == 0) ||
     (cVar10 = JumpTo_14501d390_14501d380(*(undefined4 *)(lVar5 + 0x9c)), cVar10 == '\0')) {
    uVar12 = (uint)((ulonglong)(lVar5 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1))
    ;
    uVar16 = (ulonglong)(uVar12 >> 5 & 0x7ff);
    if ((*(uint *)(*(longlong *)(lVar13 + 0x730) + uVar16 * 4) >> (uVar12 & 0x1f) & 1) != 0) {
      LOCK();
      pbVar8 = (byte *)(*(longlong *)(lVar13 + 0x730) + uVar16 * 4 +
                       ((longlong)(int)(uVar12 & 0x1f) >> 3));
      bVar9 = *pbVar8;
      *pbVar8 = *pbVar8 & ~('\x01' << (uVar12 & 7));
      UNLOCK();
      if ((bVar9 >> (uVar12 & 7) & 1) != 0) {
        LOCK();
        *(int *)(lVar13 + 0x740) = *(int *)(lVar13 + 0x740) + -1;
        UNLOCK();
        goto code_r0x00014043276a;
      }
    }
  }
  else {
    uVar12 = (uint)((ulonglong)(lVar5 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1))
    ;
    uVar16 = (ulonglong)(uVar12 >> 5 & 0x7ff);
    if ((*(uint *)(*(longlong *)(lVar13 + 0x730) + uVar16 * 4) >> (uVar12 & 0x1f) & 1) == 0) {
      LOCK();
      piVar1 = (int *)(lVar13 + 0x740);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      if (iVar2 + 1 <= *(int *)(lVar13 + 0x744)) {
        LOCK();
        puVar15 = (uint *)(*(longlong *)(lVar13 + 0x730) + uVar16 * 4);
        *puVar15 = *puVar15 | 1 << (uVar12 & 0x1f);
        UNLOCK();
code_r0x00014043276a:
        uVar3 = *(ushort *)(lVar13 + 0x728);
        if ((ulonglong)uVar3 != 0) {
          uVar16 = 0;
          do {
            plVar6 = *(longlong **)(*(longlong *)(lVar13 + 0x720) + uVar16 * 8);
            pcVar7 = *(code **)(*plVar6 + 8);
            if (pcVar7 == FUN_144e98ed0) {
              FUN_144e98ed0(plVar6,uVar12);
            }
            else if (pcVar7 != FUN_145eb5b10) {
              (*pcVar7)(plVar6,uVar12,0);
            }
            uVar16 = uVar16 + 1;
          } while (uVar3 != uVar16);
        }
        return;
      }
      LOCK();
      *(int *)(lVar13 + 0x740) = *(int *)(lVar13 + 0x740) + -1;
      UNLOCK();
    }
  }
  return;
}


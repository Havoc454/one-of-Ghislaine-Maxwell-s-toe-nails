/* 143be2090 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144e98e4e) */
/* WARNING: Removing unreachable block (ram,0x000144e98e60) */
/* WARNING: Removing unreachable block (ram,0x000144e98e90) */
/* WARNING: Removing unreachable block (ram,0x000144e98ea2) */
/* WARNING: Removing unreachable block (ram,0x000144e98e95) */
/* WARNING: Removing unreachable block (ram,0x000144e98e73) */
/* WARNING: Removing unreachable block (ram,0x000144e98e7a) */
/* WARNING: Removing unreachable block (ram,0x000144e98e82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143be2090(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  longlong *plVar5;
  code *pcVar6;
  byte *pbVar7;
  byte bVar8;
  char cVar9;
  undefined4 uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  uint *puVar14;
  ulonglong uVar15;
  
  uVar15 = *(ulonglong *)(*param_1 + 8) & 0xfffffffffffffff0;
  if ((*(uint *)(uVar15 + 0xa4) & 0xfffe) == 0x7ffe) {
    return;
  }
  FUN_1401de830(uVar15,6);
  FUN_1401df5a0(_DAT_14a9b3db0,uVar15);
  if (*(char *)(uVar15 + 0x30) == '\x02') {
    uVar10 = *(undefined4 *)(uVar15 + 0x9c);
    lVar12 = FUN_144db6340(uVar10);
    if ((*(short *)(lVar12 + 0x6fc) == -1) && ((*(byte *)(lVar12 + 0x6a0) & 4) == 0)) {
      lVar13 = FUN_144db6340(uVar10);
      uVar10 = FUN_1401dfaf0(*(undefined8 *)(lVar12 + 8));
      FUN_1401e0070(uRam000000014a9ec940,lVar13 + 0x6fc,uVar10,0);
      if (*(short *)(lVar13 + 0x6fc) != -1) {
        FUN_1452212a0(lVar12);
        switch(*(undefined1 *)(uVar15 + 0xfa)) {
        case 1:
          FUN_1401e2b40();
          puVar14 = (uint *)0x14a4a9a58;
          break;
        case 2:
        case 7:
          puVar14 = (uint *)0x14a4ab1e0;
          break;
        default:
          return;
        case 5:
        case 6:
          FUN_1401e2b40();
          FUN_1401e0300(0x14a4a8aa8,*(undefined4 *)(uVar15 + 0x9c));
          if (1 < (byte)(*(char *)(uVar15 + 0xfa) - 5U)) {
            return;
          }
          puVar14 = (uint *)0x14a4a9280;
          break;
        case 8:
          puVar14 = (uint *)0x14a4ab9b8;
          break;
        case 9:
        case 10:
        case 0xb:
          puVar14 = (uint *)0x14a4aaa08;
          break;
        case 0xc:
        case 0xd:
        case 0xe:
          FUN_1401e0300(0x14a4aa230,*(undefined4 *)(uVar15 + 0x9c));
          cVar9 = FUN_1451190e0(*(undefined4 *)(*(longlong *)(uVar15 + 0x20) + 0x5c));
          if (cVar9 == '\0') {
            return;
          }
          puVar14 = (uint *)0x14a4a82d0;
        }
        uVar11 = *(uint *)(uVar15 + 0x9c);
        uVar4 = puVar14[1];
        if (uVar4 != *puVar14) {
          puVar14[1] = uVar4 + 1;
          puVar14[(ulonglong)uVar4 + 2] = uVar11;
        }
        return;
      }
    }
    return;
  }
  if (*(char *)(uVar15 + 0x30) != '\x03') {
    return;
  }
  FUN_1401dfbb0(uVar15);
  lVar12 = _DAT_14a9b3db0;
  if (((*(byte *)(uVar15 + 0xe8) & 2) == 0) ||
     (cVar9 = JumpTo_14501d390_14501d380(*(undefined4 *)(uVar15 + 0x9c)), cVar9 == '\0')) {
    uVar11 = (uint)((uVar15 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1));
    uVar15 = (ulonglong)(uVar11 >> 5 & 0x7ff);
    if ((*(uint *)(*(longlong *)(lVar12 + 0x730) + uVar15 * 4) >> (uVar11 & 0x1f) & 1) != 0) {
      LOCK();
      pbVar7 = (byte *)(*(longlong *)(lVar12 + 0x730) + uVar15 * 4 +
                       ((longlong)(int)(uVar11 & 0x1f) >> 3));
      bVar8 = *pbVar7;
      *pbVar7 = *pbVar7 & ~('\x01' << (uVar11 & 7));
      UNLOCK();
      if ((bVar8 >> (uVar11 & 7) & 1) != 0) {
        LOCK();
        *(int *)(lVar12 + 0x740) = *(int *)(lVar12 + 0x740) + -1;
        UNLOCK();
        goto code_r0x00014043276a;
      }
    }
  }
  else {
    uVar11 = (uint)((uVar15 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1));
    uVar15 = (ulonglong)(uVar11 >> 5 & 0x7ff);
    if ((*(uint *)(*(longlong *)(lVar12 + 0x730) + uVar15 * 4) >> (uVar11 & 0x1f) & 1) == 0) {
      LOCK();
      piVar1 = (int *)(lVar12 + 0x740);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      if (iVar2 + 1 <= *(int *)(lVar12 + 0x744)) {
        LOCK();
        puVar14 = (uint *)(*(longlong *)(lVar12 + 0x730) + uVar15 * 4);
        *puVar14 = *puVar14 | 1 << (uVar11 & 0x1f);
        UNLOCK();
code_r0x00014043276a:
        uVar3 = *(ushort *)(lVar12 + 0x728);
        if ((ulonglong)uVar3 != 0) {
          uVar15 = 0;
          do {
            plVar5 = *(longlong **)(*(longlong *)(lVar12 + 0x720) + uVar15 * 8);
            pcVar6 = *(code **)(*plVar5 + 8);
            if (pcVar6 == FUN_144e98ed0) {
              FUN_144e98ed0(plVar5,uVar11);
            }
            else if (pcVar6 != FUN_145eb5b10) {
              (*pcVar6)(plVar5,uVar11,0);
            }
            uVar15 = uVar15 + 1;
          } while (uVar3 != uVar15);
        }
        return;
      }
      LOCK();
      *(int *)(lVar12 + 0x740) = *(int *)(lVar12 + 0x740) + -1;
      UNLOCK();
    }
  }
  return;
}


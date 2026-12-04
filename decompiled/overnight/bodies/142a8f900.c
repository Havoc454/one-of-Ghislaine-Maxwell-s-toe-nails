/* 142a8f900 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142a8fc85) */
/* WARNING: Removing unreachable block (ram,0x000142a8fc8a) */
/* WARNING: Removing unreachable block (ram,0x000142a8fca2) */
/* WARNING: Removing unreachable block (ram,0x000142a8fcab) */
/* WARNING: Removing unreachable block (ram,0x000142a8fcb7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142a8f900(void)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  bool bVar7;
  longlong lStack_38;
  
  if (cRam0000000147bd13fc != '\x01') {
    return;
  }
  FUN_1400fd6e0(0x147bd13b8);
  uVar4 = (uint)uRam0000000147bd13a8;
  if (uVar4 != 0) {
    uVar6 = (ulonglong)(uVar4 * 8);
    plVar5 = _DAT_147bd13a0;
    do {
      if (*plVar5 == 0x147bd13e0) {
        if ((int)((ulonglong)~((longlong)plVar5 - (longlong)_DAT_147bd13a0) >> 3) != 0) {
          uRam0000000147bd13a8 = (ushort)(uVar4 - 1);
          *(longlong *)
           ((longlong)_DAT_147bd13a0 +
           (ulonglong)((uint)((longlong)plVar5 - (longlong)_DAT_147bd13a0) & 0x7fff8)) =
               _DAT_147bd13a0[uVar4 - 1 & 0xffff];
        }
        break;
      }
      plVar5 = plVar5 + 1;
      uVar6 = uVar6 - 8;
    } while (uVar6 != 0);
  }
  cRam0000000147bd13d8 = cRam0000000147bd13d8 + -1;
  if (cRam0000000147bd13d8 == '\0') {
    uRam0000000147bd13d0 = 0xffffffffffffffff;
    uVar4 = uRam0000000147bd13b8;
    do {
      LOCK();
      bVar7 = uVar4 == uRam0000000147bd13b8;
      if (bVar7) {
        uRam0000000147bd13b8 = uVar4 & 0xfeffffff;
      }
      else {
        uVar4 = uRam0000000147bd13b8;
      }
      UNLOCK();
    } while (!bVar7);
    if ((uVar4 & 0xff0000) == 0) {
      if ((uVar4 & 0xff00) != 0) {
        uVar4 = uRam0000000147bd13b8;
        do {
          LOCK();
          bVar7 = uVar4 == uRam0000000147bd13b8;
          if (bVar7) {
            uRam0000000147bd13b8 = uVar4 & 0xffff00ff;
          }
          else {
            uVar4 = uRam0000000147bd13b8;
          }
          UNLOCK();
        } while (!bVar7);
        uVar4 = uVar4 >> 8 & 0xff;
        if (uVar4 != 0) {
          lStack_38 = lRam0000000147bd13c0;
          while( true ) {
            while (lStack_38 < 0) {
              cVar1 = FUN_1400062d0(0x147bd13c0,uVar4,&lStack_38);
              if (cVar1 != '\0') {
                return;
              }
            }
            LOCK();
            if (lStack_38 == lRam0000000147bd13c0) {
              lVar3 = lStack_38;
              lRam0000000147bd13c0 = lStack_38 + ((ulonglong)uVar4 << 0x20);
            }
            else {
              lVar3 = lRam0000000147bd13c0;
            }
            UNLOCK();
            if (lStack_38 == lVar3) break;
            lStack_38 = lVar3;
          }
        }
      }
    }
    else {
      uVar4 = uVar4 & 0xfeffffff;
      do {
        if ((uVar4 & 0xff0000) == 0) {
          return;
        }
        LOCK();
        bVar7 = uVar4 == uRam0000000147bd13b8;
        if (bVar7) {
          uVar2 = uVar4;
          uRam0000000147bd13b8 = uVar4 - 0x10000;
        }
        else {
          uVar2 = uRam0000000147bd13b8;
        }
        UNLOCK();
        if (bVar7) {
          lVar3 = lRam0000000147bd13c8;
          do {
            lStack_38 = lVar3;
            while (lStack_38 < 0) {
              cVar1 = FUN_1400062d0(0x147bd13c8,1,&lStack_38);
              if (cVar1 != '\0') goto code_r0x0001405224e4;
            }
            LOCK();
            if (lStack_38 == lRam0000000147bd13c8) {
              lVar3 = lStack_38;
              lRam0000000147bd13c8 = lStack_38 + 0x100000000;
            }
            else {
              lVar3 = lRam0000000147bd13c8;
            }
            UNLOCK();
          } while (lStack_38 != lVar3);
        }
        else {
          uVar4 = uVar2;
        }
code_r0x0001405224e4:
      } while (!bVar7);
    }
  }
  return;
}


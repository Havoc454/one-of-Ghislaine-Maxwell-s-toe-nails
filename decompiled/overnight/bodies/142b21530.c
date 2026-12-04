/* 142b21530 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142b21530(int param_1)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  bool bVar9;
  ulonglong uStack_38;
  
  if (param_1 != 8) {
    return;
  }
  if (iRam0000000147bd5bfc != 0) {
    FUN_1413c69d0(uRam0000000147bd5bf8,iRam0000000147bd5bfc,0x8a6a62bf);
  }
  if (_DAT_147bd56d4 != 0) {
    plVar5 = (longlong *)0x147bd5770;
    uVar7 = 0;
    uVar4 = _DAT_147bd56d4;
    do {
      if (*plVar5 != 0) {
        FUN_140d2fc30(*plVar5,plVar5 + -0x13);
        uVar4 = _DAT_147bd56d4;
      }
      uVar7 = uVar7 + 1;
      plVar5 = plVar5 + 0x14;
    } while (uVar7 < uVar4);
    if (uVar4 != 0) {
      lVar6 = 0x147bd56d8;
      lVar8 = (ulonglong)uVar4 * 0xa0;
      do {
        FUN_142ad0180(lVar6);
        lVar6 = lVar6 + 0xa0;
        lVar8 = lVar8 + -0xa0;
      } while (lVar8 != 0);
    }
  }
  _DAT_147bd56d0 = 5;
  uVar4 = _DAT_147bd56b8;
  do {
    while (uVar2 = uVar4, (uVar2 & 0x10000ff) != 0) {
      LOCK();
      bVar9 = uVar2 == _DAT_147bd56b8;
      if (bVar9) {
        uVar4 = uVar2;
        _DAT_147bd56b8 = uVar2 + 0x10000;
      }
      else {
        uVar4 = _DAT_147bd56b8;
      }
      UNLOCK();
      if (bVar9) {
        uVar4 = (uint)(_DAT_147bd56c8 >> 7) & 0xffffff;
        uVar7 = _DAT_147bd56c8;
        if ((_DAT_147bd56c8 >> 7 & 0xffffff) != 0) {
          do {
            if ((longlong)uVar7 < 0x100000000) {
              uVar7 = _DAT_147bd56c8;
            }
            else {
              LOCK();
              if (uVar7 == _DAT_147bd56c8) {
                uVar3 = uVar7;
                _DAT_147bd56c8 = uVar7 - 0x100000000;
              }
              else {
                uVar3 = _DAT_147bd56c8;
              }
              UNLOCK();
              bVar9 = uVar7 == uVar3;
              uVar7 = uVar3;
              if (bVar9) goto code_r0x000142b216ba;
            }
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        uVar7 = _DAT_147bd56c8;
        do {
          uStack_38 = uVar7;
          while ((longlong)uStack_38 < 0x100000000) {
            cVar1 = FUN_140006180(&DAT_147bd56c8,1,&uStack_38);
            if (cVar1 != '\0') goto code_r0x000142b216ba;
          }
          LOCK();
          if (uStack_38 == _DAT_147bd56c8) {
            uVar7 = uStack_38;
            _DAT_147bd56c8 = uStack_38 - 0x100000000;
          }
          else {
            uVar7 = _DAT_147bd56c8;
          }
          UNLOCK();
        } while (uStack_38 != uVar7);
code_r0x000142b216ba:
        uVar4 = uVar2;
      }
    }
    LOCK();
    bVar9 = uVar2 == _DAT_147bd56b8;
    if (bVar9) {
      _DAT_147bd56b8 = uVar2 | 0x1000000;
    }
    else {
      uVar2 = _DAT_147bd56b8;
    }
    UNLOCK();
    uVar4 = uVar2;
  } while (!bVar9);
  FUN_142acff30();
  if (lRam0000000147bd5a00 != 0) {
    FreeGameMemory();
  }
  lRam0000000147bd5a00 = 0;
  _DAT_147bd59f8 = 0;
  FUN_140465670(&DAT_147bd56b8);
  lVar8 = _DAT_147bd5a40;
  DAT_147bd5a38 = 1;
  uVar4 = _DAT_147bd5a48 >> 0x10;
  if (uVar4 != 0) {
    uVar7 = 0;
    do {
      *(undefined4 *)(lVar8 + 0x1c + uVar7) = 0;
      if (*(longlong *)(lVar8 + 0x20 + uVar7) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar8 + 0x18 + uVar7) = 0;
      *(undefined8 *)(lVar8 + 0x20 + uVar7) = 0;
      *(undefined4 *)(lVar8 + 0xc + uVar7) = 0;
      if (*(longlong *)(lVar8 + 0x10 + uVar7) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar8 + 8 + uVar7) = 0;
      *(undefined8 *)(lVar8 + 0x10 + uVar7) = 0;
      uVar7 = uVar7 + 0x40;
    } while (uVar4 << 6 != uVar7);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  _DAT_147bd5a40 = 0;
  _DAT_147bd5a48 = 0;
  uVar4 = _DAT_147bd56a0;
  do {
    do {
      while( true ) {
        uVar2 = uVar4;
        lVar8 = _DAT_147bd5a10;
        if ((uVar2 & 0x10000ff) != 0) break;
        LOCK();
        bVar9 = uVar2 == _DAT_147bd56a0;
        if (bVar9) {
          _DAT_147bd56a0 = uVar2 | 0x1000000;
        }
        else {
          uVar2 = _DAT_147bd56a0;
        }
        UNLOCK();
        uVar4 = uVar2;
        if (bVar9) {
          DAT_147bd5a08 = 1;
          uVar4 = _DAT_147bd5a18 >> 0x10;
          if (uVar4 != 0) {
            lVar6 = 0;
            do {
              *(undefined4 *)(lVar8 + 0xc + lVar6) = 0;
              if (*(longlong *)(lVar8 + 0x10 + lVar6) != 0) {
                FreeGameMemory();
              }
              *(undefined4 *)(lVar8 + 8 + lVar6) = 0;
              *(undefined8 *)(lVar8 + 0x10 + lVar6) = 0;
              lVar6 = lVar6 + 0x18;
            } while ((ulonglong)(uVar4 << 3) * 3 != lVar6);
            if (lVar8 != 0) {
              FreeGameMemory(lVar8);
            }
          }
          _DAT_147bd5a10 = 0;
          _DAT_147bd5a18 = 0;
          DAT_147bd5a20 = 1;
          if ((_DAT_147bd5a32 != 0) && (_DAT_147bd5a28 != 0)) {
            FreeGameMemory();
          }
          _DAT_147bd5a28 = 0;
          _DAT_147bd5a30 = 0;
          uVar4 = _DAT_147bd56a0;
          do {
            LOCK();
            bVar9 = uVar4 == _DAT_147bd56a0;
            if (bVar9) {
              _DAT_147bd56a0 = uVar4 & 0xfeffffff;
            }
            else {
              uVar4 = _DAT_147bd56a0;
            }
            UNLOCK();
          } while (!bVar9);
          if ((uVar4 & 0xff0000) == 0) {
            if ((uVar4 & 0xff00) != 0) {
              uVar4 = _DAT_147bd56a0;
              do {
                LOCK();
                bVar9 = uVar4 == _DAT_147bd56a0;
                if (bVar9) {
                  _DAT_147bd56a0 = uVar4 & 0xffff00ff;
                }
                else {
                  uVar4 = _DAT_147bd56a0;
                }
                UNLOCK();
              } while (!bVar9);
              uVar4 = uVar4 >> 8 & 0xff;
              if (uVar4 != 0) {
                uStack_38 = _DAT_147bd56a8;
                while( true ) {
                  while ((longlong)uStack_38 < 0) {
                    cVar1 = FUN_1400062d0(&DAT_147bd56a8,uVar4,&uStack_38);
                    if (cVar1 != '\0') {
                      return;
                    }
                  }
                  LOCK();
                  if (uStack_38 == _DAT_147bd56a8) {
                    uVar7 = uStack_38;
                    _DAT_147bd56a8 = uStack_38 + ((ulonglong)uVar4 << 0x20);
                  }
                  else {
                    uVar7 = _DAT_147bd56a8;
                  }
                  UNLOCK();
                  if (uStack_38 == uVar7) break;
                  uStack_38 = uVar7;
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
              bVar9 = uVar4 == _DAT_147bd56a0;
              if (bVar9) {
                uVar2 = uVar4;
                _DAT_147bd56a0 = uVar4 - 0x10000;
              }
              else {
                uVar2 = _DAT_147bd56a0;
              }
              UNLOCK();
              if (bVar9) {
                uVar7 = _DAT_147bd56b0;
                do {
                  uStack_38 = uVar7;
                  while ((longlong)uStack_38 < 0) {
                    cVar1 = FUN_1400062d0(&DAT_147bd56b0,1,&uStack_38);
                    if (cVar1 != '\0') goto code_r0x00014046570e;
                  }
                  LOCK();
                  if (uStack_38 == _DAT_147bd56b0) {
                    uVar7 = uStack_38;
                    _DAT_147bd56b0 = uStack_38 + 0x100000000;
                  }
                  else {
                    uVar7 = _DAT_147bd56b0;
                  }
                  UNLOCK();
                } while (uStack_38 != uVar7);
              }
              else {
                uVar4 = uVar2;
              }
code_r0x00014046570e:
            } while (!bVar9);
          }
          return;
        }
      }
      LOCK();
      bVar9 = uVar2 == _DAT_147bd56a0;
      if (bVar9) {
        uVar4 = uVar2;
        _DAT_147bd56a0 = uVar2 + 0x10000;
      }
      else {
        uVar4 = _DAT_147bd56a0;
      }
      UNLOCK();
    } while (!bVar9);
    uVar4 = (uint)(_DAT_147bd56b0 >> 7) & 0xffffff;
    uVar7 = _DAT_147bd56b0;
    if ((_DAT_147bd56b0 >> 7 & 0xffffff) != 0) {
      do {
        if ((longlong)uVar7 < 0x100000000) {
          uVar7 = _DAT_147bd56b0;
        }
        else {
          LOCK();
          if (uVar7 == _DAT_147bd56b0) {
            uVar3 = uVar7;
            _DAT_147bd56b0 = uVar7 - 0x100000000;
          }
          else {
            uVar3 = _DAT_147bd56b0;
          }
          UNLOCK();
          bVar9 = uVar7 == uVar3;
          uVar7 = uVar3;
          if (bVar9) goto code_r0x000142b2185b;
        }
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    uVar7 = _DAT_147bd56b0;
    do {
      uStack_38 = uVar7;
      while ((longlong)uStack_38 < 0x100000000) {
        cVar1 = FUN_140006180(&DAT_147bd56b0,1,&uStack_38);
        if (cVar1 != '\0') goto code_r0x000142b2185b;
      }
      LOCK();
      if (uStack_38 == _DAT_147bd56b0) {
        uVar7 = uStack_38;
        _DAT_147bd56b0 = uStack_38 - 0x100000000;
      }
      else {
        uVar7 = _DAT_147bd56b0;
      }
      UNLOCK();
    } while (uStack_38 != uVar7);
code_r0x000142b2185b:
    uVar4 = uVar2;
  } while( true );
}


/* 14299af40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14299af40(longlong *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStack_37 [15];
  longlong lVar10;
  
  lVar10 = *param_1;
  bVar1 = *(byte *)(param_1 + 1);
  AcquireRecursiveGameLock(&DAT_149df78b0);
  lVar7 = FUN_140ee3110(lVar10,param_2);
  if ((lVar7 == 0) || ((*(uint *)(lVar7 + 0x44) < 6 && (*(uint *)(lVar7 + 0x44) != 2))))
  goto code_r0x00014299ac7a;
  FUN_141c2a870(lVar7);
  FUN_14184b4b0(lVar7,3);
  FUN_14184b4b0(lVar7,4);
  FUN_141ae2140(lVar10 + 0x15f0,param_2);
  iVar6 = *(int *)(lVar7 + 0x44);
  if (iVar6 != 2) {
    if (iVar6 == 6) {
      WriteU32_44_14299b820(lVar7,1);
    }
    else if (iVar6 == 7) {
      FUN_14299ccd0(lVar10,*(undefined4 *)(lVar7 + 0x18));
      WriteU32_44_14299b820(lVar7,1);
      uVar5 = FUN_1419fb800(lVar10,*(undefined4 *)(lVar7 + 0x40));
      FUN_14299cef0(lVar10,*(undefined4 *)(lVar7 + 0x18),*(undefined4 *)(lVar7 + 0x40),uVar5 ^ 1,
                    bVar1);
    }
    goto code_r0x00014299ac7a;
  }
  WriteU32_44_14299b820(lVar7,(uint)bVar1 * 4 + 1);
  cVar4 = FUN_142999c10(*(undefined4 *)(lVar7 + 0x48));
  if (cVar4 != '\0') {
    FUN_14299d3e0(lVar7,0xc);
  }
  if ((*(int *)(lVar7 + 4) == -1) &&
     (cVar4 = FUN_1453df180(*(undefined2 *)(lVar7 + 8),*(undefined8 *)(lVar7 + 0x10)), cVar4 == '\0'
     )) {
code_r0x00014299ae16:
    iVar6 = *(int *)(lVar7 + 0x48);
  }
  else {
    iVar6 = *(int *)(lVar7 + 0x48);
    if (0x41f8f65 < iVar6) {
      if (iVar6 < 0x3c8e7b9d) {
        if (iVar6 == 0x34d90761) {
          FUN_140077970(_DAT_14aad3cd0,*(undefined4 *)(lVar7 + 4),0);
        }
        else {
          if (iVar6 != 0x41f8f66) goto code_r0x00014299ae1a;
          FUN_14299d3f0(lVar10,*(undefined4 *)(lVar7 + 0x18),*(undefined4 *)(lVar7 + 0x40));
          lVar3 = *(longlong *)(lVar10 + 0x13098);
          uVar5 = FUN_145ebf620(*(undefined4 *)(lVar10 + 0x13090),lVar3,param_2);
          if ((uVar5 != 0xffffffff) &&
             (uVar5 = *(uint *)((ulonglong)((uVar5 & 0xf) << 6) + 0x40 +
                               lVar3 + (ulonglong)(uVar5 >> 4) * 0x410), uVar5 != 0x1ffff)) {
            uVar2 = *(uint *)(_DAT_14a9ec8f0[5] + (ulonglong)(uVar5 & 0x1ffff) * 4);
            if (((uVar5 ^ uVar2) < 0x20000) &&
               (((uVar2 & *(uint *)(_DAT_14a9ec8f0 + 6)) == *(uint *)(_DAT_14a9ec8f0 + 6) &&
                (lVar3 = *_DAT_14a9ec8f0, lVar3 != 0)))) {
              uVar8 = (ulonglong)((uVar5 & 0x1ffff) * (int)_DAT_14a9ec8f0[1]);
              FUN_14012e500(*(undefined8 *)(lVar3 + 0x38 + uVar8),
                            *(undefined8 *)(lVar3 + 0x40 + uVar8));
            }
          }
        }
      }
      else {
        if (iVar6 != 0x3c8e7b9d) {
          if (iVar6 == 0x4bd3e199) goto code_r0x00014299add2;
          goto code_r0x00014299ae1a;
        }
        FUN_140beb460(lVar7 + 8);
      }
      goto code_r0x00014299ae16;
    }
    if (iVar6 < -0x436bfc38) {
      if ((iVar6 == -0x7259e3c8) || (iVar6 == -0x5dd8dc1f)) {
code_r0x00014299add2:
        FUN_141276960(_DAT_14aae3868,*(undefined4 *)(lVar7 + 4),0);
        goto code_r0x00014299ae16;
      }
    }
    else {
      if (iVar6 == -0x436bfc38) goto code_r0x00014299add2;
      if (iVar6 == -0x22dba464) {
        FUN_1412bdf90(*(undefined4 *)(lVar7 + 4));
        goto code_r0x00014299ae16;
      }
    }
  }
code_r0x00014299ae1a:
  if (iVar6 < -0x5310503) {
    if (iVar6 == -0x6844c8d6) {
      FUN_14299d740(lVar10,param_2);
    }
    else if (iVar6 == -0x2b346743) {
      FUN_14299b640(lVar10,param_2);
    }
  }
  else if (iVar6 == -0x5310503) {
    FUN_14299b3f0(lVar10,param_2);
  }
  else if (iVar6 == 0x14984ee1) {
    FUN_141fba490(lVar10,param_2);
  }
code_r0x00014299ac7a:
  _DAT_149df78c0 = _DAT_149df78c0 + -1;
  uVar8 = _DAT_149df78b0;
  if (_DAT_149df78c0 == 0) {
    do {
      uVar9 = uVar8;
      LOCK();
      if (uVar9 == _DAT_149df78b0) {
        uVar8 = uVar9;
        _DAT_149df78b0 = (ulonglong)((int)uVar9 - 1) | 0xffffffff00000000;
      }
      else {
        uVar8 = _DAT_149df78b0;
      }
      UNLOCK();
    } while (uVar9 != uVar8);
    if ((uVar9 & 0xfffffffe) != 0) {
      _DAT_149df78c0 = 0;
      lVar10 = _DAT_149df78b8;
      while( true ) {
        while (lVar10 < 0) {
          cVar4 = FUN_1400062d0(&DAT_149df78b8,1,auStack_37 + 0x17);
          if (cVar4 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar10 == _DAT_149df78b8) {
          lVar7 = lVar10;
          _DAT_149df78b8 = lVar10 + 0x100000000;
        }
        else {
          lVar7 = _DAT_149df78b8;
        }
        UNLOCK();
        if (lVar10 == lVar7) break;
        lVar10 = lVar7;
      }
      return;
    }
  }
  return;
}


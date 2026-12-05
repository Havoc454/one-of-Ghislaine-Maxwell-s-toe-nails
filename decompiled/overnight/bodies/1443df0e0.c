/* 1443df0e0 | Ghidra decompilation */

void thunk_FUN_1443df0f0(short param_1)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lStack_20;
  
  AcquireRecursiveGameLock(0x14aa43ed8);
  if (iRam000000014aa43efc != 0) {
    if (sRam000000014aa41860 == param_1) {
      lVar4 = 0x14aa41840;
    }
    else if (sRam000000014aa41890 == param_1) {
      lVar4 = 0x14aa41870;
    }
    else if (sRam000000014aa418c0 == param_1) {
      lVar4 = 0x14aa418a0;
    }
    else if (sRam000000014aa418f0 == param_1) {
      lVar4 = 0x14aa418d0;
    }
    else if (sRam000000014aa41920 == param_1) {
      lVar4 = 0x14aa41900;
    }
    else if (sRam000000014aa41950 == param_1) {
      lVar4 = 0x14aa41930;
    }
    else if (sRam000000014aa41980 == param_1) {
      lVar4 = 0x14aa41960;
    }
    else if (sRam000000014aa419b0 == param_1) {
      lVar4 = 0x14aa41990;
    }
    else if (sRam000000014aa419e0 == param_1) {
      lVar4 = 0x14aa419c0;
    }
    else if (sRam000000014aa41a10 == param_1) {
      lVar4 = 0x14aa419f0;
    }
    else if (sRam000000014aa41a40 == param_1) {
      lVar4 = 0x14aa41a20;
    }
    else if (sRam000000014aa41a70 == param_1) {
      lVar4 = 0x14aa41a50;
    }
    else if (sRam000000014aa41aa0 == param_1) {
      lVar4 = 0x14aa41a80;
    }
    else if (sRam000000014aa41ad0 == param_1) {
      lVar4 = 0x14aa41ab0;
    }
    else if (sRam000000014aa41b00 == param_1) {
      lVar4 = 0x14aa41ae0;
    }
    else if (sRam000000014aa41b30 == param_1) {
      lVar4 = 0x14aa41b10;
    }
    else if (sRam000000014aa41b60 == param_1) {
      lVar4 = 0x14aa41b40;
    }
    else if (sRam000000014aa41b90 == param_1) {
      lVar4 = 0x14aa41b70;
    }
    else if (sRam000000014aa41bc0 == param_1) {
      lVar4 = 0x14aa41ba0;
    }
    else {
      if (sRam000000014aa41bf0 != param_1) goto code_r0x0001443df2c9;
      lVar4 = 0x14aa41bd0;
    }
    *(undefined2 *)(lVar4 + 0x20) = 0xffff;
    *(undefined8 *)(lVar4 + 0x10) = 0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
    iRam000000014aa43efc = iRam000000014aa43efc + -1;
    lVar4 = FUN_144da31b0();
    if (lVar4 != 0) {
      FUN_1409519a0(lVar4,1,0x7585d45d);
    }
  }
code_r0x0001443df2c9:
  iRam000000014aa43ee8 = iRam000000014aa43ee8 + -1;
  uVar3 = uRam000000014aa43ed8;
  if (iRam000000014aa43ee8 == 0) {
    do {
      uVar2 = uVar3;
      LOCK();
      if (uVar2 == uRam000000014aa43ed8) {
        uVar3 = uVar2;
        uRam000000014aa43ed8 = (ulonglong)((int)uVar2 - 1) | 0xffffffff00000000;
      }
      else {
        uVar3 = uRam000000014aa43ed8;
      }
      UNLOCK();
    } while (uVar2 != uVar3);
    if ((uVar2 & 0xfffffffe) != 0) {
      lStack_20 = lRam000000014aa43ee0;
      iRam000000014aa43ee8 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar1 = FUN_1400062d0(0x14aa43ee0,1,&lStack_20);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam000000014aa43ee0) {
          lVar4 = lStack_20;
          lRam000000014aa43ee0 = lStack_20 + 0x100000000;
        }
        else {
          lVar4 = lRam000000014aa43ee0;
        }
        UNLOCK();
        if (lStack_20 == lVar4) break;
        lStack_20 = lVar4;
      }
      return;
    }
  }
  return;
}


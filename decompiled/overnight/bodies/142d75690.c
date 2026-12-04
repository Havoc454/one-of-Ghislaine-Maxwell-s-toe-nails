/* 142d75690 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142d75690(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong unaff_GS_OFFSET;
  bool bVar7;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if (cRam00000001487669bd == '\x01') {
    if (0 < (int)uRam0000000148766958) {
      uVar5 = 0;
code_r0x000142808ac3:
      lVar2 = *(longlong *)(lRam0000000148766950 + uVar5 * 8);
      if (lVar2 == 0) goto code_r0x000142808ad0;
      do {
        if ((*(int *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 4) <
             iRam00000001478b2480) && (FUN_1455db8cc(0x1478b2480), iRam00000001478b2480 == -1)) {
          uRam00000001478b2460 = 0;
          uRam00000001478b2468 = 0;
          uRam00000001478b2470 = 0;
          uRam00000001478b2478 = 0;
          FUN_1455db934(0x1478b2480);
        }
        uStack_58 = uRam00000001478b2470;
        uStack_50 = uRam00000001478b2478;
        uStack_48 = uRam00000001478b2460;
        uStack_40 = uRam00000001478b2468;
        FUN_1427ffe80(uRam00000001487669b4,uRam00000001487669bc,*(undefined8 *)(lVar2 + 0x38),
                      &uStack_48,&uStack_58,0);
        lVar2 = *(longlong *)(lVar2 + 0x60);
        if ((lVar2 == 0) && (iVar1 = (int)uVar5 + 1, iVar1 < (int)uRam0000000148766958)) {
          uVar6 = (longlong)iVar1;
          do {
            uVar5 = uVar6;
            uVar6 = uVar5 + 1;
            lVar2 = *(longlong *)(lRam0000000148766950 + -8 + uVar6 * 8);
            if (lVar2 != 0) break;
          } while ((longlong)uVar6 < (longlong)(int)uRam0000000148766958);
        }
      } while (lVar2 != 0);
    }
code_r0x000142808ad8:
    if (uRam0000000148766968 * 0x10 != 0) {
      uVar4 = 0;
      do {
        if (!SBORROW1('\0',*(char *)((ulonglong)(uVar4 & 0xf) +
                                    (ulonglong)(uVar4 >> 4) * 0x150 + lRam0000000148766970))) break;
        bVar7 = uRam0000000148766968 * 0x10 - 1 != uVar4;
        uVar4 = uVar4 + 1;
      } while (bVar7);
    }
  }
  if (iRam0000000148766960 != 0 && uRam0000000148766958 != 0) {
    uVar5 = (ulonglong)uRam0000000148766958;
    uVar6 = 0;
    iVar1 = iRam0000000148766960;
    do {
      lVar2 = *(longlong *)(lRam0000000148766950 + uVar6 * 8);
      while (lVar2 != 0) {
        lVar3 = *(longlong *)(lVar2 + 0x60);
        if (*(longlong *)(lVar2 + 0x38) != 0) {
          FUN_1450cb0e0(*(longlong *)(lVar2 + 0x38),lVar2 + 0x38);
        }
        FreeGameMemory(lVar2);
        iVar1 = iVar1 + -1;
        lVar2 = lVar3;
      }
      *(undefined8 *)(lRam0000000148766950 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while ((uVar6 < uVar5) && (iVar1 != 0));
  }
  iRam0000000148766960 = 0;
  uVar5 = (ulonglong)uRam0000000148766980;
  if (uRam0000000148766980 != 0) {
    uVar6 = 0;
    do {
      lVar2 = *(longlong *)(lRam0000000148766978 + uVar6 * 8);
      if (lVar2 != 0) {
        do {
          lVar3 = *(longlong *)(lVar2 + 0x90);
          if (*(longlong *)(lVar2 + 0x60) != 0) {
            FUN_1450cb0e0(*(longlong *)(lVar2 + 0x60),lVar2 + 0x60);
          }
          FreeGameMemory(lVar2);
          lVar2 = lVar3;
        } while (lVar3 != 0);
        uVar5 = (ulonglong)uRam0000000148766980;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  if (lRam0000000148766978 != 0) {
    FreeGameMemory();
  }
  lVar2 = lRam0000000148766970;
  lRam0000000148766978 = 0;
  uRam0000000148766988 = 0;
  uRam0000000148766980 = 0;
  uVar5 = (ulonglong)uRam0000000148766968;
  if (uVar5 != 0) {
    lVar3 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar2 + lVar3))) {
        *(undefined1 *)(lVar2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 1 + lVar3))) {
        *(undefined1 *)(lVar2 + 1 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 2 + lVar3))) {
        *(undefined1 *)(lVar2 + 2 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 3 + lVar3))) {
        *(undefined1 *)(lVar2 + 3 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 4 + lVar3))) {
        *(undefined1 *)(lVar2 + 4 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 5 + lVar3))) {
        *(undefined1 *)(lVar2 + 5 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 6 + lVar3))) {
        *(undefined1 *)(lVar2 + 6 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 7 + lVar3))) {
        *(undefined1 *)(lVar2 + 7 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 8 + lVar3))) {
        *(undefined1 *)(lVar2 + 8 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 9 + lVar3))) {
        *(undefined1 *)(lVar2 + 9 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 10 + lVar3))) {
        *(undefined1 *)(lVar2 + 10 + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xb + lVar3))) {
        *(undefined1 *)(lVar2 + 0xb + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xc + lVar3))) {
        *(undefined1 *)(lVar2 + 0xc + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xd + lVar3))) {
        *(undefined1 *)(lVar2 + 0xd + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xe + lVar3))) {
        *(undefined1 *)(lVar2 + 0xe + lVar3) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar2 + 0xf + lVar3))) {
        *(undefined1 *)(lVar2 + 0xf + lVar3) = 0x80;
      }
      lVar3 = lVar3 + 0x150;
    } while (uVar5 * 0x150 != lVar3);
  }
  uRam000000014876696c = 0;
  if (lRam0000000148766970 != 0) {
    FreeGameMemory();
  }
  uRam0000000148766968 = 0;
  lRam0000000148766970 = 0;
  uVar5 = (ulonglong)uRam0000000148766958;
  if (uRam0000000148766958 != 0) {
    uVar6 = 0;
    do {
      lVar2 = *(longlong *)(lRam0000000148766950 + uVar6 * 8);
      if (lVar2 != 0) {
        do {
          lVar3 = *(longlong *)(lVar2 + 0x60);
          if (*(longlong *)(lVar2 + 0x38) != 0) {
            FUN_1450cb0e0(*(longlong *)(lVar2 + 0x38),lVar2 + 0x38);
          }
          FreeGameMemory(lVar2,0x70);
          lVar2 = lVar3;
        } while (lVar3 != 0);
        uVar5 = (ulonglong)uRam0000000148766958;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  if (lRam0000000148766950 != 0) {
    FreeGameMemory();
  }
  lRam0000000148766950 = 0;
  iRam0000000148766960 = 0;
  uRam0000000148766958 = 0;
  return;
code_r0x000142808ad0:
  uVar5 = uVar5 + 1;
  if (uRam0000000148766958 == uVar5) goto code_r0x000142808ad8;
  goto code_r0x000142808ac3;
}


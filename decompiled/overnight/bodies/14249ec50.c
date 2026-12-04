/* 14249ec50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14249ec50(void)

{
  longlong lVar1;
  ushort uVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *unaff_RSI;
  longlong *plVar9;
  longlong *unaff_RDI;
  longlong lVar10;
  ulonglong uVar11;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  lVar3 = lRam000000014a9e90c0;
  if (uRam000000014a9e90ca != 0) {
    uVar7 = (ulonglong)uRam000000014a9e90ca;
    lVar10 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar3 + 8 + lVar10));
      lVar10 = lVar10 + 0x18;
    } while (uVar7 * 0x18 != lVar10);
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
  }
  lVar3 = lRam000000014a9e90b0;
  uVar7 = (ulonglong)uRam000000014a9e90a8;
  if (uVar7 != 0) {
    lVar10 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar3 + lVar10))) {
        lVar1 = lVar3 + 0x18 + lVar10;
        *(undefined1 *)(lVar1 + -0x18) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x20 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 1 + lVar10))) {
        lVar1 = lVar3 + 0x30 + lVar10;
        *(undefined1 *)(lVar1 + -0x2f) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x38 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 2 + lVar10))) {
        lVar1 = lVar3 + 0x48 + lVar10;
        *(undefined1 *)(lVar1 + -0x46) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x50 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 3 + lVar10))) {
        lVar1 = lVar3 + 0x60 + lVar10;
        *(undefined1 *)(lVar1 + -0x5d) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x68 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 4 + lVar10))) {
        lVar1 = lVar3 + 0x78 + lVar10;
        *(undefined1 *)(lVar1 + -0x74) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x80 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 5 + lVar10))) {
        lVar1 = lVar3 + 0x90 + lVar10;
        *(undefined1 *)(lVar1 + -0x8b) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x98 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 6 + lVar10))) {
        lVar1 = lVar3 + 0xa8 + lVar10;
        *(undefined1 *)(lVar1 + -0xa2) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0xb0 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 7 + lVar10))) {
        lVar1 = lVar3 + 0xc0 + lVar10;
        *(undefined1 *)(lVar1 + -0xb9) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 200 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 8 + lVar10))) {
        lVar1 = lVar3 + 0xd8 + lVar10;
        *(undefined1 *)(lVar1 + -0xd0) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0xe0 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 9 + lVar10))) {
        lVar1 = lVar3 + 0xf0 + lVar10;
        *(undefined1 *)(lVar1 + -0xe7) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0xf8 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 10 + lVar10))) {
        lVar1 = lVar3 + 0x108 + lVar10;
        *(undefined1 *)(lVar1 + -0xfe) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x110 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xb + lVar10))) {
        lVar1 = lVar3 + 0x120 + lVar10;
        *(undefined1 *)(lVar1 + -0x115) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x128 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xc + lVar10))) {
        lVar1 = lVar3 + 0x138 + lVar10;
        *(undefined1 *)(lVar1 + -300) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x140 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xd + lVar10))) {
        lVar1 = lVar3 + 0x150 + lVar10;
        *(undefined1 *)(lVar1 + -0x143) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x158 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xe + lVar10))) {
        lVar1 = lVar3 + 0x168 + lVar10;
        *(undefined1 *)(lVar1 + -0x15a) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x170 + lVar10) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar3 + 0xf + lVar10))) {
        lVar1 = lVar3 + 0x180 + lVar10;
        *(undefined1 *)(lVar1 + -0x171) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar3 + 0x188 + lVar10) = 0;
      }
      lVar10 = lVar10 + 400;
    } while (uVar7 * 400 != lVar10);
  }
  uRam000000014a9e90ac = 0;
  if (lRam000000014a9e90b0 != 0) {
    FreeGameMemory(lRam000000014a9e90b0);
  }
  uRam000000014a9e90a8 = 0;
  lRam000000014a9e90b0 = 0;
  if ((sRam000000014a9e90a2 != 0) && (lRam000000014a9e9098 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014a9e908a != 0) && (lRam000000014a9e9080 != 0)) {
    FreeGameMemory();
  }
  uVar7 = uRam000000014a9e9068;
  if (uRam000000014a9e9072 != 0) {
    uVar8 = (ulonglong)uRam000000014a9e9072 * 0x40 + uRam000000014a9e9068;
    uVar11 = uRam000000014a9e9068;
    do {
      uVar2 = *(ushort *)(uVar11 + 0x32);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(uVar11 + 0x28);
        lVar10 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar3 + 8 + lVar10));
          lVar10 = lVar10 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar10);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      uVar2 = *(ushort *)(uVar11 + 0x12);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(uVar11 + 8);
        lVar10 = 0;
        do {
          FUN_1424a0c50(lVar3 + lVar10);
          lVar10 = lVar10 + 0x20;
        } while ((ulonglong)uVar2 * 0x20 != lVar10);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      uVar11 = uVar11 + 0x40;
    } while (uVar11 != uVar8);
    if (uVar7 != 0) {
      if (uVar7 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar5 = plRam000000014aad45b0;
        lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar9 = *(longlong **)(lVar3 + 0x13a8);
        if (plVar9 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar3 + 0x13a8) = plVar5;
          plVar9 = plVar5;
        }
        cVar6 = (**(code **)(*plVar9 + 200))(plVar9,uVar7);
        if (cVar6 != '\0') {
          if (uVar7 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar9 + 0x10))();
          return;
        }
        if (((uVar7 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar7)) &&
           ((uVar7 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar7))
           )) {
          FUN_14005a140(auStack_b0 + 0x88);
          for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
            cVar6 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar7);
            if (cVar6 != '\0') {
              FUN_14005a120(auStack_b0 + 0x88);
              if (unaff_RDI != (longlong *)0x0) {
                FUN_140093420(unaff_RDI,uVar7);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (unaff_RDI == unaff_RSI) break;
          }
          FUN_14005a120(auStack_b0 + 0x88);
code_r0x000140003bf4:
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      return;
    }
  }
  return;
}


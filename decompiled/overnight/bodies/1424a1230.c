/* 1424a1230 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1424a1230(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ulonglong uVar5;
  code *pcVar6;
  longlong *plVar7;
  char cVar8;
  longlong *unaff_RSI;
  longlong *plVar9;
  longlong lVar10;
  longlong *unaff_RDI;
  longlong lVar11;
  ulonglong uVar12;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  uVar2 = *(ushort *)(param_2 + 0x6a);
  if (uVar2 != 0) {
    lVar10 = *(longlong *)(param_2 + 0x60);
    lVar11 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar10 + 8 + lVar11));
      lVar11 = lVar11 + 0x18;
    } while ((ulonglong)uVar2 * 0x18 != lVar11);
    if (lVar10 != 0) {
      FreeGameMemory(lVar10);
    }
  }
  lVar10 = *(longlong *)(param_2 + 0x50);
  uVar4 = *(uint *)(param_2 + 0x48);
  if ((ulonglong)uVar4 != 0) {
    lVar11 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar10 + lVar11))) {
        lVar1 = lVar10 + 0x18 + lVar11;
        *(undefined1 *)(lVar1 + -0x18) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x20 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 1 + lVar11))) {
        lVar1 = lVar10 + 0x30 + lVar11;
        *(undefined1 *)(lVar1 + -0x2f) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x38 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 2 + lVar11))) {
        lVar1 = lVar10 + 0x48 + lVar11;
        *(undefined1 *)(lVar1 + -0x46) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x50 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 3 + lVar11))) {
        lVar1 = lVar10 + 0x60 + lVar11;
        *(undefined1 *)(lVar1 + -0x5d) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x68 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 4 + lVar11))) {
        lVar1 = lVar10 + 0x78 + lVar11;
        *(undefined1 *)(lVar1 + -0x74) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x80 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 5 + lVar11))) {
        lVar1 = lVar10 + 0x90 + lVar11;
        *(undefined1 *)(lVar1 + -0x8b) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x98 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 6 + lVar11))) {
        lVar1 = lVar10 + 0xa8 + lVar11;
        *(undefined1 *)(lVar1 + -0xa2) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0xb0 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 7 + lVar11))) {
        lVar1 = lVar10 + 0xc0 + lVar11;
        *(undefined1 *)(lVar1 + -0xb9) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 200 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 8 + lVar11))) {
        lVar1 = lVar10 + 0xd8 + lVar11;
        *(undefined1 *)(lVar1 + -0xd0) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0xe0 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 9 + lVar11))) {
        lVar1 = lVar10 + 0xf0 + lVar11;
        *(undefined1 *)(lVar1 + -0xe7) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0xf8 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 10 + lVar11))) {
        lVar1 = lVar10 + 0x108 + lVar11;
        *(undefined1 *)(lVar1 + -0xfe) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x110 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xb + lVar11))) {
        lVar1 = lVar10 + 0x120 + lVar11;
        *(undefined1 *)(lVar1 + -0x115) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x128 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xc + lVar11))) {
        lVar1 = lVar10 + 0x138 + lVar11;
        *(undefined1 *)(lVar1 + -300) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x140 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xd + lVar11))) {
        lVar1 = lVar10 + 0x150 + lVar11;
        *(undefined1 *)(lVar1 + -0x143) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x158 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xe + lVar11))) {
        lVar1 = lVar10 + 0x168 + lVar11;
        *(undefined1 *)(lVar1 + -0x15a) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x170 + lVar11) = 0;
      }
      if (!SBORROW1('\0',*(char *)(lVar10 + 0xf + lVar11))) {
        lVar1 = lVar10 + 0x180 + lVar11;
        *(undefined1 *)(lVar1 + -0x171) = 0x80;
        FUN_14087d240(lVar1);
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        *(undefined8 *)(lVar10 + 0x188 + lVar11) = 0;
      }
      lVar11 = lVar11 + 400;
    } while ((ulonglong)uVar4 * 400 != lVar11);
    lVar10 = *(longlong *)(param_2 + 0x50);
  }
  *(undefined4 *)(param_2 + 0x4c) = 0;
  if (lVar10 != 0) {
    FreeGameMemory(lVar10);
  }
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  if ((*(short *)(param_2 + 0x42) != 0) && (*(longlong *)(param_2 + 0x38) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x2a) != 0) && (*(longlong *)(param_2 + 0x20) != 0)) {
    FreeGameMemory();
  }
  uVar2 = *(ushort *)(param_2 + 0x12);
  if (uVar2 != 0) {
    uVar5 = *(ulonglong *)(param_2 + 8);
    uVar12 = uVar5;
    do {
      uVar3 = *(ushort *)(uVar12 + 0x32);
      if (uVar3 != 0) {
        lVar10 = *(longlong *)(uVar12 + 0x28);
        lVar11 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar10 + 8 + lVar11));
          lVar11 = lVar11 + 0x18;
        } while ((ulonglong)uVar3 * 0x18 != lVar11);
        if (lVar10 != 0) {
          FreeGameMemory(lVar10);
        }
      }
      uVar3 = *(ushort *)(uVar12 + 0x12);
      if (uVar3 != 0) {
        lVar10 = *(longlong *)(uVar12 + 8);
        lVar11 = 0;
        do {
          FUN_1424a0c50(lVar10 + lVar11);
          lVar11 = lVar11 + 0x20;
        } while ((ulonglong)uVar3 * 0x20 != lVar11);
        if (lVar10 != 0) {
          FreeGameMemory(lVar10);
        }
      }
      uVar12 = uVar12 + 0x40;
    } while (uVar12 != (ulonglong)uVar2 * 0x40 + uVar5);
    if (uVar5 != 0) {
      if (uVar5 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar7 = plRam000000014aad45b0;
        lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar9 = *(longlong **)(lVar10 + 0x13a8);
        if (plVar9 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar10 + 0x13a8) = plVar7;
          plVar9 = plVar7;
        }
        cVar8 = (**(code **)(*plVar9 + 200))(plVar9,uVar5);
        if (cVar8 != '\0') {
          if (uVar5 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar9 + 0x10))();
          return;
        }
        if (((uVar5 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar5)) &&
           ((uVar5 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar5))
           )) {
          FUN_14005a140(auStack_b0 + 0x88);
          for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
            cVar8 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar5);
            if (cVar8 != '\0') {
              FUN_14005a120(auStack_b0 + 0x88);
              if (unaff_RDI != (longlong *)0x0) {
                FUN_140093420(unaff_RDI,uVar5);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (unaff_RDI == unaff_RSI) break;
          }
          FUN_14005a120(auStack_b0 + 0x88);
code_r0x000140003bf4:
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
      }
      return;
    }
  }
  return;
}

